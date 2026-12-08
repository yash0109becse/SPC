#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main(){
    char myword[] = "welcome home";
    char differenceword[]="hello";
    char destinationword[strlen(myword) + 1];
    printf("the length of sentence is %d\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("%s\n" , destinationword);    
    (strcmp(differenceword,destinationword)==0)?printf("equal"):printf("not equal");
    printf("%.0f\n" , pow(6,3));
    printf("%f\n",sqrt(5));
    printf("%f\n", ceil(7.1));
    printf("%f\n", floor(7.1));
    printf("%d" , abs(-4));
    (isalpha('A') ? printf("Alphabet\n") : printf("Not an Alphabet\n"));
    time_t mytime;
    time(&mytime);
    printf("%s\n", ctime(&mytime));
    
}