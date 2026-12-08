#include <stdio.h>

int main()
{
    int n, i, a = 0, b = 1, c, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");

    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    printf("(c) Loop 1 to 10 (skip multiples of 3, stop at 8): ");
    for (i = 1; i <= 10; i++)
    {
        if (i % 3 == 0)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }
    printf("\n");

    i = 1;
repeat:
    if (i <= 3)
    {
        printf("    goto iteration %d\n", i);
        i++;
        goto repeat;
    }
    return 0;
}
