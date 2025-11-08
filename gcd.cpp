#include <iostream>

using namespace std;

int main() {
    int num1, num2, gcd, lowerVal;

    cout << "\n\nFind the Greatest Common Divisor of two numbers:" << endl;
    cout << "----------------------------------------------------" << endl;

    cout << "Input the first number: ";
    cin >> num1;

    cout << "Input the second number: ";
    cin >> num2;
    cout << endl;

    if (num1 < num2) {
        lowerVal = num1;
    } else {
        lowerVal = num2;
    }

    for (int n=lowerVal; n>0; n--) {
        if (num1 % n == 0 && num2 % n == 0){
            gcd = n;
            break;
        }
    }

    cout << "The Greatest Common Divisor is: " << gcd << "\n" << endl;

    return 0;
}