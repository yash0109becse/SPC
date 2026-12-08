// // given array of marks of students if marks of any student is less than 35 print its rol no.
// // roll no. refers to the index of the array.

// #include <stdio.h>
// int main(){
//     int marks[10] = {95,91,30,25,100,50,65,89,97,67};
//     for(int i=0; i<10; i++){
//         if(marks[i]<35){
//             printf("%d " , i);
//         }
//     }
// }
// sum of array
#include <stdio.h>
int main(){
    int arr[5] = {11,23,34,45,52};
    int sum = 0;
    for(int i=0;i<=4;i++){
     sum = sum + arr[i];  
    }
    printf("%d" , sum);
    return 0;
}
#include <stdio.h>
int main(){
    int n;
    printf("enter te size of array : ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d" , &arr[i]);
    }
    int sum = 0;
    for(int i=0;i<=n-1;i++){
       sum = sum + arr[i];
    }
    printf("%d" , sum);
} 
// max value out of all elements
#include <stdio.h>
int main(){
    int arr[7] = {1,4,3,2,8,19,12};
    int max = -1;
    for(int i=0;i<=7;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    printF("%d" , max);
}
//diff between sum of elements at even indices to sum of elements at odd indices
#include <stdio.h>
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int sumEven = 0;
    int sumOdd = 0;
    for(int i=0;i<=6;i++){
        if(i%2==0){
            sumEven += arr[i];
        }
        else{
            sumOdd += arr[i];
        }
    }
    int res = sumEven+sumOdd;
    printf("%d" , res);
}
// write program to copy contents of one array into another in reverse
#include <stdio.h>
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int brr[7];
    for(int i=0;i<=6;i++){
        brr[i] = arr[6-i];
    }
    for(int i=0;i<=6;i++){
        printf("%d ", brr[i]);
    }
}
// in shortcut
#include <stdio.h>
void reverse(int arr[]){
    int i=0;
    int j=6;
    while(i<j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    for(int i=1,j=4;i<=j;i++,j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}