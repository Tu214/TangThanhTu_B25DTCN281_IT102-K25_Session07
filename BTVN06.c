#include<stdio.h>

int main(){
	
	int number,digit;
	int reversed=0;
	
	printf("nhap so nguyen:");
	scanf("%d", &number);
	
	while(number != 0){
		digit = number % 10;
		reversed = reversed * 10 + digit;
		number /= 10;
	}
	printf("so dao nguoc:%d\n", reversed);
	
	return 0;
}
