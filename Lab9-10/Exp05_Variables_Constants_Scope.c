#include <stdio.h>

#define SIDES 4
const float GRAVITY = 9.8f;
int global_count = 10;

void show_scope(void)
{
    int local_var = 5;
    printf("Inside show_scope(): local_var = %d, global_count = %d\n",
           local_var, global_count);
}

int main()
{
    int student_age = 19;
    float cgpaValue = 8.75f;
    char grade = 'A';
    double pi = 3.141592653589;

    printf("Age = %d\n", student_age);
    printf("CGPA = %.2f\n", cgpaValue);
    printf("Grade = %c\n", grade);
    printf("PI = %.6f\n", pi);
    printf("SIDES = %d, GRAVITY = %.1f\n", SIDES, GRAVITY);

    {
        int student_age = 50;
        printf("Inside block : student_age = %d\n", student_age);
    }
    printf("Outside block: student_age = %d\n", student_age);

    show_scope();
    return 0;
}
