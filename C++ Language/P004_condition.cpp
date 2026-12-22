#include<iostream>

using namespace std;
int main(){
	
	int a,b;
	cout <<"Enter a = ";
	cin >> a;
	
	cout <<"Enter b = ";
	cin >> b;
	
	if(a >= b){
		cout <<"A is greater than b\n";
	}
	else{
		cout <<"B is greater than a\n";
	}
	
	if(a == b){
		cout <<"a and b are same\n";
	}
	else{
		cout <<"a and b are not same\n";
	}
	
	
	//nested if
	int age;
	cout <<"Enter age :";
	cin >> age;
	
	if(age > 18){
    	if(age < 55){
    		cout <<"you are eligible !";
    	}
    	else{
    		cout<<"age is greater than 18 but not less than 55";
		}
	}
	else{
		cout<<"age is less than 18";
	}
}
