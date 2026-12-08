#include <stdio.h>
int countnoofdigits(int n){
    if(n>0 && n<0){
    return 1+countnodigits(n/10);
    }
}
int main(){
    printf("%d" , countnoofdigits(6543482));
}