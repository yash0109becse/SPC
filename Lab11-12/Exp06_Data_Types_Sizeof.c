#include <stdio.h>

int main()
{
    int a = 17, b = 5;
    float x = 7.5f, y = 2.0f;

    printf("Data Type            Size (bytes)\n");
    printf("-----------------------------------\n");
    printf("char                 %zu\n", sizeof(char));
    printf("signed char          %zu\n", sizeof(signed char));
    printf("unsigned char        %zu\n", sizeof(unsigned char));
    printf("short int            %zu\n", sizeof(short int));
    printf("int                  %zu\n", sizeof(int));
    printf("unsigned int         %zu\n", sizeof(unsigned int));
    printf("long int             %zu\n", sizeof(long int));
    printf("long long int        %zu\n", sizeof(long long int));
    printf("float                %zu\n", sizeof(float));
    printf("double               %zu\n", sizeof(double));
    printf("long double          %zu\n", sizeof(long double));

    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("x / y = %.2f (x = %.1f, y = %.1f)\n", x / y, x, y);
    return 0;
}
