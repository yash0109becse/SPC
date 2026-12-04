#include <stdio.h>
int main(){
    int mynumber[10];
    for (int i=0;i<10;i++) {
        printf("enter %d value :" , i+1);
        scanf("%d",&mynumber[i]);
    }
    for (int i=0;i<10;i++) {
    printf("entered %d value %d\n",i+1,mynumber[i]);
    }
}
