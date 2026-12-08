#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex r;
    r.real = x.real + y.real;
    r.imag = x.imag + y.imag;
    return r;
}

void display(struct Complex z)
{
    if (z.imag >= 0)
        printf("%.1f + %.1fi", z.real, z.imag);
    else
        printf("%.1f - %.1fi", z.real, -z.imag);
}

int main()
{
    struct Complex c1, c2, result;

    printf("Enter real and imaginary part of first number : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = add(c1, c2);

    printf("\n(");  display(c1);
    printf(") + ("); display(c2);
    printf(") = ");  display(result);
    printf("\n");
    return 0;
}
