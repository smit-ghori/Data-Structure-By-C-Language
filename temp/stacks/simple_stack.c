#include <stdio.h>
#include <stdlib.h>
#define size 5
int stack[size];
int top = -1;

int overflow()
{
    if (top == size - 1)
    {
        return 1;
    }

    return 0;
}

int push()
{
    int element;

    if (overflow() == 1)
    {
        printf("\nStack is full");
        return 0;
    }

    if (top == -1)
    {
        top++;
        printf("\nEnter element: ");
        scanf("%d", &element);
        stack[top] = element;
        printf("\nElement pushed!!");
    }
    else
    {
        top++;
        printf("\nEnter element: ");
        scanf("%d", &element);
        stack[top] = element;
        printf("\nElement pushed");
    }

    return 0;
}

int pop()
{
    if (top == -1)
    {
        printf("\nStack is empty!");
        return 0;
    }

    printf("\nPopped: %d", stack[top]);
    top--;
    return 0;
}

int traversal()
{
    if (top == -1)
    {
        printf("\nStack is empty");
        return 0;
    }

    printf("\n");
    for (int i = top; i >= 0; i--)
    {
        printf("%d, ", stack[i]);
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