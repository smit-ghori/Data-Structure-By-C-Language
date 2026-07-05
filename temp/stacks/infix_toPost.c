#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define max 30

char stack[max];
int top = -1;

int push(char element)
{
    stack[++top] = element;
    return 0;
}

int pop()
{
    return stack[top--];
}

int precedence(char x)
{
    if (x == '+' || x == '-')
        return 1;
    if (x == '/' || x == '*')
        return 2;

    return 0;
}

int infix_to_postfix(char infix[], char postfix[])
{
    int i = 0, j = 0;
    printf("\n");
    while (infix[i] != '\0')
    {
        // is alpha numeric
        if (isalnum(infix[i]))
        {
            postfix[j++] = infix[i];
        }
        else if (infix[i] == '(')
        {
            push(infix[i]);
        }
        else if (infix[i] == ')')
        {
            while (stack[top] != '(')
            {
                postfix[j++] = pop();
            }
            pop(); // pop (
        }
        else
        {
            // pop  from stack which is high priority
            while (top != -1 && precedence(stack[top]) >= precedence(infix[i]))
            {
                // Remove element and print it
                postfix[j++] = pop();
            }

            // push that element after pop all
            push(infix[i]);
        }
        i++;
    }

    // pop remaining
    while (top != -1)
    {
        postfix[j++] = pop();
    }

    // Add terminator to postfix string
    postfix[j] = '\0';

    return 0;
}

int main()
{
    char infix[max], postfix[max];

    printf("\nEnter exp: ");
    scanf("%s", infix);

    infix_to_postfix(infix, postfix);

    printf("\npostfix: %s", postfix);
    return 0;
}