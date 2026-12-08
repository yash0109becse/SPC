#include <stdio.h>
void namaste();
void bonjour();
int main(){
    printf("enter f for frenc and i for indian : ");
    char ch;
    scanf("%c" , &ch);
    if(ch == 'i'){
        namaste();
    }else{
        bonjour();
    }
}
void namaste(){
    printf("namaste\n");
}
void bonjour(){
    printf("bonjour\n");
}