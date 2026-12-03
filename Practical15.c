//(i) Vowel or consonant
#include <stdio.h>
#include <ctype.h>

int main()
{
char ch;

printf("Enter an alphabet: ");
scanf(" %c", &ch);

if (!isalpha(ch))
{
printf("%c is not an alphabet.\n", ch);
return 0;
}

switch (tolower(ch))
{
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
printf("%c is a vowel.\n", ch);
break;
default:
printf("%c is a consonant.\n", ch);
}
return 0;
}

//(ii) Positive, negative or zero
#include <stdio.h>

int main()
{
int n;

printf("Enter a number: ");
scanf("%d", &n);

switch ((n > 0) - (n < 0))      /* gives 1, -1 or 0 */
{
case 1:
printf("%d is positive.\n", n);
break;
case -1:
printf("%d is negative.\n", n);
break;
case 0:
printf("The number is zero.\n");
break;
}
return 0;
}
