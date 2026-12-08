#include <stdio.h>

int main()
{
    char name[50];
    int age, m1, m2, m3, total;
    float percentage;

    printf("Enter name: ");
    scanf(" %[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0;

    printf("\n----------- STUDENT DETAILS -----------\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("%-15s : %d\n", "Subject 1", m1);
    printf("%-15s : %d\n", "Subject 2", m2);
    printf("%-15s : %d\n", "Subject 3", m3);
    printf("%-15s : %d / 300\n", "Total", total);
    printf("%-15s : %.2f %%\n", "Percentage", percentage);
    return 0;
}
