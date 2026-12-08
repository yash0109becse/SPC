#include <stdio.h>
int main() {
    int a = 5;
    int b = 7;
    printf("%d\n" , a>2 && b<20);
    printf("%d\n" , a>4 || b<4 );
    printf("%d\n" , ! ((a>4) && (b<4)));
}
// #include <stdio.h>
// int main() {
//     int issunday = 0;
//     int issnowing = 1;
//     printf("%d\n" , issunday && issnowing);
// }