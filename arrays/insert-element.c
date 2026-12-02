#include <stdio.h>

int main() {
    int b[10], n, newElement, position;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    scanf("%d %d", &newElement, &position);
    

    for(int j = n; j > position; j--) {
        b[j] = b[j-1];
    }

    b[position] = newElement;

    for(int i = 0; i <= n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}