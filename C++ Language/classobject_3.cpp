#include<iostream>

using namespace std;

class book
{
	int id;
	char name[30];
	char author[30];
	float price;
	
	public:
		void setId(int book_id){
			if(book_id < 0){
			
			cout<<"Enter valid id\n";
			id = 0;
		}
		else{
			id = book_id;
		}
	}
	void setBookName(){
		cout<<"Enter book name :";
		cin>>name;
	}
	void setAuthorName(){
		cout<<"Enter book author name : ";
		cin>>author;
	}
	void setPrice(){
		cout<<"Enter book price :";
		cin>>author;
	}
	void showData(){
		cout<<"id = "<<id <<"Book name = "<<name <<"author name = "<<author <<"Book price = "<<price;
	}
};
int main(){
	
	book b1;
	b1.setId(-12);b1.setBookName();
    b1.setAuthorName();
    b1.setPrice();
    b1.showData();
    
    book b2 = book();
    b2.setId(2);
    b2.setBookName();
    b2.setAuthorName();
    b2.setPrice();
    
    return 0;
}
