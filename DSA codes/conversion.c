#include <stdio.h>
#include <ctype.h>  // for isalpha() and isdigit()
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Function to push element to stack
void push(char c) {
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = c;
}

// Function to pop element from stack
char pop() {
    if (top == -1)
        return -1;
    else
        return stack[top--];
}

// Function to get precedence of operators
int precedence(char op) {
    switch (op) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
        default:  return 0;
    }
}

// Main function to convert infix to postfix
void infixToPostfix(char* infix) {
    char postfix[MAX];
    int j = 0;
    
    for (int i = 0; infix[i] != '\0'; i++) {
        char token = infix[i];

        // If operand, add to postfix
        if (isalnum(token)) {
            postfix[j++] = token;
        }
        // If '(', push to stack
        else if (token == '(') {
            push(token);
        }
        // If ')', pop and add to postfix until '(' is found
        else if (token == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[j++] = pop();
            pop();  // remove '('
        }
        // If operator
        else {
            while (top != -1 && precedence(stack[top]) >= precedence(token))
                postfix[j++] = pop();
            push(token);
        }
    }

    // Pop remaining operators
    while (top != -1)
        postfix[j++] = pop();

    postfix[j] = '\0';  

    printf("Postfix expression: %s\n", postfix);
}


int main() {
    char infix[MAX];

    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix);

    return 0;
}
