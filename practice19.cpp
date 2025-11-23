#include<iostream>
#include<string>
using namespace std;

class Car{
	private:
	string make;
	string model;
	int year;
	
	
	public: 
	Car(string make,string model,int year){
		this->make=make;
		this->model=model;
		this->year=year;
		
		
	}
	
	~Car(){
		cout<<"Destroyed Car : "<<make<<" "<<model<<"( "<<year<<" ) ";
	}
	
	void display(){
		cout<<"The name of the car is: "<<make<<" Model is "<<model<<" year is "<<year<<". ";
	}
};

int main(){
	Car c1("Toyota","Camry",2021);
	c1.display();
	
	Car c2("Suzuki","Fronxx",2022);
	c2.display();
}