#include<iostream>
#include<string>
using namespace std;

class PrintData {
public:
    void print(int x) {
        cout << "Printing int: " << x << endl;
    }
    void print(double x) {
        cout << "Printing double: " << x << endl;
    }
    void print(const string& s) {
        cout << "Printing string: " << s << endl;
    }
};

int main() {
    PrintData pd;
    pd.print(42);
    pd.print(3.1415);
    pd.print("Hello, World!");
    return 0;
}