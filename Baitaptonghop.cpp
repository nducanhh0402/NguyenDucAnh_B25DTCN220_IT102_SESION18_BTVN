#include <stdio.h>

void insert(int *arr, int *n, int value, int pos) {
    for (int i = *n; i > pos; i--) arr[i] = arr[i - 1];
    arr[pos] = value;
    (*n)++;
}

void delete(int *arr, int *n, int pos) {
    for (int i = pos; i < *n - 1; i++) arr[i] = arr[i + 1];
    (*n)--;
}

void update(int *arr, int n, int pos, int value) {
    arr[pos] = value;
}

void display(int *arr, int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[100];
    int n, choice, value, pos;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    while (1) {
        printf("\n______ Quan ly danh sach so nguyen ______\n");
        printf("1. Them phan tu\n");
        printf("2. Xoa phan tu\n");
        printf("3. Cap nhat phan tu\n");
        printf("4. Hien thi\n");
        printf("5. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap gia tri: ");
            scanf("%d", &value);
            printf("Nhap vi tri: ");
            scanf("%d", &pos);
            insert(arr, &n, value, pos);
        }
        else if (choice == 2) {
            printf("Nhap vi tri: ");
            scanf("%d", &pos);
            delete(arr, &n, pos);
        }
        else if (choice == 3) {
            printf("Nhap vi tri: ");
            scanf("%d", &pos);
            printf("Gia tri moi: ");
            scanf("%d", &value);
            update(arr, n, pos, value);
        }
        else if (choice == 4) {
            display(arr, n);
        }
        else if (choice == 5) {
            break;
        }
    }

    return 0;
}

