#include <stdio.h>

int main() {
    // 1. Khai bao va gan gia tri cho mang bat ky
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};

    // Tinh so phan tu cua mang
    int n = sizeof(arr) / sizeof(arr[0]);

    // Mang de luu cac phan tu co tan suat cao nhat
    // Kich thuoc mang nay toi da la n
    int frequentElements[n];
    // Bien dem so luong phan tu trong mang frequentElements
    int frequentCount = 0;

    // Bien de luu so lan xuat hien lon nhat
    int maxCount = 0;

    int i, j, k;

    // In mang goc de de theo doi
    printf("Mang da khai bao: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 2. Tien hanh tim kiem
    // Vong lap ngoai (i): Chon 1 phan tu de dem
    for (i = 0; i < n; i++) {

        // --- Buoc kiem tra trung lap ---
        // Kiem tra xem arr[i] da duoc xu ly truoc do chua
        int alreadyProcessed = 0;
        for (k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyProcessed = 1;
                break;
            }
        }

        // Neu phan tu nay da duoc dem roi, bo qua vong lap hien tai
        if (alreadyProcessed) {
            continue;
        }
        // --- Ket thuc buoc kiem tra trung lap ---

        // Tinh tan suat (currentCount) cho phan tu arr[i]
        int currentCount = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                currentCount++;
            }
        }

        // So sanh currentCount voi maxCount
        if (currentCount > maxCount) {
            // Truong hop 1: Tim thay so lan xuat hien lon hon
            // => Dat lai (reset) mang ket qua
            maxCount = currentCount;
            frequentCount = 0; // Xoa mang cu
            frequentElements[frequentCount] = arr[i]; // Them phan tu moi
            frequentCount++;
        } else if (currentCount == maxCount) {
            // Truong hop 2: Tim thay phan tu khac co CUNG so lan
            // => Them vao mang ket qua
            frequentElements[frequentCount] = arr[i];
            frequentCount++;
        }
        // Truong hop 3 (currentCount < maxCount): Bo qua
    }

    // 3. In ket qua
    printf("Cac phan tu co so lan xuat hien nhieu nhat (%d lan) la: ", maxCount);
    for (i = 0; i < frequentCount; i++) {
        printf("%d ", frequentElements[i]);
    }
    printf("\n");

    return 0;
}