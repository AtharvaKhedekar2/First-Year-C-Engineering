<#
  Regenerates the conceptual-notes PDFs.

  Usage (from the repository root or from Notes_Source):
      powershell -ExecutionPolicy Bypass -File Notes_Source\build.ps1              # everything
      powershell -ExecutionPolicy Bypass -File Notes_Source\build.ps1 module-3     # one target
      powershell -ExecutionPolicy Bypass -File Notes_Source\build.ps1 module-1,handbook

  Needs: Microsoft Edge (or Google Chrome) and Poppler's pdftotext.
  How it works:
    1. Joins the content fragments of a target into build\<name>.html.
    2. Prints it with headless Edge while every heading carries a hidden
       "@@id@@" marker, then reads the markers back with pdftotext to learn
       which page each heading landed on.
    3. Repeats until the page numbers are stable, then prints the final PDF
       without markers, with real page numbers in the table of contents.
#>
param([string[]]$Targets = @())

$ErrorActionPreference = "Stop"
$Root   = Split-Path -Parent $MyInvocation.MyCommand.Path
$Build  = Join-Path $Root "build"
$Utf8   = New-Object System.Text.UTF8Encoding($false)
New-Item -ItemType Directory -Force $Build | Out-Null

function Find-Exe([string[]]$candidates) {
    foreach ($c in $candidates) {
        $cmd = Get-Command $c -ErrorAction SilentlyContinue
        if ($cmd) { return $cmd.Source }
        $hit = Get-ChildItem -Path $c -ErrorAction SilentlyContinue | Select-Object -First 1
        if ($hit) { return $hit.FullName }
    }
    return $null
}
$Edge = Find-Exe @("${env:ProgramFiles(x86)}\Microsoft\Edge\Application\msedge.exe",
                   "$env:ProgramFiles\Microsoft\Edge\Application\msedge.exe",
                   "$env:ProgramFiles\Google\Chrome\Application\chrome.exe", "msedge", "chrome")
$PdfToText = Find-Exe @("pdftotext",
                   "$env:LOCALAPPDATA\Microsoft\WinGet\Packages\*Poppler*\*\Library\bin\pdftotext.exe",
                   "C:\msys64\ucrt64\bin\pdftotext.exe", "C:\Program Files\poppler*\Library\bin\pdftotext.exe")
$PdfInfo = Find-Exe @("pdfinfo",
                   "$env:LOCALAPPDATA\Microsoft\WinGet\Packages\*Poppler*\*\Library\bin\pdfinfo.exe",
                   "C:\msys64\ucrt64\bin\pdfinfo.exe", "C:\Program Files\poppler*\Library\bin\pdfinfo.exe")
if (-not $PdfInfo) { $PdfInfo = "" }
if (-not $Edge)      { throw "Microsoft Edge / Google Chrome not found." }
if (-not $PdfToText) { throw "pdftotext (Poppler) not found. Install with: winget install oschwartz10612.Poppler" }

$Config = Get-Content -Raw -Encoding UTF8 (Join-Path $Root "build-config.json") | ConvertFrom-Json
$All = @($Config.targets)
if ($Targets.Count -gt 0) {
    $want = $Targets | ForEach-Object { $_ -split "," } | Where-Object { $_ }
    $All = @($All | Where-Object { $want -contains $_.name })
    if ($All.Count -eq 0) { throw "No target matches: $($want -join ', ')" }
}

function Write-Text([string]$path, [string]$text) { [System.IO.File]::WriteAllText($path, $text, $Utf8) }

function Invoke-Print([string]$html, [string]$pdf, [bool]$report = $false) {
    if (Test-Path $pdf) { Remove-Item $pdf -Force }
    $url  = "file:///" + ($html -replace "\\", "/")
    $prof = Join-Path $Build "edge-profile"
    $log  = Join-Path $Build "edge.log"
    $edgeArgs = @("--headless=new", "--disable-gpu", "--no-first-run", "--no-pdf-header-footer",
              "--generate-pdf-document-outline", "--run-all-compositor-stages-before-draw",
              "--virtual-time-budget=20000", "--enable-logging=stderr", "--v=0",
              "--user-data-dir=`"$prof`"", "--print-to-pdf=`"$pdf`"", "`"$url`"")
    $p = Start-Process -FilePath $Edge -ArgumentList $edgeArgs -Wait -PassThru -NoNewWindow -RedirectStandardError $log
    if (-not (Test-Path $pdf)) { throw "Edge did not produce $pdf (exit $($p.ExitCode)). See $log" }
    if ($report) {
        Get-Content $log | Where-Object { $_ -match "CONSOLE" -and $_ -match "(Duplicate ids|Error|edge |SHEET)" } | ForEach-Object { Write-Warning $_ }
    }
}

