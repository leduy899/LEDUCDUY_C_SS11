#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int unique[n];
    int size = 0;

    for (int i = 0; i < n; i++) {
        int isDuplicate = 0; // gi? s? chua trùng

        for (int j = 0; j < size; j++) {
            if (arr[i] == unique[j]) {
                isDuplicate = 1; // b? trùng
                break;
            }
        }
        if (!isDuplicate) {
            unique[size] = arr[i];
            size++;
        }
    }

    printf("Mang sau khi loai bo trung lap: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", unique[i]);
    }

    return 0;
}