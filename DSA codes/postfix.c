#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

#define MAX 100

int stack[MAX];
int top = -1;

// Push function
void push(int value) {
    if (top >= MAX - 1) {
        printf("Stack Overflow\n");
        exit(1);
    }
    stack[++top] = value;
}

// Pop function
int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        exit(1);
    }
    return stack[top--];
}

// Function to evaluate postfix expression
int evaluatePostfix(char* expr) {
    char* token = strtok(expr, " \n");
    while (token != NULL) {
        // If the token is an operand (number)
        if (isdigit(token[0]) || (token[0] == '-' && isdigit(token[1]))) {
            push(atoi(token));
        }
        // If the token is an operator
        else if (strlen(token) == 1) {
            int val2 = pop();
            int val1 = pop();
            switch (token[0]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
                case '^': push((int)pow(val1, val2)); break;
                default:
                    printf("Invalid operator: %s\n", token);
                    exit(1);
            }
        } else {
            printf("Invalid token: %s\n", token);
            exit(1);
        }

        token = strtok(NULL, " \n");
    }

    return pop();  // Final result
}

int main() {
    char postfix[MAX];

    printf("Enter postfix expression ( with space):\n");
    fgets(postfix, MAX, stdin);

    int result = evaluatePostfix(postfix);
    printf("Result = %d\n", result);

    return 0;
}
