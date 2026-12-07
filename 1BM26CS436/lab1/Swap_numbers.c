#include <stdio.h>

void swapValue(int a, int b)
{
    int t = a;
    a = b;
    b = t;
    printf("Call by Value: %d %d\n", a, b);
}

void swapReference(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    swapValue(a, b);
    swapReference(&a, &b);

    printf("Call by Reference: %d %d", a, b);

    return 0;
}
