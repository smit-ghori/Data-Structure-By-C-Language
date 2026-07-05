#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *front = NULL, *rear = NULL;

struct node *createNode()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter element: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    return newNode;
}

int enqueue()
{
    struct node *newNode;
    if (front == NULL && rear == NULL)
    {
        newNode = createNode();
        front = newNode;
        rear = newNode;
        return 0;
    }

    newNode = createNode();
    rear->next = newNode;
    rear = newNode;

    return 0;
}

int dequeue()
{
    struct node *temp;
    if (front == NULL && rear == NULL)
    { 
        printf("\nEmpty");
        return 0;
    }
    temp = front;
    front = front->next;
    free(temp);
    printf("\nDequeued!!!");
    return 0;
}

int traversal()
{
    printf("\n");
    for (struct node *temp = front; temp != NULL; temp = temp->next)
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
        printf("\n\n%50s1. enqueue", " ");
        printf("\n%50s2. dequeue", " ");
        printf("\n%50s3. traversal", " ");
        printf("\n%50s0. Exit", " ");
        printf("\n%50sEnter choice: ", " ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            enqueue();
            break;

        case 2:
            dequeue();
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