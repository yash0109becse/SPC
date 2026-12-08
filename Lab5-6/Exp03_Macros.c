#include <stdio.h>

#define PI 3.14159
#define MAX_SIZE 100
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5.0;

    printf("College  : %s\n", COLLEGE);
    printf("PI       : %.5f\n", PI);
    printf("MAX_SIZE : %d\n", MAX_SIZE);
    printf("Square of 7 = %d\n", SQUARE(7));
    printf("Area of circle = %.2f\n", PI * r * r);

    // printf("This line is a comment, so it will not run\n");
    /* printf("This line is also a comment\n"); */

    return 0;
}
