// #include <stdio.h>
// int main() {
//     int a = 10;
//     int b = 20;
//     int c;
//     c= (a > b) ? a : b;
//     printf("%d\n" , c);
//     return 0;
//     printf("%f" , (float)a);
// }
// #include <stdio.h>
// int main() {
//     int day;
//     printf("enter the day(1-7) :");
//     scanf("%d", &day);
//     switch(day) {
//         case 1:
//             printf("monday");
//             break;
//         case 2:
//             printf("tuesday");
//             break;
//         case 3:
//             printf("wednesday");
//             break;
//         case 4:
//             printf("thursday");
//             break;
//         case 5:
//             printf("friday");
//             break;
//         case 6:
//             printf("saturday");
//             break;
//         case 7:
//             printf("sunday");
//             break;
//         default:
//             printf("invalid day");
//     }
// }
// #include <stdio.h>
// int main() {
//     int number;
//     printf("enter the number :");
//     scanf("%d" , &number);
//     if(number >= 0) {
//         printf("positive \n");
//         if(number % 2 == 0) {
//             printf("even \n");
//         } else {
//             printf("odd \n");
//         }
//     } else {
//         printf("negative \n");
//     }
//     return 0;
// }
#include <stdio.h>
int main() {
    int marks;
    printf("enter the marks(0-100) :");
    scanf("%d", &marks);
    if(marks >=0 && marks < 30){
        printf("fail \n");
    }else if(marks > 30 && marks <= 100) {
        printf("pass \n");
    } else {
        printf("invalid marks \n");
    }
    return 0; 
}