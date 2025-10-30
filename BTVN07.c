#include <stdio.h>
#include <math.h>

int main() {
    int a, b, temp, i, j;

    printf("Nhap so bat dau a: ");
    scanf("%d", &a);
    printf("Nhap so ket thuc b: ");
    scanf("%d", &b);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for ( i = a; i <= b; i++) {
        if (i < 2) continue;

        int isPrime = 1;
        for ( j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        
        if (isPrime == 1) {
            printf("%d ", i);
        }
    }
    return 0;
}

