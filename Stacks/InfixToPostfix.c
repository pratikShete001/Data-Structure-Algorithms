#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

void push(char ch) { stack[++top] = ch; }
char pop(void) { return stack[top--]; }
char peek(void) { return stack[top]; }
int precedence(char ch) {
    if (ch == '^') return 3;
    if (ch == '/' || ch == '*') return 2;
    if (ch == '+' || ch == '-') return 1;
    return 0;
}
int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^';
}

void infixToPostfix(char infix[], char postfix[]) {
    int i = 0, j = 0;
    top = -1;
    while (infix[i] != '\0') {
        char ch = infix[i++];
        if (isalnum((unsigned char)ch)) postfix[j++] = ch;
        else if (ch == '(') push(ch);
        else if (ch == ')') {
            while (top != -1 && peek() != '(') postfix[j++] = pop();
            if (top != -1) pop();
        } else if (isOperator(ch)) {
            while (top != -1 && peek() != '(' &&
                   (precedence(peek()) > precedence(ch) ||
                    (precedence(peek()) == precedence(ch) && ch != '^')))
                postfix[j++] = pop();
            push(ch);
        }
    }
    while (top != -1) postfix[j++] = pop();
    postfix[j] = '\0';
}

int main(void) {
    char infix[100], postfix[100];
    printf("Enter infix expression: ");
    if (scanf("%99s", infix) != 1) return 1;
    infixToPostfix(infix, postfix);
    printf("Postfix expression is: %s\n", postfix);
    return 0;
}
