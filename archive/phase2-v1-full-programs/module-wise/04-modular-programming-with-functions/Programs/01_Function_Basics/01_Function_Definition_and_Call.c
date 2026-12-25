/*
 * Program : Defining and Calling a Function
 * Concept : A function is a named block of code that runs when called
 * Level   : Basic
 */

#include <stdio.h>

// Definition placed before main(), so no separate prototype is needed
void greet(void)
{
    printf("Hello from the greet() function!\n");
}

int main(void)
{
    printf("main() starts\n");

    greet();        // call: control jumps into greet()
    greet();        // the same code can be reused

    printf("main() ends\n");    // control returns here after each call

    return 0;
}

/*
Output:
main() starts
Hello from the greet() function!
Hello from the greet() function!
main() ends
*/
