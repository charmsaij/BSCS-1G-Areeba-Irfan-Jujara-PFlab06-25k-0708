#include<stdio.h>
int main(){
	int i,n,even=0,odd=0;
	printf("Enter any 10 integar numbers");
	for( i=1;i<=10;i++)
	{
		printf("enter the number=");
		scanf("%d",&n);
		if(n%2==0){
			even=even+1;
			
		}
		else 
		odd=odd+1;
	}
	printf("Even numbers inputted:%d",even);
	printf("Odd numbers inputted:%d",odd);
	return 0;
}
