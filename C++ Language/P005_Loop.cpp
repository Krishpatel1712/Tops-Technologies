#include<iostream>

using namespace std;

int main(){
	
	int a;
    for (a = 1; a <= 10; a++)
    {
    	cout<<"a = "<<a <<endl;
    }

    for (a = 10; a >= 1; a--)
    {
    	cout<<"a = "<<a <<endl;
    }

    // 2.while(condition)
    int b = 1;
    while (b <= 10)
    {
    	cout<<"b = "<<b <<endl;
        b++;
    }
    
    int c = 10;
    while (c >= 1){
    	cout<<"c = "<<c <<endl;
    	c--;
	}
	
	
	// 3.do while
    int d = 1;
    do{
    	cout<<"d = "<<d <<endl;
        d++;
    }while(d <= 5);

    int e=5;
    do{
    	cout<<"e = "<<e <<endl;
        e--;
    }while(e >= 1);
}
