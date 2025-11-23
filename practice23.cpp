#include<iostream>
using namespace std;

class Time {
private:
    int hours, minutes, seconds;
public:
    Time(int h = 0, int m = 0, int s = 0) {
        hours = h;
        minutes = m;
        seconds = s;
    }

    // Overload + operator as member function
    Time operator+(const Time& t) const {
        Time result;
        result.seconds = seconds + t.seconds;
        result.minutes = minutes + t.minutes + result.seconds / 60;
        result.seconds = result.seconds % 60;
        result.hours = hours + t.hours + result.minutes / 60;
        result.minutes = result.minutes % 60;
        return result;
    }

    void display() const {
        cout << hours << "h " << minutes << "m " << seconds << "s" << endl;
    }
};

int main() {
    Time t1(2, 45, 50);
    Time t2(1, 20, 30);

    Time t3 = t1 + t2;

    cout << "Time 1: ";
    t1.display();
    cout << "Time 2: ";
    t2.display();
    cout << "Sum: ";
    t3.display();

    return 0;
}