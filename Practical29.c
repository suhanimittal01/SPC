#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];        /* array within structure: last 3 months */
    float average;
};

int main()
{
    struct Employee emp[5];     /* array of structures */
    int i, j;
    float sum;

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID                  : ");
        scanf("%d", &emp[i].id);
        printf("Name                : ");
        scanf(" %29[^\n]", emp[i].name);
        printf("Salary (3 months)   : ");
        sum = 0;
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
            sum += emp[i].salary[j];
        }
        emp[i].average = sum / 3;
    }

    printf("\n%-4s %-16s %9s %9s %9s %10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Average");
    printf("---------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
        printf("%-4d %-16s %9.0f %9.0f %9.0f %10.2f\n", emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], emp[i].average);
    return 0;
}
