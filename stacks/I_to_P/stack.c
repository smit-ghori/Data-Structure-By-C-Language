#include <stdio.h>
#include <stdlib.h>
#define max 5
int stack[10];
int top = -1;

void push()
{
    if (top == max - 1)
    {
        printf("\nStack overflow!!!!!!\n");
    }
    else
    {
        int ele;

        printf("Enter element: ");
        scanf("%d", &ele);

        top++;
        stack[top] = ele;

        printf("Element pushed successfully");
    }
    traversal();
}

void pop()
{
    if (top == -1)
        printf("\n----Stack underlow----\n");
    else
    {
        top--;
        printf("\n\nElement poped successfully!!");
    }
}

void traversal()
{
    printf("\n");

    printf("----Elements in stacks---\n");

    for (int i = top; i >= 0; i--)
    {
        printf("%d\t", stack[i]);
    }
}

void peek()
{
    if (top == -1)
        printf("\n\nStack is emplty!!");
    else
    {
        printf("\n\nTop element of stack %d", stack[top]);
    }
}

void count()
{
    printf("\n\nTotala element in stack: %d", top+1);
}

int main()
{
    int ch;

    do
    {
        printf("\n%45s1.Push", " ");
        printf("\n%45s2.Pop", " ");
        printf("\n%45s3.Peek", " ");
        printf("\n%45s4.Traversal", " ");
        printf("\n%45s5.Count", " ");
        printf("\n%45s6.Exit", " ");
        printf("\n%45sEnter choice: ", " ");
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
            peek();
            break;

        case 4:
            traversal();
            break;

        case 5:
            count();
            break;

        case 6:
            exit(0);

        default:
            printf("\nEnter valid value....");
        }
    } while (1);

    return 0;
}