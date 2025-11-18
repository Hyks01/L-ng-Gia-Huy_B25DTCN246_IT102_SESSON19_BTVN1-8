#include <stdio.h>

int isPrime(int x) {
    if (x < 2) return 0;
    if (x == 2) return 1;
    if (x % 2 == 0) return 0;
    for (int i = 3; i * i <= x; i += 2) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void nhapMang(int *a, int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
}

void inChan(int *a, int n) {
    printf("Cac phan tu chan: ");
    for (int i = 0; i < n; i++) {
        if (*(a + i) % 2 == 0) {
            printf("%d ", *(a + i));
        }
    }
    printf("\n");
}

void inNguyenTo(int *a, int n) {
    printf("Cac phan tu la so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(a + i))) {
            printf("%d ", *(a + i));
        }
    }
    printf("\n");
}

void daoNguoc(int *a, int n) {
    int i = 0;
    int j = n - 1;
    while (i < j) {
        int temp = *(a + i);
        *(a + i) = *(a + j);
        *(a + j) = temp;
        i++;
        j--;
    }
}

void sapXepTang(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
}

void sapXepGiam(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) < *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
}

int timKiem(int *a, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) == x) return i;
    }
    return -1;
}

void inMang(int *a, int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

int main() {
    int a[100];
    int n = 0;
    int daNhap = 0;
    int choice;

    do {
        printf("\n================== MENU ==================\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao 1 phan tu va tim kiem trong mang\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice != 1 && choice != 7 && !daNhap) {
            printf("Chua nhap mang\n");
            continue;
        }

        switch (choice) {
            case 1:
                nhapMang(a, &n);
                daNhap = 1;
                inMang(a, n);
                break;
            case 2:
                inChan(a, n);
                break;
            case 3:
                inNguyenTo(a, n);
                break;
            case 4:
                daoNguoc(a, n);
                printf("Mang sau khi dao nguoc:\n");
                inMang(a, n);
                break;
            case 5: {
                int sub;
                printf("\n--- Sap xep mang ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &sub);
                if (sub == 1) {
                    sapXepTang(a, n);
                    printf("Mang sau khi sap xep tang dan:\n");
                    inMang(a, n);
                } else if (sub == 2) {
                    sapXepGiam(a, n);
                    printf("Mang sau khi sap xep giam dan:\n");
                    inMang(a, n);
                } else {
                    printf("Lua chon khong hop le\n");
                }
                break;
            }
            case 6: {
                int x;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                int pos = timKiem(a, n, x);
                if (pos == -1) {
                    printf("Khong tim thay %d trong mang\n", x);
                } else {
                    printf("Tim thay %d tai vi tri index %d\n", x, pos);
                }
                break;
            }
            case 7:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le\n");
        }
    } while (choice != 7);

    return 0;
}
