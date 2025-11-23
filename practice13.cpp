//#include<iostream>
//using namespace std;
//int main(){
//	int n1,n2;
//	
//	cout<<"Enter size for firs Array: ";
//	cin>>n1;
//	
//	int arr1[n1];
//	cout<<"Enter "<<n1<<" Elements: ";
//	for(int i=0;i<=n1;i++){
//		cin>>arr1[i];
//	}
//	
//	cout<<"Enter size from second Array: ";
//	cin>>n2;
//	int arr2[n2];
//	cout<<" Enter "<<n2<<" Elements: ";
//	for(int i=0;i<=n2;i++){
//		cin>>arr2[n2];
//	}
//	
//	int merged[n1+n2];
//	int i=0,j=0,k=0;
//	
//	while(i<n1 && j<n2){
//		if(arr1[i]<=arr1[j]){
//			merged[k++]=arr1[i++];
//		}else{
//			merged[k++]=arr2[j++];
//		}
//	}
//		
//	while(i<n1){
//		merged[k++]=arr1[i++];
//		
//	}
//	while(j<n2){
//		merged[k++]=arr2[j++];
//		
//	}
//	
//	cout<<" The merged Array: ";
//	
//	for(int x=0;x<n1+n2;x++){
//		cout<<merged[x]<<" ";
//	}
//	cout<<endl;
//	
//	return 0;
//}

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n1, n2;

    // Input size and elements of first array
    cout << "Enter size for first Array: ";
    cin >> n1;
    vector<int> arr1(n1);

    cout << "Enter " << n1 << " sorted elements: ";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    // Input size and elements of second array
    cout << "Enter size for second Array: ";
    cin >> n2;
    vector<int> arr2(n2);

    cout << "Enter " << n2 << " sorted elements: ";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    // Merging process
    vector<int> merged(n1 + n2);
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            merged[k++] = arr1[i++];
        } else {
            merged[k++] = arr2[j++];
        }
    }

    // Copy remaining elements
    while (i < n1) {
        merged[k++] = arr1[i++];
    }
    while (j < n2) {
        merged[k++] = arr2[j++];
    }

    // Output merged array
    cout << "The merged array: ";
    for (int x = 0; x < n1 + n2; x++) {
        cout << merged[x] << " ";
    }
    cout << endl;

    return 0;
}
