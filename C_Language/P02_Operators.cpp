#include<stdio.h>

int main(){
	//1. Arthmetic -- +,-,*,/,%
	
	printf("Arthmetic -- +,-,*,/\n");
	int i = 12;
	int j = 2;
	
	int a = i + j;
	printf("a = %d \n",a);
	
	int b = i - j;
	printf("b = %d\n",b);
	
	int c = i * j;
	printf("c = %d\n",c);
	
	int d = i / j;
	printf("d = %d\n",d);
	
	int e = i % j;
	printf("e = %d\n",e);
	
	//2. Assignment operator -- =,+=,-=,*=,/=
	
	printf("Assignment operator -- =,+=,-=,*=,/=\n");
	int p = 1;
	
	p += 10;
	printf("p = %d\n",p);
	
	p -= 2;
	printf("p = %d\n",p);
	
	p *= 2;
	printf("p = %d\n",p);
	
	p /= 2;
	printf("p = %d\n",p);
	
	int q = 13;
	p += q;
	printf("p = %d\n",p);
	
	//3. Relational operator -- >,>=,<=,==,!=
	
	//4. unary -- ++,--
	printf("unary\n");
	
	int a1 = 12;
	a1++; //a1 = a1 + 1; 
	printf("a1 = %d\n",a1);
	
	a1--;
	printf("aq = %d\n",a1);
	
	//5. logical -- &&,||,!
	
	//6. turnary
	
	//7. bitwise
	
	//8. shift operator
	
	
	
}
