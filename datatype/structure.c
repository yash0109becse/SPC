#include <stdio.h>
struct student{
    int studentrollno;
    char studentname[100];

};
int main() {
    struct student s1;
    printf("enter student name :");
    fgets(s1.studentname,sizeof(s1.studentname),stdin);
    printf("enter your roll no. :");
    scanf("%d" , &s1.studentrollno);
    printf("the name of student is %s and his rollno. is %d" ,s1.studentname,s1.studentrollno);
}
#include <stdio.h>
struct employee{
    char employeename[100];
    int employeeid;
    float salary;
};
int main() {
    struct employee e1;
    while(getchar()!= '\n');
    printf("enter employee name :");
    fgets(e1.employeename , sizeof(e1.employeename),stdin);
    printf("enter employee id :");
    scanf("%d" , &e1.employeeid);
    printf("enter employee salary :");
    scanf("%f" ,&e1.salary);
    printf("the name of employee is %s and his id is %d and his salary is %f" , e1.employeename,e1.employeeid,e1.salary);
}

