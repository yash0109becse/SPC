#include <stdio.h>

int main()
{
    int a, b, c, max;
    int p = 7, q = 2;
    float f = 9.78f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type casting ---\n");
    printf("p / q          = %d  (integer division)\n", p / q);
    printf("(float)p / q   = %.2f (int to float)\n", (float)p / q);
    printf("(int)%.2f     = %d (float to int, fraction lost)\n", f, (int)f);
    printf("(int)'%c'      = %d (char to int, ASCII value)\n", ch, (int)ch);
    printf("(char)%d      = %c (int to char)\n", 98, (char)98);
    printf("(float)'%c'    = %.1f (char to float)\n", ch, (float)ch);
    return 0;
}
