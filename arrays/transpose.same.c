#include <stdio.h>
int main(){
    int n;
    scanf("%d" , &n);
    int twoD[n][n],temp;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d" , &twoD[i][j]);
        }
    }
    printf("\n-------------------\n");
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d " , &twoD[i][j]);
        }
        printf("\n");
    }
printf("\n-----------\n");
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
           temp = twoD[i][j];
           twoD[i][j] = twoD[j][j];
           twoD[j][i] = temp;
        }
        printf("\n");
    }
    printf("\n----------\n");
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d " , twoD[i][j]);
        }
        printf("\n");
    }
}