#include <stdio.h>
int main() {
    int eng;
    int maths;
    int computer_science;
    printf("enter the marks of english : \n");
    scanf("%d", &eng);
    printf("enter the marks of maths : \n");
    scanf("%d" , &maths);
    printf("enter the marks of computer science : \n");
    scanf("%d", &computer_science);
    printf("total marks of student: %d\n", eng + maths + computer_science);
    int total_marks = eng + maths + computer_science;
    printf("avg marks : %d" , total_marks/3 );

}
#include <stdio.h>
int main(){
    char name[50];
    int age;
    float percentage;
    printf("enter the name :");
    scanf("%[^\n]s" , &name);
    printf("enter the age :");
    scanf("%d" , &age);
    printf("enter percentage :");
    scanf("%f" , &percentage);
    printf("\n......student information....\n");
    printf("name : %s\n" , name);
    printf("age : %d\n" , age);
    printf("percentage : %.2f%\n" , percentage);
}
#include <stdio.h>
int main(){
    char productname[50];
    int quantity;
    float price;
    printf("enter product name :");
    scanf("%s" , &productname);
    printf("enter quantity :");
    scanf("%d", &quantity);
    printf("enter price :");
    scanf("%f", &price);
    
    float total = quantity * price;
    printf("total bill amount : %.2f\n", total);
}
#include <stdio.h>
int main() {
    float C, F;
    printf("enter temperature in celcuis :");
    scanf("%f" , &C );
    F = (C * 9/5) + 32;
    printf("temp in fahrenhiet :  %.2f" , F);
    return 0;
}
#include <stdio.h>
int main() {
    char name[50];
    float basic , HRA , da , gross;
    printf("enter employee name :");
    scanf("%s" , &name);
    printf("enter basic salary :");
    scanf("%f" , &basic);
    print("enter HRA :");
    scanf("%f" , &HRA);
    printf("enter da :");
    scanf("%f" , &da);
    gross = basic + HRA + da;
    printf("\n employee name : %s\n", name);
    printf("gross salary : %0.2f" , gross);
}
