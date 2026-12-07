#include <stdio.h>
#include <limits.h>

int find132pattern(int a[], int n) {
    int stack[100005];
    int top = -1;

    int second = INT_MIN;

    for (int i = n - 1; i >= 0; i--) {

        if (a[i] < second)
            return 1;

        while (top != -1 && a[i] > stack[top]) {
            second = stack[top];
            top--;
        }

        stack[++top] = a[i];
    }

    return 0;
}

int main() {
    int n, a[100005];

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    if (find132pattern(a, n))
        printf("132 Pattern Found");
    else
        printf("132 Pattern Not Found");

    return 0;
}
