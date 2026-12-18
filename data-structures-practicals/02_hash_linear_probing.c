#include <stdio.h>
#include <stdlib.h>

#define HSIZE 10

int h[HSIZE];

void insert(void) {
    int key, idx;
    printf("Enter element: ");
    scanf("%d", &key);
    for (int i = 0; i < HSIZE; i++) {
        idx = ((key % HSIZE + HSIZE) % HSIZE + i) % HSIZE;
        if (h[idx] == -1) {
            h[idx] = key;
            return;
        }
    }
    printf("Hash table is full\n");
}

void search(void) {
    int key, idx;
    printf("Search element: ");
    scanf("%d", &key);
    for (int i = 0; i < HSIZE; i++) {
        idx = ((key % HSIZE + HSIZE) % HSIZE + i) % HSIZE;
        if (h[idx] == key) {
            printf("Found at index %d\n", idx);
            return;
        }
    }
    printf("Not found\n");
}

void display(void) {
    for (int i = 0; i < HSIZE; i++) {
        printf("%d -> %d\n", i, h[i]);
    }
}

int main(void) {
    int ch;
    for (int i = 0; i < HSIZE; i++) {
        h[i] = -1;
    }
    while (1) {
        printf("\n1.Insert 2.Display 3.Search 4.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) insert();
        else if (ch == 2) display();
        else if (ch == 3) search();
        else if (ch == 4) exit(0);
        else printf("Invalid choice\n");
    }
}
