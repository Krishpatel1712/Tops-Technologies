#include<stdio.h>

int main(){
	int a[] = {12,34,56,78,90,01,23,45};
	printf("a = %d\n",a);
	printf("a = %d\n",a[0]);
	printf("a = %d\n",a[1]);
	
	int index;
	for(index = 0; index <= 8; index++){
		printf("a[%d] = %d\n",index,a[index]);
	}
	
	
	int sum = 0;
	for(index = 0; index <= 8; index++){
		sum = sum + a[index];
	}
	printf("sum = %d\n", sum);
	
	
	
	printf("Enter value to search in array:");
	int num;
	scanf("%d",&num);
	
	int counter = 0;
	for(index = 0;index <= 9; index++){
		if(num == a[index]){
			counter++; 
//			printf("yes\n");
		}
//		else{
//			printf("no\n");
//		}
	}
	
	if(counter > 0){
		printf("yes\n");
	}
	else{
		printf("no\n");
	}
	
	
	
	int min = a[0];
	for(index = 1; index <= 9; index++){
		if(min > a[index]){
			min = a[index];
		}
	}
	printf("min = %d\n",min);
	
	int max = a[0];
	for(index = 1; index <= 9; index++){
		if(max < a[index]){
			max = a[index];
		}
	}
	printf("max = %d",max);
}
