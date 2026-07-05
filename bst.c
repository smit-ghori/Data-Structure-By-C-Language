#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *left, *right;
};

struct node *createNode(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node *insertNode(struct node *currNode, int data)
{
    if (currNode == NULL)
    {
        return createNode(data);
    }
    if (data < currNode->data)
    {
        currNode->left = insertNode(currNode->left, data);
    }
    if (data > currNode->data)
    {
        currNode->right = insertNode(currNode->right, data);
    }

    return currNode;
}

int inorderTraversal(struct node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    inorderTraversal(root->left);
    printf("%d\t", root->data);
    inorderTraversal(root->right);

    return 0;
}

int main()
{
    struct node *root = NULL;
    root = insertNode(root, 12);
    root = insertNode(root, 3);
    root = insertNode(root, 2);
    root = insertNode(root, 82);
    root = insertNode(root, 22);

    inorderTraversal(root);
    return 0;
}