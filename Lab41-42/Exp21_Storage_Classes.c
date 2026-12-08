#include <stdio.h>

int globalVar = 100;

void counter(void)
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int r = 20;
    int i;
    extern int sharedValue;

    printf("register r = %d\n", r);
    printf("extern globalVar = %d, sharedValue = %d\n\n", globalVar, sharedValue);

    printf("Calling counter() three times:\n");
    for (i = 0; i < 3; i++)
        counter();
    return 0;
}

int sharedValue = 500;
