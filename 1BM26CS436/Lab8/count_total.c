#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create()
{
    int x;
    struct node *newnode;

    printf("Enter data (-1 for no child): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = x;

    printf("Enter left child of %d\n", x);
    newnode->left = create();

    printf("Enter right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int height(struct node *root)
{
    int left, right;

    if(root == NULL)
        return 0;

    left = height(root->left);
    right = height(root->right);

    return 1 + max(left, right);
}

int main()
{
    struct node *root = create();

    printf("Height of tree = %d", height(root));

    return 0;
}
