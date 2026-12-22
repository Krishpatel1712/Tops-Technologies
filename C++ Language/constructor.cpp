#include<iostream>
#include<string.h>

using namespace std;

// special member function of class which has same name as class name.
// does not have any return type
// when you create object cons will called automatically
// 1.default
// 2.parameterized
// 3.copy(object as parameter)

class User
{
	int id;
	char name[30];
	int contact;
	
	public:
		int getId()
		{
			return id;
		}
		string getName()
		{
			return name;
		}
		int getContact()
		{
			return contact;
		}
		
		//1.default
		User()
		{
			cout<<"default constructor in user"<<endl;
		}
		
		//2.parameterized
		User(int i)
		{
			cout<<"i = "<<i<<endl;
		}
		User(int i,char c,float f)
		{
			cout<<"i = "<<i <<"c = "<<c <<"f = "<<f<<endl;
		}
		
		//3.copy
		User(int id,char name[30],int contact)
		{
			this->id = id;
			strcpy(this->name,name);
			this->contact = contact;
			cout<<"id = "<<id <<"name = "<<name <<"Contact = "<<contact <<endl;
		}
		
		void showData()
		{
			cout<<"id = "<<id <<"name = "<<name <<"contact = "<<contact <<endl;
		}
		void call()
		{
			cout<<"call is function in user class"<<endl;
		}
		
};
class User1
{
	int id;
	string name;
	int contact;
	
	public:
		User1(User u)
		{
			this->id = u.getId();
			this->name = u.getName();
			this->contact = u.getContact();
		}
		void showData()
		{
			cout<<"User 1 data : id = "<<id <<"Name = "<<name <<"Contact = "<<contact <<endl;
		}
};
int main()
{
	User u = User();
	u.call();
	User u1 = User(12);
	User u2 = User(1,'a',45.45);
	User user = User(1,"name",34567);
	user.showData();
	
	User1 user1 = User1(user);
	user1.showData();
	return 0;
}
