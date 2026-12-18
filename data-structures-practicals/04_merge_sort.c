#include <stdio.h>

void merge(int a[], int lb, int mid, int ub) {
    int i = lb, j = mid + 1, k = lb;
    int b[ub + 1];
    while (i <= mid && j <= ub) {
        if (a[i] <= a[j]) b[k++] = a[i++];
        else b[k++] = a[j++];
    }
    while (i <= mid) b[k++] = a[i++];
    while (j <= ub) b[k++] = a[j++];
    for (i = lb; i <= ub; i++) a[i] = b[i];
}

void mergeSort(int a[], int lb, int ub) {
    if (lb < ub) {
        int mid = (lb + ub) / 2;
        mergeSort(a, lb, mid);
        mergeSort(a, mid + 1, ub);
        merge(a, lb, mid, ub);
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

    mergeSort(a, 0, n - 1);

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
