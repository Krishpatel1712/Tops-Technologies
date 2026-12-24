#include<stdio.h>

int main(){
	//1. for(init;condition;incre/decre)
	//(<,++)/(>,--)
	int a;
	for (a = 1; a <= 10; a++)
	{
		printf("a = %d\n", a);
	}
	
	for(a = 10; a > 1; a--);
	{
		printf("a = %d\n",a);
	}
	
	//2.while(condition)
	int b = 1;
	while(b <= 10)
	{
		printf("b = %d\n",b);
		b++;
	}
	
	//3. do while
	int d = 1;
	do{
		printf("d = %d\n",d);
		d++;
	}while(d <= 5);
	
	int e = 5;
	do{
		printf("e = %d\n",e);
		e--;
	}while(e >= 1);
}
