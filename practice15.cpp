#include<iostream>
using namespace std;

	void printDuplicate(int arr[], int n){
		bool flag=false;
		
		for(int i=0;i<n;i++){
			for(int j=i+1;j<n;j++){
				if(arr[i]==arr[j]){
					cout<<"Duplicate NUmber is: "<<arr[i]<<" \n";
					flag=true;
					break;
				}
			}
		}
		if(!flag){
			cout<<"None!!";
		}
		cout<<endl;
	}
	
	
int main(){
	int n;
	cout<<"Enter size of an Array : ";
	cin>>n;
	int arr[n];
	cout<<"Enter "<<n<<" Elements :";
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	printDuplicate(arr,n);
	
	return 0;
	
}
	

