#include <stdio.h>

void capNhat(int *arr, int value, int pos) {
    *(arr + pos) = value;
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int n = sizeof(a) / sizeof(a[0]);

    capNhat(a, 99, 2);

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

