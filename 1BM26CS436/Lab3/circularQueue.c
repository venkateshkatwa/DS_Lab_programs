#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int x;
    if ((rear + 1) % MAX == front)
        printf("Queue Overflow\n");

    else
    {
        printf("Enter Element: ");
        scanf("%d", &x);
        if (front == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % MAX;
        }
        queue[rear] = x;
    }
}
void Delete()
{
    if (front == -1)
        printf("Queue Underflow\n");

    else
    {
        printf("Deleted: %d\n", queue[front]);
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

void display()
{
    int i;
    if (front == -1)
        printf("Queue is empty\n");

    else
    {
        printf("Queue: ");
        i = front;

        while (1)
        {
            printf("%d ", queue[i]);

            if (i == rear)
                break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1. Insert  2. Delete  3. Display  4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:insert();break;
            case 2:Delete();break;
            case 3:display();break;
            case 4:return 0;
            default:printf("Invalid choice\n");
        }
    }
}
