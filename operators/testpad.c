#include <stdio.h>
int main() {
    int x,y;
    printf("enter the integer :");
    scanf("%d", &x);
    y = (x%10*1000) + (x/10%10*100) + (x/100%10*10) + (x/1000);
    printf("%d" ,y); 
    return 0; 
}  
/* Include other headers as needed */

// #include <stdio.h>
// int main() {
//     int noofdays;
//     int totaldays;
//     int noofyears;
//     int noofweek;
//     printf("Enter the total number of days: ");
//     scanf("%d", &totaldays);
//     noofyears = (totaldays/365);
//     noofweek = ((totaldays%365)/7);
//     noofdays = ((totaldays%365)%7);
//     printf("years: %d\n", noofyears);
//     printf("weeks: %d\n", noofweek);
//     printf("days: %d\n", noofdays);
//     return 0;
// }
// #include <stdio.h>
// #include <math.h>
// int main(){
//     double n;
//     // printf("enter the number :");
//     scanf("%lf", &n);
//     printf("%0.2lf", sqrt(n));
// }
// #include <stdio.h>
// #define square(x) ((x)*(x))
// int main() {
//     int n;
//     scanf("%d" , &n);
//     printf("%d", square(n));
// }
// #include <stdio.h>
// #define PI 3.14
// int main() {
//     double radius,area;
//     scanf("%lf", &radius);
//     area = PI * radius * radius;
//     printf("%0.2lf", area);
// }
// 
// #include <stdio.h>
// int main() {
//     int n , reverse;
//     printf("enter the 4 digit number :");
//     scanf("%d" , &n);
// reverse = (n % 10)*1000 + (n / 10 % 10)*100 + (n / 100 % 10)*10 + (n / 1000);
// printf("%d" , reverse);
// }
// #include <stdio.h>
// int main() {
//     int a,b,c,d,e,unique;
//     printf("enter the number :");
//     scanf("%d %d %d %d %d %d" , &a , &b , &c , &d , &e );
//     unique = a ^ b ^ c ^ d ^ e;
//     printf("%d" , unique);
// }
#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t, amount, ci;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &p, &r, &t);

    amount = p * pow(1 + r / 100, t);
    ci = amount - p;

    printf("Compound Interest = %.2f", ci);

    return 0;
}