#include<stdio.h>
int main() {
    int n;
    int i, j; // i se chay tu dau, j se chay tu cuoi
    int temp; // Bien tam de hoan doi gia tri

    // 1. Nhap so phan tu n
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Kiem tra n hop le
    if (n <= 0) {
        printf("So luong phan tu phai lon hon 0.\n");
        return 1; // Thoat
    }

    // 2. Khai bao mang va nhap gia tri
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap gia tri vao mang tai array[%d]: ", i );
        scanf("%d", &arr[i]);
    }

    // In mang goc de so sanh
    printf("\nMang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // 3. Dao nguoc mang theo goi y (dung while)
    i = 0;     // Gan i = chi so dau tien
    j = n - 1; // Gan j = chi so cuoi cung

    while (i < j) {
        // Hoan doi vi tri arr[i] va arr[j]
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        // Di chuyen 2 chi so vao giua
        i++;
        j--;
    }

    // 4. In mang sau khi da dao nguoc
    printf("\nMang sau khi dao nguoc: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}