#include <stdio.h>

int main()
{
int marks[50], n, i, j, total = 0, max, min;
float avg;
int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
int C[3][3];

printf("Enter number of students: ");
scanf("%d", &n);
printf("Enter marks of %d students: ", n);
for (i = 0; i < n; i++)
scanf("%d", &marks[i]);

max = min = marks[0];
for (i = 0; i < n; i++)
{
total += marks[i];
if (marks[i] > max) max = marks[i];
if (marks[i] < min) min = marks[i];
}
avg = (float)total / n;

printf("\nTotal marks   : %d\n", total);
printf("Average marks : %.2f\n", avg);
printf("Highest marks : %d\n", max);
printf("Lowest marks  : %d\n", min);

/* matrix addition using 2D arrays */
for (i = 0; i < 3; i++)
for (j = 0; j < 3; j++)
C[i][j] = A[i][j] + B[i][j];

printf("\nMatrix A:\n");
for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++) printf("%4d", A[i][j]);
printf("\n");
}
printf("\nMatrix B:\n");
for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++) printf("%4d", B[i][j]);
printf("\n");
}
printf("\nA + B:\n");
for (i = 0; i < 3; i++)
{
for (j = 0; j < 3; j++) printf("%4d", C[i][j]);
printf("\n");
}
return 0;
}

