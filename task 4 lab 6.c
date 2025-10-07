#include<stdio.h>
int main(){
	int i, number,sum=0;
	printf("Enter a positive integar number=");
	scanf("%d",&number);
	for(i=1;i<=number/2;i++){
		if(number%i==0){
			sum=sum+i;
		}
		
	}
	if(sum==number && number!=0){
		printf("The %d is a perfect number",number);
		
	}
	else { printf("The %d is not a perfect number",number);
	}
	return 0;
	
}
