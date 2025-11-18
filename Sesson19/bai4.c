#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    int *p = arr;
    for (int i = 0; i < n; i++) {
        if (*(p + i) == x) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int x;
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    int result = countValue(a, n, x);

    printf("So lan xuat hien cua %d = %d\n", x, result);

    return 0;
}
