#include <stdio.h>
int main() {
    char mysentence[100];
    printf("enter ur name :");
    scanf("%[^\n]" , &mysentence);
    printf("my name is : %s" , mysentence);
    return 0;
}
