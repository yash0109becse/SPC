// #include <stdio.h>

// int main(){
//     int age, permit;
//     scanf("%d %d", &age, &permit);

//     if(age < 18){
//         printf("not eligible");
//     } else if(age <= 20){
//         if(permit == 1){
//             printf("eligible with learner permit");
//         } else {
//             printf("learner permit required");
//         }
//     } else {
//         printf("directly eligible");
//     }

//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int number;
//     printf("enter number :");
//     scanf("%d" , &number);
//     if(number >= 0){
//         printf("positive \n");
//         if(number % 2 == 0){
//             printf("even\n");
//         } else{
//             printf("odd \n");
//         }
//     }else{
//         printf("negative \n");
//     }
// }
// #include <stdio.h>
// int main(){
//    char ch;
//    printf("enter the character :");
//    scanf("%c" , &ch);
//    if(ch >= 'A' && ch <= 'Z'){
//     prinf("upper case \n");
//    }
//    else if(ch >= 'a' && ch <= 'z'){
//     printf("lower case");
//    }else{
//     printf("not english letter");
//    }
// }
#include <stdio.h>

int main() {
    int n;
    printf("enter number: ");
    scanf("%d" , &n);
    for(int i=1; i<=10; i++){
    printf("%d\n", n*i);
    }
}
#include <stdio.h>
int main(){
    int n;
    printf("enter number: ");
    scanf("%d" , &n);
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    printf("final factorial is %d\n", fact);
    return 0;
}