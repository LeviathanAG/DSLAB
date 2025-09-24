#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct Node {
    char data;
    struct Node *next;
};

struct Node *top = NULL;

void push(char c) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = c;
    newNode->next = top;
    top = newNode;
}

char pop() {
    if(top == NULL) return '\0';
    struct Node *temp = top;
    char c = temp->data;
    top = top->next;
    free(temp);
    return c;
}

char peek() {
    if(top == NULL) return '\0';
    return top->data;
}

int precedence(char op) {
    if(op == '^') return 3;
    if(op == '*' || op == '/') return 2;
    if(op == '+' || op == '-') return 1;
    return 0;
}

int main() {
    char infix[100], postfix[100];
    int i = 0, k = 0;
    printf("Enter infix expression: ");
    scanf("%s", infix);

    while(infix[i] != '\0') {
        char c = infix[i];
        if(isalnum(c))
            postfix[k++] = c;
        else if(c == '(')
            push(c);
        else if(c == ')') {
            while(top != NULL && peek() != '(')
                postfix[k++] = pop();
            pop(); // remove '('
        } else {
            while(top != NULL && precedence(peek()) >= precedence(c))
                postfix[k++] = pop();
            push(c);
        }
        i++;
    }
    while(top != NULL)
        postfix[k++] = pop();

    postfix[k] = '\0';
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
