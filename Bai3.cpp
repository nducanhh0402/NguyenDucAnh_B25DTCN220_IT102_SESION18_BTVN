#include <stdio.h>

void tinhTong(int *a, int *b, int *ketqua) {
    *ketqua = *a + *b;
}

int main() {
    int x = 10;
    int y = 20;
    int kq;

    tinhTong(&x, &y, &kq);

    printf("Tong hai so %d va %d la: %d\n", x, y, kq);

    return 0;
}

