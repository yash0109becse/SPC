#include <stdio.h>
int changevalue(int *a, int *b){
    *a = 456;
    *b = 73;
}
int main(){
    int a = 23;
    int b = 21;
    printf("%d %d\n" ,a,b); 
    changevalue(&a,&b);
    printf("%d %d\n",a,b);
}