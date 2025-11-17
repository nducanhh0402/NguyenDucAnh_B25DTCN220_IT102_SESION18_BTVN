#include <stdio.h>

int timKiem(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {3, 7, 1, 9, 4, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int vitri = timKiem(arr, n, x);

    if (vitri == -1)
        printf("Khong tim thay %d trong mang.\n", x);
    else
        printf("Tim thay %d tai vi tri %d.\n", x, vitri);

    return 0;
}

