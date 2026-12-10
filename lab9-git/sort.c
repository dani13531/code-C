#include <stdio.h>

void bubble_sort(int arr[], size_t n) {
    for (size_t i = 0; i < n; i++) {
        int swapped = 0;
        for (size_t j = 0; j + 1 < n - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

int main(void) {
    int a[] = {2, 0};
    size_t n = sizeof(a) / sizeof(a[0]);

    bubble_sort(a, n);

    for (size_t i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
