//#include<iostream>
//using namespace std;
//int main(){
//	int num,sum=0;
//	cout<<"Enter number: ";
//	cin>>num;
//	
//	int temp=0;
//	if(temp<0){
//		temp=-temp;
//	}
//	while(temp>0){
//		sum+=temp%10;
//		temp/=10;
//	}
//	cout<<"sum of digit of : "<<num<<" is "<<sum;
//	return 0;
//}

#include<iostream>
using namespace std;

int main() {
    int num, sum = 0;
    cout << "Enter an integer: ";
    cin >> num;

    int temp = num;
    if (temp < 0) temp = -temp; // Handle negative numbers

    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }

    cout << "Sum of digits of " << num << " is: " << sum << endl;
    return 0;
}