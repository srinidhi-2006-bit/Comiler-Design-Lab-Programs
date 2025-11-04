#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    if (top == -1)
        return '\0';
    return stack[top--];
}

char peek() {
    if (top == -1)
        return '\0';
    return stack[top];
}

int precedence(char op) {
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0;
}

int isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

void printStack() {
    for (int i = 0; i <= top; i++)
        printf("%c", stack[i]);
}

int main() {
    char exp[MAX];
    printf("Enter expression (e.g. a+b*c): ");
    scanf("%s", exp);

    int len = strlen(exp);
    printf("\n%-15s %-15s %-15s\n", "STACK", "INPUT", "ACTION");

    int i = 0;
    while (i < len) {
        char symbol = exp[i];

        if (isalnum(symbol)) {
            // Operand → Shift
            push(symbol);
            printf("%-15s %-15s %-15s\n", stack, exp + i + 1, "Shift (operand)");
            i++;
        } else if (isOperator(symbol)) {
            // Operator → Shift or Reduce
            while (top >= 1 && isOperator(peek()) &&
                   precedence(peek()) >= precedence(symbol)) {
                pop();
                printf("%-15s %-15s %-15s\n", stack, exp + i, "Reduce (pop operator)");
            }
            push(symbol);
            printf("%-15s %-15s %-15s\n", stack, exp + i + 1, "Shift (operator)");
            i++;
        } else {
            printf("Invalid symbol %c\n", symbol);
            return 0;
        }
    }

    // Final reduction
    while (top > 0) {
        pop();
        printf("%-15s %-15s %-15s\n", stack, "", "Reduce (pop operator)");
    }

    printf("\nParsing successful!\n");
    return 0;
}

/*
Enter expression (e.g. a+b*c): a+b*c

STACK           INPUT           ACTION
a               +b*c            Shift (operand)
a+              b*c             Shift (operator)
a+b             *c              Shift (operand)
a+b*            c               Shift (operator)
a+b*c                           Shift (operand)
a+b*c                           Reduce (pop operator)
a+b*c                           Reduce (pop operator)
a+b*c                           Reduce (pop operator)
a+b*c                           Reduce (pop operator)

Parsing successful!
*/