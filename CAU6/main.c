#include <stdio.h>

int main(void) {
    int size;
    printf("Nhập vào số lượng phần tử của mảng:");
    scanf("%d",&size);
    int array[size];
    for ( int i = 0; i < size; i++ ) {
        printf("Nhập vào giá trị tại array[%d]",i);
        scanf("%d",&array[i]);
    }
    int x;
    int found = 0;
    printf("Nhập vào giá trị bạn cần tìm trong mảng:");
    scanf("%d",&x);
    for ( int i = 0; i < size; i++ ) {
        if ( array[i] == x ) {
            printf("Giá  trị bạn cần tìm tại điểm array[%d]\n",i);
            found = 1;
        }
    }
    if ( !found ) {
        printf("Khong tim thay gia tri %d trong mang!\n",x);
    }
}