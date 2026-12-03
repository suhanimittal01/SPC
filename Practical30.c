#include <stdio.h>
#include <string.h>

void reverse(char s[])              /* user-defined strrev() */
{
int i = 0, j = strlen(s) - 1;
char temp;
while (i < j)
{
temp = s[i];
s[i] = s[j];
s[j] = temp;
i++;
j--;
}
}

int main()
{
int choice, r;
char s1[100], s2[100];

do
{
printf("\n===== STRING FUNCTIONS MENU =====\n");
printf("1. strlen - length of a string\n");
printf("2. strcat - concatenate two strings\n");
printf("3. strcpy - copy a string\n");
printf("4. strcmp - compare two strings\n");
printf("5. strrev - reverse a string\n");
printf("6. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);

switch (choice)
{
case 1:
printf("Enter a string: ");
scanf("%99s", s1);
printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
break;
case 2:
printf("Enter first string : ");
scanf("%99s", s1);
printf("Enter second string: ");
scanf("%99s", s2);
strcat(s1, s2);
printf("After strcat: %s\n", s1);
break;
case 3:
printf("Enter a string to copy: ");
scanf("%99s", s1);
strcpy(s2, s1);
printf("Copied string: %s\n", s2);
break;
case 4:
printf("Enter first string : ");
scanf("%99s", s1);
printf("Enter second string: ");
scanf("%99s", s2);
r = strcmp(s1, s2);
if (r == 0)
printf("Both strings are equal.\n");
else if (r < 0)
printf("\"%s\" is smaller than \"%s\".\n", s1, s2);
else
printf("\"%s\" is greater than \"%s\".\n", s1, s2);
break;
case 5:
printf("Enter a string: ");
scanf("%99s", s1);
reverse(s1);
printf("Reversed string: %s\n", s1);
break;
case 6:
printf("Exiting the program...\n");
break;
default:
printf("Invalid choice! Try again.\n");
}
} while (choice != 6);
return 0;
}

