#include <stdio.h>
#include <string.h>

void my_strrev(char *s)
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main()
{
    char s1[50], s2[50], temp[100];
    int choice, r;

    printf("Enter first string : ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do
    {
        printf("\n====== STRING MENU ======\n");
        printf("1. strlen   2. strcpy   3. strcat\n");
        printf("4. strcmp   5. strrev   6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of \"%s\" = %d, length of \"%s\" = %d\n",
                       s1, (int)strlen(s1), s2, (int)strlen(s2));
                break;
            case 2:
                strcpy(temp, s2);
                printf("Copy of second string = %s\n", temp);
                break;
            case 3:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string = %s\n", temp);
                break;
            case 4:
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Strings are equal\n");
                else if (r < 0)
                    printf("\"%s\" is smaller than \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\"\n", s1, s2);
                break;
            case 5:
                strcpy(temp, s1);
                my_strrev(temp);
                printf("Reverse of \"%s\" = %s\n", s1, temp);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
