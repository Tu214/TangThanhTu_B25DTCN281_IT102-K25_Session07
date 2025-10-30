#include<stdio.h>

int main(){
	
	int length,wide,i,j;
	
	printf("nhap chieu dai:");
	scanf("%d",&length);
	printf("nhap chieu rong:");
	scanf("%d",&wide);
	
	for(i=1;i<=length;i++){
		for(j=1;j<=wide;j++){
			printf("*");
		}
		    printf("\n");
	}
	return 0;
}
