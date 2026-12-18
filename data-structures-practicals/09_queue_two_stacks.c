#include <stdio.h>

#define MAX 100

int s1[MAX], s2[MAX], top1 = -1, top2 = -1;

void enqueue(int x) {
    if (top1 == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    s1[++top1] = x;
    printf("%d inserted\n", x);
}

void dequeue(void) {
    if (top2 == -1) {
        while (top1 != -1) s2[++top2] = s1[top1--];
    }
    if (top2 == -1) printf("Queue Underflow\n");
    else printf("Deleted: %d\n", s2[top2--]);
}

int main(void) {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    dequeue();
    enqueue(40);
    dequeue();
    dequeue();
    dequeue();
    return 0;
}
