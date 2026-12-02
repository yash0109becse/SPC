// #include <stdio.h>

// int main()
// {
//     int n;

//     printf("Enter array size: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter array elements:\n");

//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }

//     printf("Your array is:\n");

//     for(int i = 0; i < n; i++)
//     {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int b[10];
//     for(int i=0; i<10; i++){
//         scanf("%d" , &b[i]);
//     }
//     for(int j=0; j<10; j++){
//         printf("%d " , b[j]);
//     }
// }
// #include <stdio.h>
// int main(){
//     int b[10],sum=0;
//     for(int i=0; i<3; i++){
//         scanf("%d" , &b[i]);
//     }
//     for(int j=0; j<3; j++){
//         printf("%d " , b[j]);
//         sum = sum + b[j];
//     }
//     printf("\n%d" , sum);
// }
#include <stdio.h>
int main(){
    int b[10],max=0;
    for(int i=0;i<3; i++){
        printf("enter yo number : ");
        scanf("%d" , &b[i]);
    }
    for(int j=0; j<3; j++){
        if(b[j]>max){
           max = b[j];
        }
        printf("%d" , b[j]);
    }
    printf("\n%d" , max);
}
#include <stdio.h>
int main(){
    int b[10],max=0,sum,min;
    for(int i=0;i<3; i++){
        scanf("%d" , &b[i]);
    }
    min = b[0];
    for(int j=0; j<3; j++){
        printf("%d" , b[j]);
        sum = sum+b[j];
        if(min<b[j]){
           max = b[j];
        }
        if(min>b[j]){
            min = b[j];
        }
    }
    printf("\n%d %d %d",sum,max,min);
}
