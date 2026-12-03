//(a) First 10 Fibonacci numbers
#include <stdio.h>

int main()
{
int i, a = 0, b = 1, next;

printf("First 10 Fibonacci numbers: ");
for (i = 1; i <= 10; i++)
{
printf("%d ", a);
next = a + b;
a = b;
b = next;
}
printf("\n");
return 0;
}

//(b) Sum of even numbers till N
#include <stdio.h>

int main()
{
int n, i, sum = 0;

printf("Enter N: ");
scanf("%d", &n);

for (i = 1; i <= n; i++)
{
if (i % 2 == 0)
sum = sum + i;
}

printf("Sum of even numbers till %d = %d\n", n, sum);
return 0;
}

//(c) break, continue and goto
#include <stdio.h>

int main()
{
int i;
printf("break    : ");
for (i = 1; i <= 10; i++)
{
if (i == 6)
break;
printf("%d ", i);
}

printf("\ncontinue : ");
for (i = 1; i <= 10; i++)
{
if (i % 3 == 0)
continue;
printf("%d ", i);
}

printf("\ngoto     : ");
i = 1;
repeat:
if (i <= 5)
{
printf("%d ", i);
i++;
goto repeat;
}
printf("\n");
return 0;
}
