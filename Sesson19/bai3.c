#include <stdio.h>

void average(int *arr, int n, float *result) {
    int sum = 0;
    int *p = arr;
    for (int i = 0; i < n; i++) {
        sum += *(p + i);
    }
    *result = (float)sum / n;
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

    float avg;
    average(a, n, &avg);

    printf("Gia tri trung binh cua mang = %.2f\n", avg);

    return 0;
}
