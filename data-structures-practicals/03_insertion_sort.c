#include <stdio.h>

int main(void) {
    int a[100], n, i, j, key;
    printf("Enter size: ");
    scanf("%d", &n);
    if (n < 0 || n > 100) {
        printf("Size must be between 0 and 100\n");
        return 1;
    }
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    printf("Sorted Array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
