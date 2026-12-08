#include <stdio.h>

int main()
{
    char ch;
    int n;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        switch (ch)
        {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                printf("%c is a Vowel\n", ch);
                break;
            default:
                printf("%c is a Consonant\n", ch);
        }
    }
    else
    {
        printf("%c is not an alphabet\n", ch);
    }

    printf("\nEnter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("%d is Positive\n", n);
            break;
        case -1:
            printf("%d is Negative\n", n);
            break;
        case 0:
            printf("The number is Zero\n");
            break;
    }
    return 0;
}
