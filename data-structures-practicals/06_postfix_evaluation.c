#include <ctype.h>
#include <stdio.h>

int stack[50], top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop(void) {
    return stack[top--];
}

int main(void) {
    char post[50];
    int a, b;
    printf("Enter postfix: ");
    scanf("%49s", post);

    for (int i = 0; post[i] != '\0'; i++) {
        if (isdigit((unsigned char)post[i])) {
            push(post[i] - '0');
        } else {
            b = pop();
            a = pop();
            if (post[i] == '+') push(a + b);
            else if (post[i] == '-') push(a - b);
            else if (post[i] == '*') push(a * b);
            else if (post[i] == '/') push(a / b);
            else if (post[i] == '%') push(a % b);
        }
    }
    printf("Result = %d\n", pop());
    return 0;
}
