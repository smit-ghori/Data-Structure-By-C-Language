#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *create()
{
    int x;
    printf("\nEnter data (-1 for no node): ");
    scanf("%d", &x);

    if (x == -1)
    {
        return NULL;
    }

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = x;

    printf("Enter <- of %d:", x);
    newNode->left = create();

    printf("Enter -> of %d:", x);
    newNode->right = create();

    return newNode;
}

void inorder(struct node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main()
{
    struct node *root = NULL;

    root = create();

    printf("\nInorder Traversal: ");
    inorder(root);

    return 0;
}