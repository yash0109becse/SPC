// #include <stdio.h>
// int main()
// {
// //   int arr[5] = {2,4,6,8,10};
// //   arr[4] = 100;
// //   arr[1] = 1;
// //   printf("%d", arr[1]);
// // float arr[3] = {1.2,3.4,5.3};
// // printf("%f" , arr[0]);
// char arr[3] = {'x','y','a'};
// printf("%c" , arr[1]);
// }

#include <stdio.h>
int main(){
    int arr[5];
    for(int i = 0; i<=4; i++){
        printf("enter element number %d" , i+1);
        printf("\n");
        scanf("%d" , &arr[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d " , arr[i]);
    }
} 
