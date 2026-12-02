// two matrix identical
#include <stdio.h>
int main(){
    int first[10][10],second[10][10],r,c,i,j,count=0;
        scanf("%d %d" , &r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d" , &first[i][j]);
        }
    }
        for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d" , &second[i][j]);
        }
    }
      for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(first[i][j] != second[i][j]){
            count++;
            break;
        }
    }
}
if(count == 1){
    printf("matrices are not identical");
}else{
    printf("matrix are identical");
}
}