#include <stdio.h>

int main()
{
    int marks, i;
    char grade;

    for (i = 1; i <= 3; i++)
    {
        printf("Enter marks of student %d (0-100): ", i);
        scanf("%d", &marks);

        if (marks < 0 || marks > 100)
        {
            printf("Invalid marks!\n");
            continue;
        }

        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else if (marks >= 40)
            grade = 'E';
        else
            grade = 'F';

        printf("Marks = %d, Grade = %c, Remark: ", marks, grade);

        switch (grade)
        {
            case 'A': printf("Outstanding\n");  break;
            case 'B': printf("Excellent\n");    break;
            case 'C': printf("Very Good\n");    break;
            case 'D': printf("Good\n");         break;
            case 'E': printf("Satisfactory\n"); break;
            case 'F': printf("Fail - work harder\n"); break;
            default:  printf("Unknown\n");
        }
    }
    return 0;
}
