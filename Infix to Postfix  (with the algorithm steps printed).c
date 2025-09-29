#include <stdio.h>

char stack[50];
int top = -1;

void push(char c)
{
    top = top + 1;
    stack[top] = c;
}

char pop()
{
    char c = stack[top];
    top = top - 1;
    return c;
}

char peek()
{
    if (top == -1) 
        return '\0';
    return stack[top];
}

void printStack()
{
    if (top == -1)
    {
        printf("Empty");
    }
    else
    {
        for (int i = 0; i <= top; i++)
        {
            printf("%c", stack[i]);
        }
    }
}

void printPostfix(char postfix[], int k)
{
    if (k == 0)
    {
        printf("Empty");
    }
    else
    {
        for (int i = 0; i < k; i++)
        {
            printf("%c", postfix[i]);
        }
    }
}

void printTableRow(char symbol, char postfix[], int k)
{
    printf("%c\t", symbol);
    printStack();
    printf("\t");
    printPostfix(postfix, k);
    printf("\n");
}

int stack_priority(char symbol)
{
    switch(symbol)
    {
        case '+': 
        case '-': return 2;
        case '*': 
        case '/': return 4;
        case '^': return 5;
        case '(': return 0;
        default : return -1;
    }
}

int input_priority(char symbol)
{
    switch(symbol)
    {
        case '+': 
        case '-': return 1;
        case '*': 
        case '/': return 3;
        case '^': return 6;
        case '(': return 7;
        default : return -1;
    }
}

void main()
{
    char infix[50], postfix[50];
    int i = 0, k = 0;
    char symbol;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    printf("\nSymbol\tStack\tPostfix\n");
    

    while(infix[i] != '\0')
    {
        symbol = infix[i];

        if((symbol >= 'a' && symbol <= 'z') || 
           (symbol >= 'A' && symbol <= 'Z') || 
           (symbol >= '0' && symbol <= '9'))
        {
            postfix[k] = symbol;
            k = k + 1;
        }
        else if(symbol == ')')
        {
            while(stack[top] != '(')
            {
                postfix[k] = pop();
                k = k + 1;
            }
            pop();
        }
        else
        {
            while(top != -1 && 
                  input_priority(symbol) <= stack_priority(stack[top]))
            {
                postfix[k] = pop();
                k = k + 1;
            }
            push(symbol);
        }

        printTableRow(symbol, postfix, k);
        i = i + 1;
    }

    while(top != -1)
    {
        postfix[k] = pop();
        k = k + 1;
        printTableRow(' ', postfix, k);
    }

    postfix[k] = '\0';
    printf("\nPostfix Expression is: %s\n", postfix);
}