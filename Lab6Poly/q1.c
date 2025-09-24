#include <stdio.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top = -1;

// Stack operations
void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }

int main() {
    char str[MAX], rev[MAX];
    int i, n;
    
    printf("Enter a string: ");
    scanf("%s", str);
    n = strlen(str);

    // Push all characters onto stack
    for(i = 0; i < n; i++) push(str[i]);

    // Pop to get reversed string
    for(i = 0; i < n; i++) rev[i] = pop();
    rev[n] = '\0';

    if(strcmp(str, rev) == 0)
        printf("The string '%s' is a palindrome.\n", str);
    else
        printf("The string '%s' is not a palindrome.\n", str);

    return 0;
}
