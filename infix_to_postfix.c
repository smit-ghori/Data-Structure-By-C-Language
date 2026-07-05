#include <stdio.h>
char infix[20];

char postfix[20];
int pos = 0;

char stack[20];
int top = -1;

void push(char element)
{
    top++;
    stack[top] = element;
}
char pop()
{
    return stack[top--];
}

int precedence(char ch)
{
    if (ch == '+' || ch == '-')
        return 0;
    else if (ch == '/' || ch == '*')
        return 1;
    else if (ch == '^')
    {
        return 2;
    }
    else
    {
        return -1;
    }
}

void convert_to_postfix()
{
    char ch = infix[0], x;
    int i = 0, p;
    while (ch != '\0')
    {
        switch (ch)
        {
        case '(':
            push(ch);
            break;

        case ')':
            while ((x = pop()) != '(')
            {
                postfix[pos] = x;
                pos++;
            }
            break;

        case '+':
        case '-':
        case '*':
        case '/':
        case '^':
            p = precedence(ch);
            if (precedence(stack[top]) >= p)
            {
                x = pop();
                postfix[pos] = x;
                pos++;
            }
            push(ch);
            break;

        default:
            postfix[pos] = ch;
            pos++;
            break;
        }

        // Read character
        i++;
        ch = infix[i];
    }

    // Make empty stack
    while (top != -1)
    {
        x = pop();
        postfix[pos] = x;
        pos++;
    }

    printf("\n\nPostfix: %s", postfix);
}

int main()
{
    printf("Enter string: ");
    gets(infix);

    convert_to_postfix();
    return 0;
}