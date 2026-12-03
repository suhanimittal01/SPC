#include <stdio.h>
#include <limits.h>

int main()
{
int a = 17, b = 5;

printf("%-22s %s\n", "Data Type", "Size (bytes)");
printf("--------------------------------------\n");
printf("%-22s %zu\n", "char", sizeof(char));
printf("%-22s %zu\n", "unsigned char", sizeof(unsigned char));
printf("%-22s %zu\n", "short int", sizeof(short int));
printf("%-22s %zu\n", "unsigned short int", sizeof(unsigned short int));
printf("%-22s %zu\n", "int", sizeof(int));
printf("%-22s %zu\n", "unsigned int", sizeof(unsigned int));
printf("%-22s %zu\n", "long int", sizeof(long int));
printf("%-22s %zu\n", "long long int", sizeof(long long int));
printf("%-22s %zu\n", "float", sizeof(float));
printf("%-22s %zu\n", "double", sizeof(double));
printf("%-22s %zu\n", "long double", sizeof(long double));

printf("\nRange of int      : %d to %d\n", INT_MIN, INT_MAX);
printf("Range of short    : %d to %d\n", SHRT_MIN, SHRT_MAX);
printf("Max unsigned int  : %u\n", UINT_MAX);

printf("\nArithmetic operations on a = %d and b = %d\n", a, b);
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d (integer division)\n", a / b);
printf("a %% b = %d\n", a % b);
printf("a / b = %.2f (float division)\n", (float)a / b);
return 0;
}

