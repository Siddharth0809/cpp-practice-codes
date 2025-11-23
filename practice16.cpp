#include<iostream>
#include<string>
using namespace std;

void removeChar(string &s , char c){
	int j=0;
	for(int i=0;i<s.length();i++){
		if(s[i]!=c){
			s[j++]=s[i];
		}
	}
	s.resize(j);
}
int main(){
	string str;
	cout<<"Enter a String : ";
	getline(cin,str);
	
	char ch;
	cout<<"Enter Character : ";
	cin>>ch;
	
	removeChar(str,ch);
	
	cout<<"String After Removal : "<<str<<endl;
	
	return 0;
}