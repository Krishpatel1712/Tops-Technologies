#include<stdio.h>

int main(){
	int n,i , count = 0;
	
	printf("Enter a Number:");
	scanf("%d",&n);
	
	if (n <= 1){
		printf("%d is not prime number\n");
	}
	else{
		for(i = 1; i <= n; i++)
		{
			if(n % i == 0)
			{
				count++;
			}
		}
		if(count == 2)
		{
			printf("%d is a prime number");
		}
		else{
			printf("%d is not prime number");
		}
	}
}
