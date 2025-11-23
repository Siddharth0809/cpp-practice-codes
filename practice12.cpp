
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main() {
//    string str;
//    cout << "Enter a string: ";
//    getline(cin, str);
//
//    int left = 0;
//    int right = str.length() - 1;
//    bool palindrome = true;
//
//    while (left < right) {
//        char l = str[left];
//        char r = str[right];
//
//        // convert to lowercase manually
//        if (l >= 'A' && l <= 'Z') l = l + ('a' - 'A');
//        if (r >= 'A' && r <= 'Z') r = r + ('a' - 'A');
//
//        if (l != r) {
//            palindrome = false;
//            break;
//        }
//        left++;
//        right--;
//    }
//
//    if (palindrome)
//        cout << "\"" << str << "\" is a palindrome." << endl;
//    else
//        cout << "\"" << str << "\" is not a palindrome." << endl;
//
//    return 0;
//}


#include<iostream>
using namespace std;

int main(){
	string str;
	cout<<"Enter Word: ";
	getline(cin,str);
	
	
	int left=0;
	int right=str.length()-1;
	bool palindrome=true;
	
	while(left<right){
		char l=str[left];
		char r=str[right];
	
	
	
	if(l>='A' && l<='Z'){
		l=l+('a'-'A');
	}
	if(r>='A' && r<='Z'){
		r=r+('a'-'A');
	}
	if(l!=r){
		palindrome=false;
		break;
	}
	left++;
	right--;
	}
	if(palindrome){
		cout<<"String you entred is Palindrome.\n ";
	}else{
		cout<<"String you entred is not Palindrome.\n ";
	}

}