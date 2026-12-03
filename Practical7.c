#include <stdio.h>

int main()
{
int a = 12, b = 5, r, x;
printf("a = %d, b = %d\n", a, b);

printf("\n---- Arithmetic Operators ----\n");
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d\n", a / b);
printf("a %% b = %d\n", a % b);

printf("\n---- Relational Operators ----\n");
printf("a == b : %d\n", a == b);
printf("a != b : %d\n", a != b);
printf("a >  b : %d\n", a > b);
printf("a <  b : %d\n", a < b);
printf("a >= b : %d\n", a >= b);
printf("a <= b : %d\n", a <= b);

printf("\n---- Logical Operators ----\n");
printf("(a > 10) && (b > 10) : %d\n", (a > 10) && (b > 10));
printf("(a > 10) || (b > 10) : %d\n", (a > 10) || (b > 10));
printf("!(a > b)             : %d\n", !(a > b));

printf("\n---- Assignment Operators ----\n");
r = a;   printf("r = a   -> r = %d\n", r);
r += b;  printf("r += b  -> r = %d\n", r);
r -= 2;  printf("r -= 2  -> r = %d\n", r);
r *= 2;  printf("r *= 2  -> r = %d\n", r);
r /= 3;  printf("r /= 3  -> r = %d\n", r);
r %= 4;  printf("r %%= 4  -> r = %d\n", r);

printf("\n---- Increment / Decrement Operators ----\n");
x = 5;
printf("x = %d\n", x);
printf("x++ (post-increment) : %d", x++);
printf(", x is now %d\n", x);
printf("++x (pre-increment)  : %d", ++x);
printf(", x is now %d\n", x);
printf("x-- (post-decrement) : %d", x--);
printf(", x is now %d\n", x);
printf("--x (pre-decrement)  : %d", --x);
printf(", x is now %d\n", x);

printf("\n---- Bitwise Operators ----\n");
printf("a & b  = %d\n", a & b);
printf("a | b  = %d\n", a | b);
printf("a ^ b  = %d\n", a ^ b);
printf("~a     = %d\n", ~a);
printf("a << 1 = %d\n", a << 1);
printf("a >> 1 = %d\n", a >> 1);
return 0;
}
