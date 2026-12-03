#include <stdio.h>

int total = 100;            /* global variable, used with extern */

void autoDemo()
{
    int x = 0;              /* auto variable (default for local variables) */
    x = x + 1;
    printf("auto x = %d\n", x);
}

void staticDemo()
{
    static int y = 0;       /* static variable: remembers its value */
    y = y + 1;
    printf("static y = %d\n", y);
}

void externDemo()
{
    extern int total;       /* refers to the global variable total */
    total = total + 10;
    printf("extern total = %d\n", total);
}

int main()
{
    register int i;         /* register variable used as loop counter */

    printf("Calling autoDemo() 3 times:\n");
    for (i = 1; i <= 3; i++)
        autoDemo();

    printf("\nCalling staticDemo() 3 times:\n");
    for (i = 1; i <= 3; i++)
        staticDemo();

    printf("\nCalling externDemo() 3 times:\n");
    for (i = 1; i <= 3; i++)
        externDemo();

    return 0;
}
