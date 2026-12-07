#include <stdio.h>

int main()
{
    int ht[100], m, n, key, i, j;

    printf("Enter table size: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter key: ");
        scanf("%d", &key);

        j = key % m;

        while (ht[j] != -1)
            j = (j + 1) % m;

        ht[j] = key;
    }

    printf("\nAddress\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%d\t----\n", i);
        else
            printf("%d\t%d\n", i, ht[i]);
    }

    return 0;
}
