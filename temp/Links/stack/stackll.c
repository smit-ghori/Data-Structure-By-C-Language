#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *top = NULL;

struct node *createNode()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter data: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    return newNode;
}

int push()
{
    struct node *newNode, *temp;
    if (top == NULL)
    {
        newNode = createNode();
        top = newNode;
        return 0;
    }
    newNode = createNode();
    newNode->next = top;
    top = newNode;
    return 0;
}

int pop()
{
    struct node *temp = top;
    if (top == NULL)
    {
        printf("\nEmpty");
        return 0;
    }

    top = top->next;
    free(temp);
}

int traversal()
{
    if (top == NULL)
    {
        printf("\nEmpty");
        return 0;
    }

    for (struct node *temp = top; temp != NULL; temp = temp->next)
    {
        printf("%d\t", temp->data);
    }

    return 0;
}

int main()
{
    int ch, data;

    while (1)
    {
        printf("\n\n%50s1. push", " ");
        printf("\n%50s2. pop", " ");
        printf("\n%50s3. traversal", " ");
        printf("\n%50s0. Exit", " ");
        printf("\n%50sEnter choice: ", " ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;

        case 3:
            traversal();
            break;

        case 0:
            exit(0);
            break;

        default:
            printf("\n----------Enter Valid Choice---------");
            break;
        }
    }
    return 0;
}