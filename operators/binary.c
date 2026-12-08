#include <stdio.h>
int main() {
    printf("%d" , 5|3);     
    printf("%d" , 5&3);
    printf("%d" , 5^3);
    printf("%d" , 5<<1); // left shift operator
    printf("%d" , 5>>1); // right shift operator
    return 0;
}