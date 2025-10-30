#include<stdio.h>
#include<math.h>
int main(){
	
	int number,ndigit=0,digit;
	int sum=0 ;
	
	printf("nhap so nguyen: ");
	scanf("%d", &number);
	
	int orignalNumber = number;
	
	while(orignalNumber!=0){
		orignalNumber /= 10;
		ndigit++;
	}
	
	int tempNumber = number;
	
	while(tempNumber!=0){
		digit = tempNumber % 10;
		sum = sum + pow(digit, ndigit);
		tempNumber /= 10;
	}
	
	if(number == sum){
		printf("%d la so armstrong\n", number);
	}else{
		printf("%d khong phai so armstrong\n", number);
	}
	return 0;
}
