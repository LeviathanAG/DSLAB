#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int x) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = x;
    newNode->next = top;
    top = newNode;
}

int pop() {
    if(top == NULL) return 0;
    struct Node *temp = top;
    int val = temp->data;
    top = top->next;
    free(temp);
    return val;
}

int main() {
    char postfix[100];
    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    for(int i = 0; postfix[i] != '\0'; i++) {
        char c = postfix[i];
        if(isdigit(c))
            push(c - '0'); // assuming single-digit operands
        else {
            int b = pop();
            int a = pop();
            switch(c) {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
                case '^': { int res = 1; for(int j=0;j<b;j++) res*=a; push(res);} break;
            }
        }
    }

    printf("Result of postfix expression: %d\n", pop());
    return 0;
}
