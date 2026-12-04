// #include <stdio.h>
// #include <string.h>
// int main(){
//     char str[100];
//     printf("enter the character : ");
//     scanf("%s" , &str);
//     printf("Length = %d" , (strlen(str)));
//     return 0;
// }
// #include <stdio.h>
// #include <math.h>
// int main(){
//     float a;
//     printf("enter the number : ");
//     scanf("%f" , &a);
// printf("Square Root = %.2f" , sqrt(a));
// return 0;
// }
// #include <stdio.h>
// int main(){
//     int a, square, cube;
//     printf("enter the input : ");
//     scanf("%d" , &a);
//     square = a*a;
//     cube = a*a*a;
//     printf("Square = %d Cube = %d" , square , cube ); 
//     return 0;
// }
// #include <stdio.h>
// #include <math.h>
// int main(){
//     float a,b;
//     printf("enter 2 number = ");
//     scanf("%f %f" , &a , &b);
// printf("Power = %.2f" , pow(a,b));
// return 0;
// }
// #include <stdio.h>
// int main(){
//     int a,b;
//     printf("enter two numbers: ");
//     scanf("%d %d" , &a , &b);
//     a = a ^ b;
//     b = a ^ b;
//     a = a ^ b;
//     printf("A = %d\n" , a);
//     printf("B = %d" , b);
// }
// #include <stdio.h>
// #define SQUARE(x) ((x) * (x))
// int main(){
//     int n;
//     printf("enter the number :");
//     scanf("%d" , &n);
//     printf("Square = %d" , SQUARE(n));
// }
// #include <stdio.h>
// #include <math.h>
// int main(){
// float x;
// printf("enter the number : ");
// scanf("%f" , &x );
// printf("Floor = %.0f  ceil = %.0f" , floor(x) , ceil(x));
// return 0;
// } 
// #include <stdio.h>
// int main(){
//     int a,b,c,max;
//     printf("enter 3 numbers :");
//     scanf("%d %d %d" , &a , &b , &c);
//    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
//     printf("Maximum = %d" , max);
// }
// #include <stdio.h>
// #include <stdlib.h>
// int main(){
//     int n;
//     printf("enter the number :");
//     scanf("%d" , &n);
//     printf("Absolute Value = %d" , abs(n));
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int C;
//     float F;
//     printf("enter temp in celsius : ");
//     scanf("%d" , &C);
//     F = (C * 9.0 / 5.0) + 32;
// printf("Fahrenheit = %.2f" , F);
// }
// #include <stdio.h>
// int main(){
//     printf("%zu %zu %zu %zu" , sizeof(int), sizeof(char), sizeof(float), sizeof(double));
// }
// #include <stdio.h>
// int main(){
//     int a,b,c,d,e;
//     printf("enter the numbers : ");
//     scanf("%d %d %d %d %d" , &a , &b , &c , &d , &e);
//     int res = a + b *c / d - e;
//     printf("Result = %d" , res);
//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int a;
//     printf("enter the number :");
//     scanf("%d" , &a);
//     (a % 2 == 0) ? printf("Even") : printf("Odd");
// }
// #include <stdio.h>
// #define PI 3.14
// #define AREA(r) (PI * (r) * (r))
// int main(){
//     int r;
//     scanf("%d" , &r);
//     printf("Area = %.2f" , AREA(r));
// }
// #include <stdio.h>
// int main(){
//     int score;
//     char grade;
//     printf("enter the score :");
//     scanf("%d" , &score);
//   grade = (score >= 90) ? 'A' : ((score >= 80) ? 'B' : 'C' );
//     printf("Grade: %c" , grade);
//     return 0;
// }
// #include <stdio.h>
// #define MAX(a,b) ((a) > (b) ? (a) : (b))
// int main(){
//     int x,y;
//     scanf("%d %d" , &x , &y);
//     printf("Max: %d" , Max(x, y));
// }
// #include <stdio.h>
// #include <math.h>
// int main(){
//     double base , perp , hyp;
//     scanf("%lf %lf" , &base , &perp);
//     hyp = sqrt(pow(base , 2)) + sqrt(pow(perp , 2));
//     printf("hypotenuse: %.2lf" , hyp);
//     return 0;
// // } 
// #include <stdio.h>
// #include <ctype.h>
// int main(){
//     char ch;
//     printf("enter the character : ");
//     scanf("%c" , &ch);
//     printf("%c" , islower(ch) ? toupper(ch) : (isupper(ch) ? tolower(ch) : ch));
// }
// #include <stdio.h>
// #include <ctype.h>
// int main(){
//     char ch;
//     printf("enter the character :");
//     scanf("%c" , &ch);
//     printf("%s", isupper(ch) ? "uppercase letter" : 
//     islower(ch) ? "lowercase letter" :
//     isdigit(ch) ? "digit" : "special character");
// }
// #include <stdio.h>
// int main() {
//     char ch;
//     printf("enter the character :");
//     scanf("%c" , &ch);
//     printf("%c" , ch + 1);
//     return 0;
// }
// #include <stdio.h>
// #include <stdlib.h>
// int main(){
//     char c1, c2;
//     scanf("%c %c" , &c1 , &c2);
//     printf("%d" , abs(c1 - c2));
// }
// #include <stdio.h>
// int main(){
//     int n;
//     printf("enter the number :");
//     scanf("%d" , &n);
//     printf("%s" , (n > 0) ? "positive" : ((n < 0) ? "negative" : "zero"));
// }
// #include <stdio.h>
// int main(){
//     int a,b,c;
//     float d;
//     printf("enter 3 numbers : ");
//     scanf("%d %d %d" , &a , &b , &c);
//     d = (a + b + c) / 3;
//     printf("%.3f" , d);
//     return 0;
// }
// #include <stdio.h>
// #include <ctype.h>
// int main(){
//   char ch;
//   scanf("%c" , &ch);
//   printf("%s" , isalnum(ch) ? "yes" : "no");
// }
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d" , &n);
//     printf("%d" , (n < 0) ? -n : n);
// }
// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d" , &n);
//     printf("%s" , (n % 2 == 0) ? "even" : "odd");
// }
// #include <stdio.h>
// int main(){
//     int n, lasttwo;
//     printf("enter positive integer : ");
//     scanf("%d", &n);
//     lasttwo = n / 100;
//     printf("last two digits = %d", lasttwo);
//     return 0;
// }
// #include <stdio.h>
// int main(){
//     int year;
//     printf("enter the year :");
//     scanf("%d" , &year);
//     printf("%s" , ((year % 400 == 0 && year % 100 != 0) || (year % 400 == 0)) ? "leap year" : "not leap year");
// }
// #include <stdio.h>
// int main(){
//     char ch;
//     scanf("%c" , &ch);
//     printf("%c" , ch + ('a' - 'A'));
// }
// #include <stdio.h>
// #define IS_LOWER(c) (((c) >= 'a' && (c) <= 'z') ? 1 : 0)
// int main(){
//     char ch;
//     printf("enter the charcter :");
//     scanf("%c" , &ch);
//     printf("%d" , IS_LOWER(ch));
// } 