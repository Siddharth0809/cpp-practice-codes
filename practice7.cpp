#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int num, originalNum, sum = 0, n = 0;
    cout << "Enter a number: ";
    cin >> num;

    originalNum = num;

    // Count number of digits using for loop
    for (int temp = num; temp != 0; temp /= 10) {
        n++;
    }

    // Calculate sum of nth powers of digits using for loop
    for (int temp = num; temp != 0; temp /= 10) {
        int digit = temp % 10;
        sum += pow(digit, n);
    }

    if (sum == originalNum) {
        cout << originalNum << " is an Armstrong number." << endl;
    } else {
        cout << originalNum << " is not an Armstrong number." << endl;
    }

    return 0;
}