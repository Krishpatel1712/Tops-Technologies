#include<stdio.h>

int main(){
	
	int a,b;
	printf("a = ");
	scanf("%d",&a);
	
	printf("b = ");
	scanf("%d",&b);
	// Relational --  >,>=,<,<=,==,!=
	//conditional statement
    //1.if(condition)  -> if condition is true{body}
    
    if(a < b){
    	printf("a is less than b\n");
	}
	
	
	if(a >= b){
		printf("b is greater than a\n");
	}
	else{
		printf("b is greater than a\n");
	}
	
	
	if(a == b){
		printf("a and b are same\n");
	}
	else{
		printf("a and b are not same\n");
	}
	
	
	if(a != b){
		printf("a and b are not same\n");
	}
	else{
		printf("a and b are same\n");
	}
	
	
	//nested if
	int age;
	printf("Enter age:");
	scanf("%d",&age);
	
	if(age > 18){
		if(age < 55){
			printf("you are eligible !\n");
		}
		else{
			printf("age is greater than 18 but not less than 55\n");
		}
	}
	else{
		printf("age is less than 18\n");
	}
	
	
	//else if ladder
	int m;
	printf("enter marks: ");
	scanf("%d",&m);
	
	if(m<33){
		printf("failed");
	}	
	else if(m >= 33 && m <= 60){
		printf("pass class");
	}
	else if(m >= 61 && m <= 70){
		printf("C class");
	}
	else if(m >= 71 && m <= 80){
		printf("B class");
	}
	else if(m >= 81 && m <= 90){
		printf("A class");
	}
	else if(m >= 91 && m <= 100){
		printf("A+ class");
	}
	else{
		printf("Invalid input");
	}
	printf("\n");
	
	
	//switch case
	printf("1.English 2.Hindi 3.Gujarati");
	int ch;
	scanf("\nEnter the value = %d",&ch);
	switch(ch){
		case 1:
			printf("you selected english");
			break;
		case 2:
			printf("you selected hindi");
			break;
		case 3:
			printf("you selected gujarati");
			break;
		default:
			printf("Invalid Input");
			break;
	}
}
