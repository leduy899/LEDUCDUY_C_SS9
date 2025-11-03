#include <stdio.h>

int main(void) {
    int size;
    int countEven = 0,countOdd = 0;
    int sumOdd = 0, sumEven = 0;
    printf("Nhập vào số lượng phần tử cuả mảng:");
    scanf("%d", &size);
    int array[size];
    for (int i = 0; i < size; i++) {
        printf("Nhập vào giá trị cho mảng tại array[i]:",i);
        scanf("%d", &array[i]);
    }
    for ( int i = 0; i < size; i++) {
        if (array[i] % 2 == 0) {
            countEven++;
        }else {
            countOdd++;
        }
    }
    //In ra man hinh
    printf("Danh sach cac so chan\n");
    if (countEven == 0) {
        printf("Không có giá trị chẵn nào được tìm thấy trong mảng!\n");
    }else {
        for (int i = 0; i < size; i++) {
            if (array[i] % 2 == 0) {
                printf("%d ", array[i]);
                sumEven += array[i];
            }
        }
        printf("\n");
    }
    printf("Danh sach cac so le\n");
    if (countOdd == 0) {
        printf("Không có giá trị lẻ nào trong mảng được tìm thấy!\n");

    }else {
        for (int i = 0; i < size; i++) {
            if (array[i] % 2 != 0) {
                printf("%d ", array[i]);
                sumOdd += array[i];
            }
        }
        printf("\n");
    }
    printf("Tong cac so le la: %d\n",sumOdd);
    printf("Tong cac so chan la: %d",sumEven);
    return 0;
}