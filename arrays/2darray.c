// #include <stdio.h>
// int main(){
//     int oneD[5]={23,24,15,36,28};
//     int twoD[2][3]={
//         {21,31,41},
//         {12,13,14},
//     };
// //     printf("%d\n" , twoD[0][1]);
// //     printf("%d\n", twoD[1][2]);
// // }
// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         printf("[%d,%d] %d " , i,j,twoD[i][j]);
//     }
//     printf("\n");
// }
// }
#include <stdio.h>
int main(void){
    int r,c;
    printf("enter no. of row");
    scanf("%d %d" , &r,&c);
    printf("\n------------\n");
    int twoD[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d" , &twoD[i][j]);
        }
    }
    printf("\n-------------\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d " , twoD[i][j]);
        }
        printf("\n");
    }
        printf("\n---------------\n");
}

