#include <stdio.h>
#include <stdlib.h>
#include<math.h>
int main(void) {
    int i,j, size;
    int isPrime;
    int sumPrime = 0;
    printf("Nhập vào số lượng phần tử của mảng:");
    scanf("%d", &size);
    int array[size];
    for ( i = 0 ; i < size; i ++) {
        printf("Nhập vào giá trị cho mảng tại array[%d]",i);
        scanf("%d", &array[i]);
    }
    //
    printf("Mảng bao gồm các số nguyên tố là:\n");
    for ( i = 0 ; i < size ; i ++) {
        isPrime = 1;
        if ( array[i] <2 ) {
            isPrime = 0;
        }else {
            for ( j = 2 ; j <= sqrt(array[i]); j++) {
                    if (array[i] % j == 0) {
                        isPrime = 0;
                        break;
                    }
            }
        }
        if (isPrime) {
            printf("%d\t", array[i]);
            sumPrime += array[i];
        }
    }
    printf("\n");
    printf("Tong cac so nguyen to la: %d",sumPrime);
}