#include <stdio.h>

void quickSort(int a[], int lb, int ub) {
    if (lb < ub) {
        int pivot = a[lb], start = lb, end = ub, temp;
        while (start < end) {
            while (start <= ub && a[start] <= pivot) start++;
            while (a[end] > pivot) end--;
            if (start < end) {
                temp = a[start];
                a[start] = a[end];
                a[end] = temp;
            }
        }
        temp = a[lb];
        a[lb] = a[end];
        a[end] = temp;
        quickSort(a, lb, end - 1);
        quickSort(a, end + 1, ub);
    }
}

int main(void) {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Size must not be negative\n");
        return 1;
    }
    int a[n > 0 ? n : 1];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
