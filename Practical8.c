#include <stdio.h>

int main()
{
int a, b, c, max;
int i = 65;
float f = 7.89f;
char ch = 'A';

printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);

max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

printf("\n---- Type Casting ----\n");
printf("int to float   : %d -> %.2f\n", i, (float)i);
printf("float to int   : %.2f -> %d\n", f, (int)f);
printf("int to char    : %d -> %c\n", i, (char)i);
printf("char to int    : %c -> %d\n", ch, (int)ch);
printf("char to float  : %c -> %.1f\n", ch, (float)ch);
printf("7 / 2          = %d\n", 7 / 2);
printf("(float)7 / 2   = %.2f\n", (float)7 / 2);
return 0;
}
