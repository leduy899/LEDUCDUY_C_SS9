#include <stdio.h>

int main() {
    // 1. Khai bao va gan gia tri cho mang bat ky
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};

    // Tinh so phan tu cua mang mot cach tu dong
    int n = sizeof(arr) / sizeof(arr[0]);

    // Bien de luu tru phan tu xuat hien nhieu nhat
    int mostFrequentElement = arr[0];
    // Bien de luu so lan xuat hien lon nhat
    int maxCount = 0;

    int i, j;

    // In mang goc de de theo doi
    printf("Mang da khai bao: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 2. Tien hanh tim kiem
    // Vong lap ngoai (i): Chon 1 phan tu de dem
    for (i = 0; i < n; i++) {
        // Bien dem so lan xuat hien cua phan tu arr[i]
        int currentCount = 0;

        // Vong lap trong (j): Dem xem arr[i] xuat hien bao nhieu lan
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                currentCount++;
            }
        }

        // So sanh so lan dem duoc voi so lan lon nhat da biet
        // Neu so lan hien tai > so lan lon nhat, cap nhat
        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequentElement = arr[i];
        }
    }

    // 3. In ket qua
    printf("Phan tu co so lan xuat hien nhieu nhat la: %d\n", mostFrequentElement);
    printf("(Xuat hien %d lan)\n", maxCount);

    return 0;
}