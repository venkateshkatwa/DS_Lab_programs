#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff, exp;
    struct node *next;
};

// Create polynomial
struct node* create()
{
    struct node *head = NULL, *newnode, *temp;
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));

        printf("Enter coefficient and exponent: ");
        scanf("%d%d", &newnode->coeff, &newnode->exp);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    return head;
}

// Add two polynomials
struct node* add(struct node *p1, struct node *p2)
{
    struct node *p3 = NULL, *newnode, *temp;

    while(p1 != NULL && p2 != NULL)
    {
        newnode = malloc(sizeof(struct node));

        if(p1->exp == p2->exp)
        {
            newnode->coeff = p1->coeff + p2->coeff;
            newnode->exp = p1->exp;

            p1 = p1->next;
            p2 = p2->next;
        }
        else if(p1->exp > p2->exp)
        {
            newnode->coeff = p1->coeff;
            newnode->exp = p1->exp;

            p1 = p1->next;
        }
        else
        {
            newnode->coeff = p2->coeff;
            newnode->exp = p2->exp;

            p2 = p2->next;
        }

        newnode->next = NULL;

        if(p3 == NULL)
            p3 = newnode;
        else
        {
            temp = p3;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    // Copy remaining terms of P1
    while(p1 != NULL)
    {
        newnode = malloc(sizeof(struct node));

        newnode->coeff = p1->coeff;
        newnode->exp = p1->exp;
        newnode->next = NULL;

        if(p3 == NULL)
            p3 = newnode;
        else
        {
            temp = p3;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }

        p1 = p1->next;
    }

    // Copy remaining terms of P2
    while(p2 != NULL)
    {
        newnode = malloc(sizeof(struct node));

        newnode->coeff = p2->coeff;
        newnode->exp = p2->exp;
        newnode->next = NULL;

        if(p3 == NULL)
            p3 = newnode;
        else
        {
            temp = p3;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }

        p2 = p2->next;
    }

    return p3;
}

// Display polynomial
void display(struct node *head)
{
    struct node *temp = head;

    while(temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->exp);

        temp = temp->next;

        if(temp != NULL)
            printf(" + ");
    }

    printf("\n");
}

int main()
{
    struct node *p1, *p2, *p3;

    printf("\nEnter First Polynomial\n");
    p1 = create();

    printf("\nEnter Second Polynomial\n");
    p2 = create();

    printf("\nFirst Polynomial: ");
    display(p1);

    printf("Second Polynomial: ");
    display(p2);

    p3 = add(p1, p2);

    printf("\nResultant Polynomial: ");
    display(p3);

    return 0;
}
