#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"Enter size of an Array: ";
	cin>>n;
	int a[n];
	cout<<"Enter "<<n<<" Elements: ";
	for(int i=0;i<=n;i++){
		cin>>a[i];
	}
	int largest=a[0];
	for(int i=0;i<=n;i++){
		if(a[i]>largest){
			largest=a[i];
		}
	}
	int secondLargest=0;
	bool found=false;
	
	for(int i=0;i<=n;i++){
		if(a[i]!=largest){
			if(!found || a[i]>secondLargest){
				secondLargest=a[i];
				found=true;
			}
		}
	}
	if(found){
		cout<<"The Second Largest Element is: "<<secondLargest;
		
	}else{
		cout<<"Element Doesn`t exists!!";
	}
}