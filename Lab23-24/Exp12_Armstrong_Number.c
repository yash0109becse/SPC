#include <stdio.h>

int main()
{
    int n, temp, digit, count, p, sum = 0;
    long power;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n, count = 0; temp > 0; temp /= 10)
        count++;

    for (temp = n; temp > 0; temp /= 10)
    {
        digit = temp % 10;
        power = 1;
        for (p = 1; p <= count; p++)
            power *= digit;
        sum += power;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is NOT an Armstrong number\n", n);
    return 0;
}
