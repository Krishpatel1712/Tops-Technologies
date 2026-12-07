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
}
