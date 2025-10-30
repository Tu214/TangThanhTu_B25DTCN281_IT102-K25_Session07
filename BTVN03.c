#include <stdio.h>

int main() {
    int number,reversedNumber,temp,lastDigit; 
            
    printf("Nhap vao mot so nguyen duong: ");
    scanf("%d", &number);

    if (number <= 0) {
        printf("%d khong phai la so nguyen duong.\n", number);
    }

    temp = number;

    while (number > 0) {
        lastDigit = number % 10;
        reversedNumber = reversedNumber * 10 + lastDigit;
        number = number / 10;
    }

    if (temp == reversedNumber) {
        printf("%d la so doi xung.\n", temp);
    } else {
        printf("%d khong phai la so doi xung.\n", temp);
    }

    return 0;
}
