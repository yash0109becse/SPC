#include <stdio.h>
int decendingOrder(int n){
   if(n ==  0){
    return 0;
   }
   return n+decendingOrder(n-1);
}
int main(){
    printf("%d" , decendingOrder(6));
}