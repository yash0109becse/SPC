// // #include <stdio.h>
// // int main(){
// //     for(int i=1; i<=5; i = i+1){
// //         printf("hello world\n");
// //     }
// //     return 0;
// // }
// #include <stdio.h>
// int main(){
//     for(int i=10; i>=1; i = i-1){
//         printf("%d \n" , i);
//     }
// }
// #include <stdio.h>
// int main(){
//     for(float i=1.0; i<=5.0; i++){
//         printf("%f \n", i);
//     }
//     for(char ch='a'; ch<='z'; ch++){
//         printf("%c \n", ch);
//     }
// }
// #include <stdio.h>
// int main(){
//     for(int i=10; i>0; i--){
// printf("%d\n" , i);
//     }
// }
// }
// #include <stdio.h>
// int main(){
//     for(int i=10,j=1;i>=1 && j<=10; i--,j++){
//     printf("%d %d\n" , i,j);    
//     }
// }
// #include <stdio.h>
// int main(){
//     for(int i=5; i<=50; i++){
//         printf("%d\n" , i);
//     } //odd
// }
#include <stdio.h>
int main(){
    int n;
    printf("enter the number : ");
    scanf("%d", &n );

    int sum = 0;
    for(int i=1; i<=n; i++){
        sum = sum + i;
    }
    printf("sum = %d\n", sum);
    return 0;
}
