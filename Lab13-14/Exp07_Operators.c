#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("a = %d, b = %d\n\n", a, b);

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\na > b  : %d\na < b  : %d\n",
           a == b, a != b, a > b, a < b);
    printf("a >= b : %d\na <= b : %d\n", a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>5) : %d\n(a>5 || b>5) : %d\n!(a>5)       : %d\n",
           (a > 5 && b > 5), (a > 5 || b > 5), !(a > 5));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   : %d\n", c);
    c += b;  printf("c += b  : %d\n", c);
    c -= 3;  printf("c -= 3  : %d\n", c);
    c *= 2;  printf("c *= 2  : %d\n", c);
    c /= 4;  printf("c /= 4  : %d\n", c);
    c %= 5;  printf("c %%= 5  : %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    c = a++;  printf("c = a++ : c = %d, a = %d (use, then increment)\n", c, a);
    c = ++a;  printf("c = ++a : c = %d, a = %d (increment, then use)\n", c, a);
    c = b--;  printf("c = b-- : c = %d, b = %d (use, then decrement)\n", c, b);
    c = --b;  printf("c = --b : c = %d, b = %d (decrement, then use)\n", c, b);

    a = 12; b = 5;
    printf("\n--- Bitwise (a = %d, b = %d) ---\n", a, b);
    printf("a & b  : %d\na | b  : %d\na ^ b  : %d\n", a & b, a | b, a ^ b);
    printf("~a     : %d\na << 1 : %d\na >> 1 : %d\n", ~a, a << 1, a >> 1);
    return 0;
}
