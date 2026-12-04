#include <stdio.h>
int main() {
    char name[50] = "Yash";
    int age = 18;
    char grade = 'A';
    float percentage = 70.8;
    printf("my name is %s\nmy age is %d\nmy grade is %c\nmy percentage is %.1f", name, age, grade, percentage);
    return 0;
}
#include <stdio.h>
int main() {
    int age;
    char grade;
    char name[50];
    printf("enter ur name: \n");
    scanf("%[^\n]", name);
    printf("enter ur age: \n");
    scanf("%d", &age);
    printf("enter ur grade: \n");
    scanf(" %c", &grade);
    printf("my name is %s my age is %d my grade is %c", name, age, grade);
    return 0;
}
#include <stdio.h>
int main() {
    int firstnumber;
    int secondnumber;
    printf("enter first number: \n");
    scanf("%d", &firstnumber);
    printf("enter second number: \n");
    scanf("%d", &secondnumber);
    int sum = firstnumber + secondnumber;
    printf("the summation of two numbers is %d" , sum);
    return 0;
}
#include <stdio.h>
int main() {
    char grade;
    printf("enter your grade: \n");
    scanf("%c", &grade);
    printf("ur grade is %c" ,grade);
    return 0;
}