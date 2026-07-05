#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *leftchild, *rightchild;
};

struct node *createNode(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->leftchild = NULL;
    newNode->rightchild = NULL;
    return newNode;
}

struct node *insertNode(struct node *currentNode, int data)
{
    if (currentNode == NULL)
    {
        return createNode(data);
    }

    if (data < currentNode->data)
    {
        currentNode->leftchild = insertNode(currentNode->leftchild, data);
    }

    if (data > currentNode->data)
    {
        currentNode->rightchild = insertNode(currentNode->rightchild, data);
    }

    return currentNode;
}

int inorderTraversal(struct node *currentNode)
{
    if (currentNode == NULL)
    {
        return 0;
    }

    inorderTraversal(currentNode->leftchild);
    printf("%d\t", currentNode->data);
    inorderTraversal(currentNode->rightchild);
    return 0;
}

int main()
{
    struct node *rootnode = NULL;
    rootnode = insertNode(rootnode, 12);
    rootnode = insertNode(rootnode, 4);
    rootnode = insertNode(rootnode, 2);
    rootnode = insertNode(rootnode, 62);
    rootnode = insertNode(rootnode, 42);

    inorderTraversal(rootnode);

    return 0;
}