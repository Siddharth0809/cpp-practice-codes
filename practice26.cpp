#include<iostream>
#include<string>
using namespace std;

// Base class
class Employee {
public:
    virtual double calculatePay() = 0; // Pure virtual function
    virtual ~Employee() {}
};

// Derived class for salaried employees
class SalariedEmployee : public Employee {
private:
    double weeklySalary;
public:
    SalariedEmployee(double salary) : weeklySalary(salary) {}
    double calculatePay() override {
        return weeklySalary;
    }
};

// Derived class for hourly employees
class HourlyEmployee : public Employee {
private:
    double hourlyWage;
    double hoursWorked;
public:
    HourlyEmployee(double wage, double hours) : hourlyWage(wage), hoursWorked(hours) {}
    double calculatePay() override {
        return hourlyWage * hoursWorked;
    }
};

int main() {
    SalariedEmployee se(1200.0); // Weekly salary
    HourlyEmployee he(20.0, 45); // $20/hour, 45 hours

    Employee* emp;

    emp = &se;
    cout << "Salaried Employee Pay: $" << emp->calculatePay() << endl;

    emp = &he;
    cout << "Hourly Employee Pay: $" << emp->calculatePay() << endl;

    return 0;
}