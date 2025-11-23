#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main(){
	string str;
	cout<<"Enter sentences: ";
	getline(cin,str);
	
	int vowels=0,consonant=0,spaces=0,specialChar=0;
	for(char ch:str){
		if(isalpha(ch)){
			char lower=tolower(ch);
			
			if(lower=='a' || lower=='e' || lower=='i' || lower=='o' || lower=='u'){
				vowels++;
			}else{
				consonant++;
			}else if(isspace(ch)){
				spaces++;
			
			}else if(!isdigit(ch)){
				specialChar++;
			}
		}
	}
	cout<<"\nVovels is: \n"<<vowels;
	cout<<"\nConsonants is: \n"<<consonant;
	cout << "Spaces: \n" << spaces << endl;
    cout << "Special characters: \n" << specialChar << endl;
}