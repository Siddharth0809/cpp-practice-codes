#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"Enter the number: ";
	cin>>num;
	
	if(num<0){
		cout<<"Enter valid number : ";
		return 0;
	}
	int sum=0;
	
	for(int i=1;i<=num/2;i++){
		if(num%i==0){
			sum+=i;
		}
		
	}
	if(sum==num){
		cout<<"It`s a perfect number !!";
	}else{
		cout<<"It`s not a perfect number!!";
	}
}