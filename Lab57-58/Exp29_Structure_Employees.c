#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee emp[5];
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d - Name: ", i + 1);
        scanf(" %[^\n]", emp[i].name);
        printf("Employee %d - ID and salary of 3 months: ", i + 1);
        scanf("%d", &emp[i].id);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-5s %-16s %-9s %-9s %-9s %-10s %s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total", "Average");
    printf("--------------------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-5d %-16s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf(" %-9.0f", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf(" %-10.0f %.2f\n", total, total / 3);
    }
    return 0;
}
