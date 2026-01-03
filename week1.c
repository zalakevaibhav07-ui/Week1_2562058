#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

/* Push function */
void push(char ch) {
    stack[++top] = ch;
}

/* Pop function */
char pop() {
    return stack[top--];
}

/* Check matching brackets */
int isMatchingPair(char open, char close) {
    if (open == '(' && close == ')')
        return 1;
    if (open == '{' && close == '}')
        return 1;
    if (open == '[' && close == ']')
        return 1;
    return 0;
}

/* Main function */
int main() {
    char expr[MAX];
    int i;

    printf("Enter an expression: ");
    scanf("%s", expr);

    for (i = 0; i < strlen(expr); i++) {

        /* If opening bracket, push */
        if (expr[i] == '(' || expr[i] == '{' || expr[i] == '[') {
            push(expr[i]);
        }

        /* If closing bracket */
        else if (expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {

            if (top == -1) {
                printf("Parentheses are NOT Balanced\n");
                return 0;
            }

            if (!isMatchingPair(pop(), expr[i])) {
                printf("Parentheses are NOT Balanced\n");
                return 0;
            }
        }
    }

    if (top == -1)
        printf("Parentheses are Balanced\n");
    else
        printf("Parentheses are NOT Balanced\n");

    return 0;
}