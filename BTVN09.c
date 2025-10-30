#include <stdio.h>
#include <math.h> 

int main() {
    int n,a,b;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("n phai la so nguyen duong!\n");
        return 0;
    }

    int found = 0;
    int limit = cbrt(n); 

    for (a = 0; a <= limit; a++) {
        for ( b = 0; b <= limit; b++) {
            if (a*a*a + b*b*b == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
        }
    }

    if (found==0)
        printf("Khong co cap (a, b) nao thoa man.\n");

    return 0;
}

