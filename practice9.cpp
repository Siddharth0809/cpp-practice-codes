#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"Enter the size of an Array: ";
	cin>>n;
	
	int a[100];
	cout << "Enter " << n << " elements: ";
	for(int i=0;i<=n;i++){
		cin>>a[i];
		
	}
	cout<<"\nOriginal Array: \n";
	
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	
	for(int i=0;i<n/2;i++){
		int temp=a[i];
		a[i]=a[n-1-i];
		a[n-1-i]=temp;
	}
	cout<<"\nReversed Array: \n";
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	return 0;
}