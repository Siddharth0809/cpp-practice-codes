#include<iostream>
using namespace std;

// Base class 1
class Mammal {
public:
    void feedMilk() {
        cout << "I am a mammal: I feed milk to my young." << endl;
    }
};

// Base class 2
class WingedAnimal {
public:
    void fly() {
        cout << "I am a winged animal: I can fly." << endl;
    }
};

// Derived class with multiple inheritance
class Bat : public Mammal, public WingedAnimal {
public:
    void whoAmI() {
        cout << "I am a bat: I am both a mammal and a winged animal." << endl;
    }
};

int main() {
    Bat b;
    b.whoAmI();
    b.feedMilk();
    b.fly();
    return 0;
}