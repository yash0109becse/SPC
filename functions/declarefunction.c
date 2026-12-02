// #include <stdio.h>
// int primaryname(){
//     // printf("hello world");
//     printf("%d" , 10);

// }
// int main(){
//     int a=10;
//     primaryname(a);
// }

// #include <stdio.h>
// int primaryname(int a){
//     // printf("hello world");
//     printf("%d" , a);

// }
// int main(){
//     int a=120;
//     primaryname(a);
// }

// #include <stdio.h>
// int primaryname(int a,int b){
//     // printf("hello world");
//     printf("%d" , a+b);

// }
// int main(){
//     int a,b;
//     scanf("%d %d" , &a,&b);
//     primaryname(a,b);
// }


#include <stdio.h>
int primaryname(int a,int b){
    // printf("hello world");
   return a-b;

}
int main(){
    int a,b;
    scanf("%d %d" , &a,&b);
    printf("%d", primaryname(a,b));
   
}

