#include<iostream>
using namespace std;

class Counter{
	private:
		static int count;
	public:
		Counter(){
			count++;
			
		}
		static int get_count(){
			return count;
		}
};
int Counter::count=0;

int main(){
	Counter c1,c2,c3;
	
	cout<<"Number Of Counter object created :"<<Counter::get_count()<<endl;
	Counter c4;
	cout<<"Number Of Counter object created :"<<Counter::get_count()<<endl;
	
	return 0;
}