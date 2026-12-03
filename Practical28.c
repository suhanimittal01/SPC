#include <stdio.h>
#include <math.h>

struct Complex
{
float real;
float imag;
};

void display(struct Complex z)
{
if (z.imag >= 0)
printf("%.1f + %.1fi", z.real, z.imag);
else
printf("%.1f - %.1fi", z.real, fabs(z.imag));
}

int main()
{
struct Complex c1, c2, sum;

printf("Enter real and imaginary part of first number : ");
scanf("%f %f", &c1.real, &c1.imag);
printf("Enter real and imaginary part of second number: ");
scanf("%f %f", &c2.real, &c2.imag);

sum.real = c1.real + c2.real;
sum.imag = c1.imag + c2.imag;

printf("\n(");
display(c1);
printf(") + (");
display(c2);
printf(") = ");
display(sum);
printf("\n");
return 0;
}

