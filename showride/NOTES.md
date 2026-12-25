# My C Revision Notebook

**How to use it:** open the preview (Ctrl+Shift+V in VS Code). Read a question, say the
answer aloud, then click to check. Fill in "My words" yourself, in one line.

⭐ = I got this wrong once, so revise it first.

## Revision Tracker

Topic status: ✅ covered · ⏳ learning now · ⬜ not started.
Tick a revision box (change `⬜` to `✅`) when you answer all the topic's cards without looking.

| Module | Topics covered | Cards | ⭐ Cards |
|---|:---:|:---:|:---:|
| [1. Fundamentals](#module-1-fundamentals) | 8 / 8 | 28 | 16 |
| [2. Control flow](#module-2-control-flow) | 0 / 7 | 0 | 0 |
| [3. Arrays and strings](#module-3-arrays-and-strings) | 0 / 6 | 0 | 0 |
| [4. Functions](#module-4-functions) | 0 / 5 | 0 | 0 |
| [5. Pointers and structures](#module-5-pointers-and-structures) | 0 / 7 | 0 | 0 |
| [6. Files](#module-6-files) | 0 / 5 | 0 | 0 |

## Module 1: Fundamentals

| Topic | Status | Cards | Next day | 3 days | 1 week | Before exam |
|---|:---:|:---:|:---:|:---:|:---:|:---:|
| 1. Algorithms | ✅ | 3 | ✅ | ⬜ | ⬜ | ⬜ |
| 2. Flowcharts and pseudocode | ✅ | 3 | ✅ | ⬜ | ⬜ | ⬜ |
| 3. Program structure, compilation and errors | ✅ | 5 | ✅ | ⬜ | ⬜ | ⬜ |
| 4. Tokens, variables and constants | ✅ | 3 | ✅ | ⬜ | ⬜ | ⬜ |
| 5. Data types | ✅ | 3 | ✅ | ⬜ | ⬜ | ⬜ |
| 6. Operators and precedence | ✅ | 5 | ✅ | ⬜ | ⬜ | ⬜ |
| 7. Type conversion and integer division | ✅ | 3 | ✅ | ⬜ | ⬜ | ⬜ |
| 8. Input and output | ✅ | 3 | ✅ | ⬜ | ⬜ | ⬜ |

### Topic 1: Algorithms (book PDF p. 37)

<details><summary>What is an algorithm?</summary>

A finite sequence of clear steps that solves a problem.
Example: read the tickets and price, calculate the bill, print the bill.

**My words:**
</details>

<details><summary>⭐ What three things should I check in every algorithm?</summary>

It reads every input, calculates, and **prints the result**.
The order matters: read a value before using it.

**My words:**
</details>

<details><summary>⭐ Write the algorithm for the ShowRide movie bill (booking fee 30, GST 18%).</summary>

```text
Step 1: Start
Step 2: Set BOOKING_FEE = 30, GST_RATE = 18
Step 3: Read TICKETS, PRICE
Step 4: If either one is not a number, print "Invalid input" and stop
Step 5: SUBTOTAL = TICKETS * PRICE + BOOKING_FEE
Step 6: GST = SUBTOTAL * GST_RATE / 100
Step 7: TOTAL = SUBTOTAL + GST
Step 8: Print SUBTOTAL, GST, TOTAL
Step 9: Stop
```

Trace with 2 tickets at 200: 430, then 77.40, then 507.40.
Remember: write Start and Stop, and **stop** after invalid input, or it will calculate a
bill from bad values.

**My words:**
</details>

### Topic 2: Flowcharts and pseudocode (book PDF p. 42-46)

<details><summary>Flowchart or pseudocode: what is the difference?</summary>

A flowchart is a picture of the algorithm. Pseudocode is the algorithm in code-like
English. A compiler cannot run either of them.
Symbols: oval = start/stop, parallelogram = input/output, rectangle = calculation,
diamond = decision with a Yes and a No exit.

**My words:**
</details>

<details><summary>⭐ How do I write "500 or more", and which value must I test?</summary>

`bill >= 500`. Always test the exact limit, here 500.

**My words:**
</details>

<details><summary>⭐ Why does `discount = 50` not reduce the bill?</summary>

It only stores 50. To change the bill, write `bill = bill - 50`.

**My words:**
</details>

### Topic 3: Program structure, compilation and errors (book PDF p. 73-81)

<details><summary>What are the steps from main.c to main.exe?</summary>

Preprocessor (`#` lines), compiler (checks syntax), assembler (machine code),
linker (adds library code).

**My words:**
</details>

<details><summary>⭐ What are the four kinds of error? Give an example of each.</summary>

- Syntax: a missing `;`
- Linker: `Printf` instead of `printf`
- Run-time: dividing by zero
- Logical: a wrong condition; it compiles, but the answer is wrong

Run-time or logical? If the program **crashes or stops** while running, it is run-time. If
it **finishes with a wrong answer**, it is logical, as in `BASE_FARE + 12 * PER_KM`.

**My words:**
</details>

<details><summary>⭐ What does `printf("Ride fare: %d\n", 50 + 7 * 12);` print, and why?</summary>

`Ride fare: 134`. `*` is done before `+`, so 84 + 50 = 134, and `%d` is replaced by
that value.

**My words:**
</details>

<details><summary>⭐ What does each part of `int main(void)` mean, and can it still use `scanf`?</summary>

- `int`: `main` returns a whole number to the operating system; `return 0;` means success
- `main`: the function where the program starts
- `(void)`: `main` takes no arguments (values passed to a function when it starts)

Yes, it can use `scanf`. Arguments and user input are different things:
- Arguments: handed to a function when it starts, inside the brackets
- User input: typed while the program runs, read by `scanf` in the body

Uber example: a driver starts the day with no booking list (`void`), but still asks each
passenger where to go (`scanf`). A function like `calculate_fare(int km, int rate)` does
need arguments.

**My words:**
</details>

<details><summary>`int main(void)`, `int main()` or `void main()`: which should I write?</summary>

- `int main(void)`: best, it clearly says "no arguments"
- `int main()`: works, but in C11 it doesn't say anything about arguments
- `void main()`: not standard C; some older books use it

**My words:**
</details>

### Topic 4: Tokens, variables and constants (book PDF p. 97-106)

<details><summary>Variable or constant: what is the difference?</summary>

A variable's value can change while the program runs; a constant's cannot.
Example: `int km = 7;` is a variable, `#define BASE_FARE 50` is a constant.

**My words:**
</details>

<details><summary>What are the six types of token?</summary>

Keyword (`int`), identifier (`fare`), constant (`7`), string (`"Ride fare"`),
operator (`+`), special symbol (`;`).

**My words:**
</details>

<details><summary>⭐ Why did my two printf lines come out joined on one line?</summary>

The first text had no `\n`. `printf` starts a new line only where I write `\n`.

**My words:**
</details>

### Topic 5: Data types (book PDF p. 106-111)

<details><summary>Which data type and format specifier do I use for tickets, price and seat row?</summary>

- Tickets (whole number): `int`, `%d`
- Price (decimals): `float` or `double`, `%.2f` for 2 decimals
- Seat row (one character): `char`, `%c`, with single quotes: `'C'`

**My words:**
</details>

<details><summary>What is the difference between `float` and `double`?</summary>

`float`: 4 bytes, about 6 digits. `double`: 8 bytes, about 15 digits.
`199.50` is a `double`; `199.50f` is a `float`.

**My words:**
</details>

<details><summary>⭐ Why did my ShowRide bill print 681.400024 instead of 681.40?</summary>

A `float` is accurate to only about 6 digits, so it can't store 681.40 exactly. It keeps
the nearest value it can. Plain `%f` shows 6 decimals, so the tiny error becomes visible.

- For money, print with `%.2f`: it rounds to 2 decimals on screen
- The stored value doesn't change; only the printing does
- A `double` is more accurate (about 15 digits), but it isn't exact either

**My words:**
</details>

### Topic 6: Operators and precedence (book PDF p. 143-172)

<details><summary>Where would an app like BookMyShow or Uber use `++` and `--`?</summary>

For counts that change by one:
- A seat is booked: `seats_left--; sold++;` (a cancellation does the opposite)
- A driver accepts a ride: `free_drivers--;` and when it ends: `free_drivers++;`

For 3 seats, use `seats_left -= 3;`.

**My words:**
</details>

<details><summary>⭐ `x++` or `++x`: what is the difference?</summary>

`x++` uses the old value, then adds 1. `++x` adds 1, then uses the new value.
- `id = next_id++;` gives this booking 101, then prepares 102
- `printf("%d\n", ++total_trips);` counts the trip, then prints the new total
- From `seats = 5`, `--seats` prints 4 and `seats` is also 4: it changes only once

On its own line (`sold++;`), there is no difference.

**My words:**
</details>

<details><summary>⭐ What does C print for true and false?</summary>

`1` for true and `0` for false, never T or F.
Example: `printf("%d\n", 400 >= 500);` prints 0.

**My words:**
</details>

<details><summary>How does `?:` work? Give an app example.</summary>

`condition ? value if true : value if false`
- Minimum fare: `final_fare = fare < 80 ? 80 : fare;` (60 becomes 80, 134 stays 134)
- Weekend price: `price = weekend == 1 ? 250 : 200;`
- Seat status: `printf("%s\n", seats_left > 0 ? "Available" : "Sold out");`

Store or print the result: `fare < 80 ? 80 : fare;` alone changes nothing.

**My words:**
</details>

<details><summary>⭐ When are `&&` and `||` false?</summary>

- `&&` is false if **any** side is false
- `||` is false only if **both** sides are false, so false || false prints 0

Example: `seats > 5 || bill < 500` with 5 seats and a bill of 600 prints 0.

**My words:**
</details>

### Topic 7: Type conversion and integer division (book PDF p. 167-171)

<details><summary>⭐ What is `7 / 2` in C, and why?</summary>

3. Both values are `int`, so the fraction is dropped. `(float) 7 / 2` gives 3.5.

**My words:**
</details>

<details><summary>⭐ `(float) fare / friends` or `(float) (fare / friends)`: which is right, and why?</summary>

`(float) fare / friends`: it converts first, then divides, so 450 / 4 gives 112.50.
With the extra brackets it divides first, loses the fraction, and gives 112.00.
Example: 35 of 40 seats sold is `(float) sold / total * 100` = 87.50%; the wrong
brackets give 0.00%.

Storing the answer in a `float` doesn't help either: in `gst = subtotal * GST_RATE / 100;`
with an `int` subtotal of 627, 11286 / 100 is already 112 before it is stored. Fixes:
- Cast: `gst = (float) subtotal * GST_RATE / 100;`
- Decimal constant: `gst = subtotal * GST_RATE / 100.0f;`
- Declare `subtotal` as `float`

**My words:**
</details>

<details><summary>What is the difference between implicit and explicit conversion?</summary>

- Implicit: C does it, as in `450.0 / 4`, where 4 becomes 4.0
- Explicit (a cast): I ask for it, as in `(float) fare`; `fare` itself stays an `int`

For GST, `430 * 18 / 100` gives 77, but `430 * 18 / 100.0` gives 77.40.

**My words:**
</details>

### Topic 8: Input and output (book PDF p. 200-222)

<details><summary>⭐ What do `&` and the return value do in `scanf("%d", &tickets)`?</summary>

`&tickets` is the address where `scanf` stores the value. `scanf` returns how many
values it read, so compare it with how many I wanted: `if (scanf(...) != 1)` means
invalid input.

In ShowRide, `scanf("%d %f", &tickets, &price)` returns 2 for `2 200`, 0 for `two 200`
and 1 for `2 abc`. The values themselves go into `tickets` and `price`.

**My words:**
</details>

<details><summary>⭐ Why did `450 4` give 0.01 instead of 112.50 in split-fare.c?</summary>

I read friends first and fare second, so friends became 450 and the fare became 4.
`scanf` fills the variables in the order I write them; it can't tell which number is
which. The prompt, the `scanf` order and the test input must all match.

**My words:**
</details>

<details><summary>What do `%6d`, `%-6d` and `%.2f` do?</summary>

`%6d`: width 6, right side. `%-6d`: width 6, left side. `%.2f`: always 2 decimals, so
4.5 prints as 4.50.

**My words:**
</details>

## Module 2: Control flow

Not started.

## Module 3: Arrays and strings

Not started.

## Module 4: Functions

Not started.

## Module 5: Pointers and structures

Not started.

## Module 6: Files

Not started.
