#include<iostream>
using namespace std;

int main(){
	int N;
	cout<<"Enter the number: ";
	cin>>N;
	
	if(N<0){
		cout<<"Invalid Number! please enter valid number: ";
		return 0;
	}
	int a=0,b=1;
	
	while(a<=N){
		if(a%2==0){
			cout<<a<<" ";
		}
		int next=a+b;
		a=b;
		b=next;
	}
	cout<<endl;
	return 0;
}