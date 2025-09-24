#include <stdio.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }
char peek() { return stack[top]; }

int isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int main() {
    char expr[MAX];
    int i, balanced = 1;

    printf("Enter expression: ");
    scanf("%s", expr);

    for(i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];
        if(c == '(' || c == '{' || c == '[')
            push(c);
        else if(c == ')' || c == '}' || c == ']') {
            if(top == -1 || !isMatching(pop(), c)) {
                balanced = 0;
                break;
            }
        }
    }
    if(top != -1) balanced = 0;

    if(balanced)
        printf("Parentheses are balanced.\n");
    else
        printf("Parentheses are not balanced.\n");

    return 0;
}
