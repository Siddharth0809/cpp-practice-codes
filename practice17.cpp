#include<iostream>
#include<string>
using namespace std;

class Student{
	private:
		string name;
		int roll_no;
		char grade;
		
	public:
		Student(){
			name="Shiddharth";
			roll_no=23;
			grade='A';
		}
		Student(string name,int roll_no,char grade){
			this->name=name;
			this->roll_no=roll_no;
			this->grade=grade;
		}
		void display(){
			cout<<"\nname is : \n"<<name;
			cout<<"\nrollNo is \n: "<<roll_no;
			cout<<"\ngrade is \n: "<<grade;
		}
};

int main(){
	Student s1;
	s1.display();
	
	Student s2("Chaitya Shah",22,'A');
	s2.display();
}