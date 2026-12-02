// #include <stdio.h>
// int main(){
//     int age;
//     printf("enter age: ");
//     scanf("%d" , &age);
//     if(age > 18){
//         printf("adult \n");
//     }
//     else{
//         printf("not adult ");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int age;
//     printf("enter age : ");
//     scanf("%d" , &age);
//     if(age >= 18){
//         printf("adult \n");
//     }
//     else if(age > 13 && age < 18){
//     printf("teenager \n");
// }
// else{
//     printf("u are just lil kid bro");
// }
// }
#include <stdio.h>
int main(){
    int marks;
    printf("enter number(0-100): ");
    scanf("%d" , &marks);
    if(marks < 30){
        printf("C \n");
    }
    else if(marks >= 30 && marks < 70){
        printf("B \n");
    }
    else if(marks >= 70 && marks < 90){
        printf("A \n");
    }
    else{
        printf("A+ \n");
    }
}