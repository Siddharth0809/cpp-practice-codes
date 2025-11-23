#include<iostream>
using namespace std;
int main(){
	int A[3][3];
	int B[3][3];
	int C[3][3];
	
	cout<<"Enter Elements : ";
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cin>>A[i][j];
		}
	}
	cout<<"Enter Elements : ";
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cin>>B[i][j];
		}
	}
	cout<<"Enter Elements : ";
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			C[i][j]=0;
			for(int k=0;k<3;k++){
				C[i][j]+=A[i][j]*B[i][j];
			}
		}
	}
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<C[i][j]<<"\t";
		}
		cout<<endl;
	}
	
	return 0;
}