function Read-PageMap([string]$pdf) {
    $txt = Join-Path $Build "markers.txt"
    & $PdfToText -q $pdf $txt
    $pages = ([System.IO.File]::ReadAllText($txt, $Utf8)) -split "`f"
    $map = [ordered]@{}
    for ($i = 0; $i -lt $pages.Length; $i++) {
        foreach ($m in [regex]::Matches($pages[$i], "@@([A-Za-z0-9_\-]+)@@")) {
            $id = $m.Groups[1].Value
            if (-not $map.Contains($id)) { $map[$id] = $i + 1 }
        }
    }
    return $map
}

function ConvertTo-JsObject($map) {
    $pairs = foreach ($k in $map.Keys) { '"' + $k + '":' + $map[$k] }
    return "{" + ($pairs -join ",") + "}"
}

foreach ($t in $All) {
    $name = $t.name
    Write-Host "== $name" -ForegroundColor Cyan
    $state = Join-Path $Build "$name.state.js"
    $html  = Join-Path $Build "$name.html"

    # 1. Assemble the page
    $body = ($t.parts | ForEach-Object { Get-Content -Raw -Encoding UTF8 (Join-Path $Root $_) }) -join "`n"
    $extra = ""
    foreach ($s in @($t.scripts))   { if ($s) { $extra += "<script src=`"../$s`"></script>`n" } }
    foreach ($n in @($t.needs))     { if ($n) { $extra += "<script src=`"pagemap-$n.js`"></script>`n" } }
    $doc = @"
<!DOCTYPE html>
<html lang="en"><head><meta charset="utf-8">
<title>$($t.title)</title>
<link rel="stylesheet" href="../assets/handbook.css">
<script src="../assets/meta.js"></script>
$extra<script src="$name.state.js"></script>
<script src="../assets/handbook.js"></script>
</head><body>
$body
<script>H.finish();</script>
</body></html>
"@
    Write-Text $html $doc

    # 2. Measure page numbers until stable
    $map = [ordered]@{}
    $stable = $false
    for ($pass = 1; $pass -le 4; $pass++) {
        Write-Text $state ("window.PASS='measure'; window.PAGEMAP=" + (ConvertTo-JsObject $map) + ";")
        $probe = Join-Path $Build "$name.probe.pdf"
        Invoke-Print $html $probe
        $new = Read-PageMap $probe
        $same = ($new.Count -eq $map.Count)
        if ($same) { foreach ($k in $new.Keys) { if (-not $map.Contains($k) -or $map[$k] -ne $new[$k]) { $same = $false; break } } }
        $map = $new
        if ($same) { $stable = $true; break }
    }
    if (-not $stable) { Write-Warning "$name : page numbers did not settle after 4 passes" }

    # 3. Final print
    Write-Text $state ("window.PASS='final'; window.PAGEMAP=" + (ConvertTo-JsObject $map) + ";")
    Write-Text (Join-Path $Build "pagemap-$name.js") ("window.PAGEMAPS=window.PAGEMAPS||{}; window.PAGEMAPS['$name']=" + (ConvertTo-JsObject $map) + ";")
    $final = Join-Path $Build "$name.pdf"
    Invoke-Print $html $final $true
    $out = [System.IO.Path]::GetFullPath((Join-Path $Root $t.out))
    New-Item -ItemType Directory -Force (Split-Path $out) | Out-Null
    Copy-Item $final $out -Force
    $pages = "?"
    if ($PdfInfo -and (Test-Path $PdfInfo)) {
        $ErrorActionPreference = "Continue"; try { $pages = ((& $PdfInfo $final 2>$null) | Select-String "^Pages:\s+(\d+)").Matches[0].Groups[1].Value } catch { $pages = "?" }; $ErrorActionPreference = "Stop"
        # Page count for the coverage tracker
        if ($pages -match "^\d+$") { [System.IO.File]::AppendAllText((Join-Path $Build "pagemap-$name.js"), "`nwindow.PAGECOUNT=window.PAGECOUNT||{}; window.PAGECOUNT['$name']=$pages;", $Utf8) }
    }
    Write-Host ("   {0} pages, {1} headings -> {2}" -f $pages, $map.Count, $out) -ForegroundColor Green
}
Remove-Item (Join-Path $Build "*.probe.pdf") -ErrorAction SilentlyContinue
