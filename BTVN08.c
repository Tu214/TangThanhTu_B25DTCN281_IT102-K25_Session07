#include <stdio.h>

int main() {
    long n;
    int x, count = 0;

    printf("Nhap so nguyen n: ");
    scanf("%ld", &n);

    printf("Nhap chu so xuat hien: ");
    scanf("%d", &x);

    if (n < 0) n = -n;

    if (n == 0 && x == 0) {
        count = 1;
    } else {
        while (n > 0) {           
            int digit = n % 10;    
            if (digit == x)
                count++;
            n = n / 10;
        }
    }

    printf("co %d lan xuat hiem.\n", count);
    return 0;
}

