// #include <stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=3;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }
#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1; i<=5; i++){

        for(j=1; j<=5-i; j++){
            printf(" ");
        }
        for(k=1; k<=i; k++){
            printf("%d " , k);
        }
        printf("\n");
    }
}
// #include <stdio.h>
// int main(){
// int i,j;
// int num = 1;
// for(i=1; i<=5; i++){
// for(j = 1; j<=i; j++){
//     printf("%d " , num);
//     num = num + 1;
// }
// printf("\n");
// }
// }
// #include <stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5-i;j++){
//         printf(" ");
//         }
//         for(k=1; k<=i; k++){
//             printf("* ");
//         }
//         printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//            if(i==1||i==5||j==1||j==5){
//             printf("* ");
//            }else{
//             printf("  ");
//            }
//         }
//         printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
// int i,j;
// for (i=1;i<=5;i++){ 
//     for(j=1;j<=5-i;j++){
//         printf(" ");
//     }
//     for(j=1;j<=i;j++){
//         printf("* ");
//     }
//     printf("\n");
// }
// }

// #include <stdio.h>

// int main() {
//     int i, j, n;

//     printf("Enter number of rows: ");
//     scanf("%d", &n);

//     for (i = 1; i <= n; i++) {

//         for (j = 1; j <= n - i; j++) {
//             printf(" ");
//         }

//         for (j = 1; j <= i; j++) {
//             if (j == 1 || j == i || i == n) {
//                 printf("* ");
//             } else {
//                 printf("  ");
//             }
//         }

//         printf("\n");
//     }

//     return 0;
// }

// int main() {
//     int i, j, n;

//     printf("Enter size: ");
//     scanf("%d", &n);

//     for (i = 1; i <= n; i++) {
//         for (j = 1; j <= n; j++) {

//             if (i == 1 || i == n || j == 1) {
//                 printf("* ");
//             } else {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int i,j;
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==j && i<=3||i+j==6 && j>=3||i>=3 && i<=5 && j==3){
//                 printf("* ");
// }
//             else{
//                 printf("  ");
//             }
            
 
//         }printf("\n");
//     }
// }
// #include <stdio.h>
// int main(){
//     int i,j;
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||i+j==6||i==5){
//                     printf("* ");
//             }else{
//                 printf("  ");
//             }
            
//         }printf("\n");
//     }
// }