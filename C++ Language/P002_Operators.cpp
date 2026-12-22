#include<iostream>

using namespace std;
int main(){
	
	//1.Arithmetic -> +,-,*,/,%
	int i = 12;
	int j = 2;
	
	int a = i + j;
	cout <<"a = "<<a <<endl;
	
	int b = i - j;
	cout <<"b = "<<b <<endl;
	
	int c = i * j;
	cout <<"c = "<<c <<endl; 
	
	int d = i/j;
	cout <<"d = "<<d <<endl;
	
	int e = i%j;
	cout <<"e = "<<e <<endl;
	
	
	//2.Assignment operator -> =,+=,-=,*=,/=
	int p = 1;
	p += 10;
	cout <<"p = "<<p <<endl;
	
	p -= 2;
	cout <<"p = "<<p <<endl;
	
	p *= 2;
	cout <<"p = "<<p <<endl;
	
	p /= 2;
	cout <<"p = "<<p <<endl;
	
	int q = 13;
    p += q;
    cout <<"p = "<<p <<endl;
    
    
    //3.unary -> ++,--
    int a1 = 12;
    a1++;
    cout <<"a1 = "<<a1 <<endl;
    
    a1--;
    cout <<"a1 = "<<a1 <<endl;
    
    ++a1; 
    cout <<"a1 = "<<a1 <<endl;
    
    
	int b1 = ++a1;
	cout <<"b1 = "<<b1 <<endl;
	cout <<"a1 = "<<a1 <<endl;
}
