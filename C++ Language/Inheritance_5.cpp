#include<iostream>
// Inheritance -> To access property of one class to another class
// use -> to reusablity of code
// In inheritance object will be created of child class

using namespace std;
// 5 types of inheritance
// Child           :    Parent
// class className : visibility_mode className{

// 1. Single
class A{
	public:
		void classA()
		{
			cout<<"class A function"<<endl;
		}
};

class B : public A{
	public:
		void classB()
		{
			cout<<"class B function"<<endl;
		}
};

// 2. Multilevel

class C : public B{
	public:
		void classC()
		{
			cout<<"class C function"<<endl;
		}
};

// 3. Multiple

class D {
	public:
		void classD()
		{
			cout<<"class D function"<<endl;
		}
};

class E : public A, public D{
	public:
		void classE()
		{
			cout<<"class E function"<<endl;
		}
};

// 4. Hierarchical

class C1 : public A{
	public:
		void classC1()
		{
			cout<<"class child 1"<<endl;
		}
};

class C2 : public A{
	public:
		void classC2()
		{
			cout<<"class child 2"<<endl;
		}
};

int main(){
	
	A a = A();
	a.classA();
	
	B b = B();
	b.classB();
	b.classA();
	
	C c = C();
	c.classA();
	c.classB();
	c.classC();
	
	E e = E();
	e.classE();
	e.classD();
	e.classA();
	
	C1 c1 = C1();
    c1.classA();
    c1.classC1();

    C2 c2 = C2();
    c2.classA();
    c2.classC2();
}
