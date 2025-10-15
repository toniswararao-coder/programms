#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#define MAX 20
void push(int);
int pop();
int peek();
int evaluation_of_postfix(char*);
int stack[MAX], top = -1;
void push(int n) 
{
	top++;
    stack[top] = n;
}
int pop()
{
    int n = stack[top];
    top--;
    return n;
}
int peek() 
{
    return stack[top];
}
int evaluation_of_postfix(char *exp)
 {
    int a=0,c=0,i,x1,x2;
    for (i = 0; exp[i] != '\0'; i++) {
        if (isdigit(exp[i])) {
            push(exp[i] - '0');
        } else if (exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/' || exp[i] == '%') {
            x1 = pop();
            x2 = pop();

            switch (exp[i]) {
                case '+': push(x2 + x1); break;
                case '-': push(x2 - x1); break;
                case '*': push(x2 * x1); break;
                case '/': push(x2 / x1); break;
                case '%': push(x2 % x1); break;
                default: printf("Invalid expression\n"); exit(0);
            }
        }
    }
    
    if (top != 0) {
        printf("Invalid expression\n");
        exit(0);
    } else {
        return stack[top];
    }
}
int main() {
    char exp[MAX];
    printf("Enter a valid postfix expression: ");
    gets(exp);
    printf("Result of postfix evaluation: %d\n", evaluation_of_postfix(exp));
    return 0;
}
