#include <stdio.h>
#include<math.h>
int main(void) {
    int size,i;
    printf("Nhập vào số phần tử của mảng:");
    scanf("%d",&size);
    int array[size];
    for ( i = 0 ; i < size; i++) {
        printf("Nhập vào giá trị của mảng tại array[%d]:",i);
        scanf("%d",&array[i]);
    }
    printf("Mảng bạn vừa nhập đó là:\n");
    for ( i = 0 ; i < size ; i++) {
        printf("%d ",array[i]);
    }
    printf("\n");
    return 0;
}