// #include <stdio.h>
// int main() {
//     int a = 10;
//     int b = 20;
//     int c = 30;
//     int d = 40;
//     int myarray[10];
//     myarray[0] = a;
//     myarray[1] = b;
//     myarray[2] = c;
//     myarray[3] = d;
//         printf("%d\n", myarray[3]);
//         printf("%d\n",&a);
//         printf("%d", &b);
//         printf("%d\n",&c);
//         printf("%d\n",&d);
//         int *e = &a;
//         printf("%d", *e);
// }
// #include <stdio.h>
// int main(){
//     int marks1;
//     int marks2;
//     int marks3;
//     int marks[3];
//     printf("enter phy : ");
//     scanf("%d" , &marks[0]);
//     printf("enter chem : ");
//     scanf("%d" , &marks[1]); 
//     printf("enter maths : ");
//     scanf("%d" , &marks[2]);
//     printf("phy : %d , chem : %d , maths : %d" , marks[0] , marks[1] , marks[2]);
//    return 0;
// }
// #include <stdio.h>
// int main() {
//     float price[3];
//     printf("enter 3 prices :");
//     scanf("%f" , &price[0]);
//     scanf("%f" , &price[1]);
//     scanf("%f" , &price[2]);
//     printf("price 1 : %f , price 2 : %f , price 3 : %f" , price[0] , price[1] , price[2]);
//     return 0;
// }    
#include <stdio.h>
int main() {
    float price[3];
    printf("enter 3 prices :");
    scanf("%f" , &price[0]);
    scanf("%f" , &price[1]);
    scanf("%f" , &price[2]);
    printf("total price 1 : %f" , price[0] + (0.18*price[0]));
    printf("total price 2 : %f" , price[1] + (0.18*price[1]));
    printf("total price 3 : %f" , price[2] + (0.18*price[2]));
    return 0;
}
 