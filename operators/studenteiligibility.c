#include <stdio.h>
int main() {
    int marks,attendance,assignments;
    printf("Enter marks, attendance and assignments: ");
    scanf("%d %d %d", &marks, &attendance, &assignments);
    if(marks >=50 && attendance >= 75 && assignments >= 3){
        printf("student is eligible for exam");
    }else{
        printf("student is not eligible for exam");
    }
    return 0;
}