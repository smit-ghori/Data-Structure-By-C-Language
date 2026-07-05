#include <stdio.h>
#include <string.h>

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

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 0;
    else if (op == '*' || op == '/')
        return 1;
    else if (op == '^')
        return 2;
    else
        return -1;
}

void postFix(char inFIx[])
{
    char print_post[20], ch, x;
    int i = 0, pos = 0;

    // push('#');
    ch = inFIx[i];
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
                print_post[pos] = x;
                pos++;
            }
            break;

        case '+':
        case '-':
        case '*':
        case '/':
        case '^':
            while (precedence(stack[top]) >= precedence(ch))
            {
                x = pop();
                print_post[pos] = x;
                pos++;
            }
            push(ch);
            break;

        default:
            print_post[pos] = ch;
            pos++;
            break;
        }

        i++;
        ch = inFIx[i];
    }
    while (top != -1)
    {
        x = pop();
        print_post[pos] = x;
        pos++;
    }

    // terminate postfix string
    print_post[pos] = '\0';
    printf("\n\nPost fix: %s ", print_post);
}

int main()
{
    char inFix[20];
    printf("\nEnter the infix expression: ");
    gets(inFix);

    postFix(inFix);
    return 0;
}