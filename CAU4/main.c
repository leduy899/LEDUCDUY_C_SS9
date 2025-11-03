#include <stdio.h>

int main(void) {
    int size,i;
    int sum = 0;
    double average;
    printf("Nhập vào số phần tử của mảng:");
    do {
        scanf("%d",&size);
        if ( size >=0) {
            break;
        }
        printf("So luong phan tu phai lon hon 0. Xin vui long nhap lai:\n");
    }while (1);
    int array[size];
    for ( i = 0; i < size; i++) {
        printf("Nhập vào giá trị cho mảng tại array[%d]",i);
        scanf("%d",&array[i]);
        sum += array[i];
    }
    average = (double)sum/size;
    printf("Gia tri trung binh cua cac phan tu la: %.2f",average);
}