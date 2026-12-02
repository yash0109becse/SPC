#include <stdio.h>
int main(){
int a[10];
int b[]={21,24,45,65,18,45,56};
printf("%d " , b[1]);
b[1] = 124;
int lenght = sizeof(b)/sizeof(b[0]);
for(int i=0;i<lenght;i++){
    printf("%d " , b[i]);
}
}
