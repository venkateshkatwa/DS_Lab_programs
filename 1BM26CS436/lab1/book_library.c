#include <stdio.h>

struct Book
{
    char title[50];
    char author[50];
    int year;
};

int main()
{
    struct Book b[50];
    int n, i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter title, author and year:\n");
        scanf("%s%s%d", b[i].title, b[i].author, &b[i].year);
    }

    printf("\nBook Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nTitle: %s", b[i].title);
        printf("\nAuthor: %s", b[i].author);
        printf("\nYear: %d\n", b[i].year);
    }

    return 0;
}
