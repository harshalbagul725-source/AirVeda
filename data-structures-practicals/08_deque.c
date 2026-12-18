#include <stdio.h>

#define MAX 5

int dq[MAX], front = -1, rear = -1;

int isEmpty(void) {
    return front == -1;
}

int isFull(void) {
    return (front == 0 && rear == MAX - 1) || (front == rear + 1);
}

void insertFront(int x) {
    if (isFull()) {
        printf("Overflow\n");
        return;
    }
    if (isEmpty()) front = rear = 0;
    else if (front == 0) front = MAX - 1;
    else front--;
    dq[front] = x;
}

void insertRear(int x) {
    if (isFull()) {
        printf("Overflow\n");
        return;
    }
    if (isEmpty()) front = rear = 0;
    else rear = (rear + 1) % MAX;
    dq[rear] = x;
}

void deleteFront(void) {
    if (isEmpty()) {
        printf("Underflow\n");
        return;
    }
    printf("Deleted: %d\n", dq[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
}

void deleteRear(void) {
    if (isEmpty()) {
        printf("Underflow\n");
        return;
    }
    printf("Deleted: %d\n", dq[rear]);
    if (front == rear) front = rear = -1;
    else if (rear == 0) rear = MAX - 1;
    else rear--;
}

void display(void) {
    if (isEmpty()) {
        printf("Deque is empty\n");
        return;
    }
    printf("Deque: ");
    for (int i = front;; i = (i + 1) % MAX) {
        printf("%d ", dq[i]);
        if (i == rear) break;
    }
    printf("\n");
}

int main(void) {
    insertRear(10);
    insertRear(20);
    insertFront(5);
    display();
    deleteFront();
    deleteRear();
    display();
    return 0;
}
