#include <stdio.h>
char infix[20];
char postFix[20];
int pos = 0;
char stack[20];
int top = -1;

void push(char element)
{
    top++;
    stack[top] = element;
}
int pop()
{
    return stack[top--];
}

int precedence(char op)
{
    switch (op)
    {
    case '+':
    case '-':
        return 0;
        break;

    case '*':
    case '/':
        return 1;
        break;

    case '^':
        return 2;
        break;

    default:
        return -1;
        break;
    }
}

void to_postFix()
{
    char ch = infix[0], i = 0, temp;
    while (ch != '\0')
    {
        switch (ch)
        {
        case '(':
            push(ch);
            break;

        case ')':
            while (temp = pop() != '(')
            {
                postFix[pos] = temp;
                pos++;
            }
            break;

        case '+':
        case '-':
        case '*':
        case '/':
        case '^':
            if (precedence(stack[top]) >= precedence(ch))
            {
                temp = pop();
                postFix[pos] = temp;
                pos++;
            }
            push(ch);
            break;

        default:
            break;
        }
        i++;
        ch = infix[i];
    }
}
int main()
{
    printf("Enter infix notation: ");
    gets(infix);
    to_postFix();
    return 0;
}