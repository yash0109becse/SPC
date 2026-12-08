#include <stdio.h>
#include <string.h>
struct studentinfo{
    int id;
    char name[100];
    int rollno ;
    float marks;
};
struct teacher{
    int id;
    char name[100];
};
int main(){
    int n;
    struct studentinfo s1;
    struct teacher t1;
    s1.id = 101;
    s1.rollno = 789;
    s1.marks = 97.35;
    strcpy(s1.name, "yash");
    t1.id = 466;
    strcpy(t1.name , "rahul");
    printf("student info are %d %d %s %f\n" , s1.id,s1.rollno,s1.name,s1.marks);
    printf("teacher info are %d %s \n" , t1.id,t1.name);
}
