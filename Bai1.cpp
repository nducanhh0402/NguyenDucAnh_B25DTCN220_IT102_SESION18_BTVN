#include <stdio.h>

int main() {
    int x = 10;      
    int *ptr = &x;  

    printf("Gia tri cua x (dung bien): %d\n", x);
    printf("Dia chi cua x (dung &x): %p\n", (void*)&x);

    printf("---------------------------------------\n");

    printf("Gia tri cua x (qua con tro *ptr): %d\n", *ptr);
    printf("Dia chi cua x (gia tri trong con tro ptr): %p\n", (void*)ptr);

    return 0;
}

