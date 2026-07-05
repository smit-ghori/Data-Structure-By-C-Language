#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *leftChild;
    struct Node *rightChild;
};

struct Node *createNode(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->leftChild = NULL;
    newNode->rightChild = NULL;

    return newNode;
}

struct Node *insertNode(struct Node *currentNode, int value)
{
    if (currentNode == NULL)
    {
        return createNode(value);
    }

    // Go to left subtree
    if (value < currentNode->data)
    {
        currentNode->leftChild = insertNode(currentNode->leftChild, value);
    }

    // Go to right subtree
    else if (value > currentNode->data)
    {
        currentNode->rightChild = insertNode(currentNode->rightChild, value);
    }

    return currentNode;
}

void inorderTraversal(struct Node *currentNode)
{
    if (currentNode == NULL)
        return;

    inorderTraversal(currentNode->leftChild);

    printf("%d ", currentNode->data);

    inorderTraversal(currentNode->rightChild);
}

int main()
{
    struct Node *rootNode = NULL;

    rootNode = insertNode(rootNode, 50);
    rootNode = insertNode(rootNode, 30);
    rootNode = insertNode(rootNode, 70);
    rootNode = insertNode(rootNode, 1);
    rootNode = insertNode(rootNode, 33);
    rootNode = insertNode(rootNode, 100);

    inorderTraversal(rootNode);

    return 0;
}