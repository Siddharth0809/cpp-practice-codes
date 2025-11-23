#include<iostream>
using namespace std;

// Abstract base class
class Animal {
public:
    // Pure virtual function
    virtual void makeSound() = 0;
};

// Derived class Dog
class Dog : public Animal {
public:
    void makeSound() override {
        cout << "Dog says: Woof!" << endl;
    }
};

// Derived class Cat
class Cat : public Animal {
public:
    void makeSound() override {
        cout << "Cat says: Meow!" << endl;
    }
};

int main() {
    // Animal a; // Not allowed: Animal is abstract and cannot be instantiated

    Dog d;
    Cat c;

    Animal* animalPtr;

    animalPtr = &d;
    animalPtr->makeSound();

    animalPtr = &c;
    animalPtr->makeSound();

    return 0;
}

/*
Explanation:
An object of the Animal class cannot be created because it contains a pure virtual function (makeSound()).
This makes Animal an abstract class, which serves as a blueprint for derived classes.
Only derived classes that implement all pure virtual functions can be instantiated.
*/