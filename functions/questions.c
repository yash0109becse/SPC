// #include <stdio.h>
// void namaste();
// void bonjour();
// int main(){
//     printf("enter f for frenc and i for indian : ");
//     char ch;
//     scanf("%c" , &ch);
//     if(ch == 'i'){
//         namaste();
//     }else{
//         bonjour();
//     }
// }
// void namaste(){
//     printf("namaste\n");
// }
// void bonjour(){
//     printf("bonjour\n");
// }
// #include <Stdio.h>
// int sum(int a , int b);
// int main(){
//     int a,b;
//     printf("enter first no. :");
//     scanf("%d" , &a);
//     printf("enter second no. :");
//     scanf("%d" , &b);
//     int s = sum(a,b);
//     printf("sum is %d :" , s);
//     return 0;
// }
// int sum(int x, int y){
//     return x + y;
// }
#include <Stdio.h>
void printTable(int n);
int main(){
  int n;
  printf("enter no. :");
  scanf("%d" , &n);
  printTable(n); 
}
void printTable(int n){
    for(int i=1;i<=10;i++){
        printf(i*n);
    }
}
