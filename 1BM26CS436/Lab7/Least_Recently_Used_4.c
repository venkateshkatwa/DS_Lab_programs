#include <stdio.h>

void slidingWindow(int a[], int n, int k) {
    int dq[100005];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {

        // Remove elements outside window
        while (front <= rear && dq[front] <= i - k)
            front++;

        // Remove smaller elements
        while (front <= rear &&
               a[dq[rear]] < a[i])
            rear--;

        // Insert current index
        dq[++rear] = i;

        // Print maximum
        if (i >= k - 1)
            printf("%d ", a[dq[front]]);
    }
}

int main() {
    int n, k;
    int a[100005];

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter window size: ");
    scanf("%d", &k);

    printf("Maximum elements: ");

    slidingWindow(a, n, k);

    return 0;
}
