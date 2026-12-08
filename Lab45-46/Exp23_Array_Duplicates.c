#include <stdio.h>

int main()
{
    int arr[50];
    int n, i, j, count, first, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        count = 0;
        for (j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        first = 1;
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                first = 0;
            }
        }

        if (count > 1 && first == 1)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("None");
    }
    printf("\n");
    return 0;
}
