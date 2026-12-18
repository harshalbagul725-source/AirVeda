#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int x) {
    struct Node *n = malloc(sizeof(struct Node));
    if (!n) {
        printf("Memory full\n");
        return;
    }
    n->data = x;
    n->next = top;
    top = n;
    printf("%d pushed\n", x);
}

void pop(void) {
    if (!top) {
        printf("Stack Underflow\n");
        return;
    }
    struct Node *t = top;
    printf("%d popped\n", t->data);
    top = top->next;
    free(t);
}

void display(void) {
    if (!top) {
        printf("Stack Empty\n");
        return;
    }
    printf("Stack: ");
    for (struct Node *t = top; t; t = t->next) printf("%d ", t->data);
    printf("\n");
}

int main(void) {
    int ch, x;
    do {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Value: ");
            scanf("%d", &x);
            push(x);
        } else if (ch == 2) {
            pop();
        } else if (ch == 3) {
            display();
        }
    } while (ch != 4);
    return 0;
}
