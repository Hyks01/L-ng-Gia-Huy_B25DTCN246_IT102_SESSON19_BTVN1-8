#include<stdio.h>
    int findMax( int *arr, int n) {
        int max = *arr;
        int *ptr = arr;

        for (int i = 0; i < n; i++) {
            if (*(ptr + i)> max) {
                max = *(ptr + i); 
            }
        }
            return max;
    }
    int main() {
        int n;
        int arr[100];
        printf("nhap so luong phan tu: ");
        scanf("%d", &n);
        printf("nhap %d phan tu: ", n);
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        int maxValue = findMax(arr, n);
        printf("phan tu lon nhat la: %d", maxValue);
        return 0;
    }