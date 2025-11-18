#include <stdio.h>

void nhapMang(int *arr, int *n) {
    int i;
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void hienThiMang(int *arr, int n) {
    int i;
    printf("Cac phan tu trong mang: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int doDaiMang(int *arr, int n) {
    return n;
}

int tongMang(int *arr, int n) {
    int i;
    int sum = 0;
    for (i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int maxMang(int *arr, int n) {
    int i;
    int max = *arr;
    for (i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;
    int daNhap = 0;

    do {
        printf("\n-------------------- MENU --------------------\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                daNhap = 1;
                break;
            case 2:
                if (daNhap) {
                    hienThiMang(arr, n);
                } else {
                    printf("Chua nhap mang\n");
                }
                break;
            case 3:
                if (daNhap) {
                    printf("Do dai mang = %d\n", doDaiMang(arr, n));
                } else {
                    printf("Chua nhap mang\n");
                }
                break;
            case 4:
                if (daNhap) {
                    printf("Tong cac phan tu trong mang = %d\n", tongMang(arr, n));
                } else {
                    printf("Chua nhap mang\n");
                }
                break;
            case 5:
                if (daNhap) {
                    printf("Phan tu lon nhat = %d\n", maxMang(arr, n));
                } else {
                    printf("Chua nhap mang\n");
                }
                break;
            case 6:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le\n");
        }
    } while (choice != 6);

    return 0;
}
