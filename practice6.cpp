#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"Enter the value: ";
	cin>>n;
	
	if(n<0){
		cout<<"Enter valid number: ";
		return 0;
	}
	int fact=1;
	for(int i=1;i<=n;i++){
		fact*=i;
	}
	cout<<fact;
	return 0;
}