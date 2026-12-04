#include <stdio.h>
int multiplication(int n){
    if(n==0){
        return 1;
    }
    return n*multiplication(n-1);
}
int main(){
    printf("%d" , multiplication(6));
} 


