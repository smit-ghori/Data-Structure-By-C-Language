#include <stdio.h>
#include <stdlib.h>
#define size 5
int queue[size];
int front = -1, rear = -1;

int underflow()
{
    return (front == -1 && rear == -1);
}

int overflow()
{
    return ((rear + 1) % size == front);
}

int enqueue()
{
    int element;

    if (overflow())
    {
        printf("\nQueue is full");
        return 0;
    }

    if (front == -1 && rear == -1)
    {
        printf("\nEnter element: ");
        scanf("%d", &element);
        
        rear = (rear + 1) % size;
        front = 0;

        queue[rear] = element;
        return 0;
    }

    printf("\nEnter element: ");
    scanf("%d", &element);

    rear = (rear + 1) % size;
    queue[rear] = element;

    return 0;
}

int dequeue()
{
    if (underflow())
    {
        printf("\nUnderflow");
        return 0;
    }
    if (front == rear)
    {
        printf("\nDequeued element: %d", queue[front]);
        front = -1;
        rear = -1;
        return 0;
    }
    printf("\nDequeued element: %d", queue[front]);
    front = (front + 1) % size;

    return 0;
}

int traversal()
{
    if (underflow())
    {
        printf("\nUnderflow");
        return 0;
    }

    printf("\n");
    for (int i = front;; i = (i + 1) % size)
    {
        printf("%d\t", queue[i]);

        if (i == rear)
        {
            break;
        }
    }
    return 0;
}

int main()
{
    int ch, data;

    while (1)
    {
        printf("\n\n%50s1. Enqueue", " ");
        printf("\n%50s2. Dequeue", " ");
        printf("\n%50s3. Traversal", " ");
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