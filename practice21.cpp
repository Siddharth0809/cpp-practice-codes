#include<iostream>
using namespace std;
class Rectangle
{
	private:
		double l,w;
	public:
		Rectangle(double l,double w){
			this->l=l;
			this->w=w;
		}
		
		double getArea()const{
			return l*w;
		}
};
int main(){
	double l,w;
	cout<<"Enter Length: ";
	cin>>l;

	cout<<"Enter Width: ";
	cin>>w;
	
	Rectangle r1(l,w);
	cout << "Area of Rectangle = " << r1.getArea() << endl;


}