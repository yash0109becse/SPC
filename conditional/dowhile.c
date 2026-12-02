// #include <stdio.h>
// int main(){
//     int i=1;
//     do{
//         printf("%d\n" , i);
//         i++;
//     }while(i<=10);
//     return 0;
// }
#include <stdio.h>
int main(){
    int i = 5;
    do {
        printf("%d\n" , i);
        i--;
    } while(i>=1);
    return 0;
}
#include <stdio.h>
int main(){
    int n;
    do{
        printf("enter number: ");
        scanf("%d" , &n);
        printf("%d\n", n);

        if(n % 2 != 0){
            break;
        }
    }while(1);
    printf("thank you");
}
