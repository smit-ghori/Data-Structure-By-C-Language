#include <stdio.h>
#include <stdlib.h>

#define size 5
int queue[size];
int front = -1, rear = -1;

int isFull()
{
    // changes
    return ((rear + 1) % size == front);
}

int isEmpty()
{
    return (front == -1 && rear == -1);
}

void traversal()
{
    if (isEmpty())
    {
        printf("\nQueue is empty\n");
        return;
    }

    printf("\nQueue: [ ");
    int i = front;

    // changes
    while (1)
    {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % size;
    }
    printf("]\n");
}

void equeue()
{
    int element;

    if (isFull())
    {
        printf("\nQueue is full!!\n");
        return;
    }

    printf("\nEnter element: ");
    scanf("%d", &element);

    if (isEmpty())
        front = rear = 0;
    else
        // Changes
        rear = (rear + 1) % size;

    queue[rear] = element;
    printf("Element inserted\n");
    traversal();
}

void dequeue()
{
    if (isEmpty())
    {
        printf("\nQueue is empty\n");
        return;
    }

    printf("\n%d is deleted\n", queue[front]);

    if (front == rear)
        front = rear = -1;
    else
        // Changes in front increment
        front = (front + 1) % size;

    traversal();
}

void peek()
{
    if (isEmpty())
        printf("\nQueue is empty\n");
    else
        printf("\nFront element: %d\n", queue[front]);
}

int main()
{
    int ch;
    while (1)
    {
        printf("\n\nfront: %d", front);
        printf("\nRear: %d", rear);
        printf("\n\n1.Enqueue\n2.Dequeue\n3.Traversal\n4.Peek\n5.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            equeue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            traversal();
            break;
        case 4:
            peek();
            break;
        case 5:
            exit(0);
        default:
            printf("\nInvalid choice\n");
        }
    }
}
