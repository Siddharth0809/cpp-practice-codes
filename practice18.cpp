#include<iostream>
#include<string>
using namespace std;

class Book{
	private:
	string title;
	string Author;
	int* pages;
	
	public:
		Book(string title,string Author,int pages){
			this->title=title;
			this->Author=Author;
			this->pages=new int;
			*(this->pages)=pages;
			
		}
		
		Book(const Book&other){
			this->title=other.title;
			this->Author=other.Author;
			this->pages=new int;
			*(this->pages)=*(other.pages);
			
		}
		~Book(){
			delete pages;
		}
		void display(){
			cout<<"\nThe title of the book is "<<title;
			cout<<"\nThe Author of the book is "<<Author;
			cout<<"\nTotal Pages of Book is "<<*pages;
		}
};

int main(){
	Book b1("Harry Potter","XYZW",250);
	b1.display();
	
	Book b2=b1;
	b2.display();
	
	
	return 0;
}