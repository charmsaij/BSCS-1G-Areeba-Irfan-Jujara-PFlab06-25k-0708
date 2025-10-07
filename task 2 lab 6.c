#include<stdio.h>
int main(){
	int sum=0,number;
	printf("Enter any number=");
	scanf("%d",&number);
	while(number!=0){
		sum=sum+(number%10);
		number=number/10;
	}
	printf("SUM of the digits of the number inputted is=%d",sum);
	return 0;
}
