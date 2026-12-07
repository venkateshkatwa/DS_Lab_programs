#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create circular linked list
void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while(temp->next != head)
                temp = temp->next;

            temp->next = newnode;
            newnode->next = head;
        }
    }
}

// Insert at given position (1-based)
void insertPosition()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        newnode = malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while(temp->next != head)
                temp = temp->next;

            newnode->next = head;
            temp->next = newnode;
            head = newnode;
        }

        return;
    }

    if(head == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos - 1 && temp->next != head; i++)
        temp = temp->next;

    if(i != pos - 1)
    {
        printf("Invalid position\n");
        return;
    }

    newnode = malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;
}

// Delete node based on value
void deleteNode()
{
    struct node *temp, *prev;
    int value;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter value to delete: ");
    scanf("%d", &value);

    temp = head;
    prev = NULL;

    do
    {
        if(temp->data == value)
            break;

        prev = temp;
        temp = temp->next;

    } while(temp != head);

    if(temp->data != value)
    {
        printf("Node not found\n");
        return;
    }

    // Only one node
    if(temp == head && temp->next == head)
    {
        head = NULL;
    }
    else if(temp == head)
    {
        prev = head;

        while(prev->next != head)
            prev = prev->next;

        head = head->next;
        prev->next = head;
    }
    else
    {
        prev->next = temp->next;
    }

    free(temp);

    printf("Node deleted\n");
}

// Display circular linked list
void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Circular Linked List: ");

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;

    } while(temp != head);

    printf("HEAD\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Create");
        printf("\n2. Insert Position");
        printf("\n3. Delete");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: create(); break;
            case 2: insertPosition(); break;
            case 3: deleteNode(); break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}
