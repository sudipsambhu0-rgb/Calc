#include <iostream>
#include <cmath>
using namespace std;

int calc(int num1, char sign, int num2) {

    if (sign == '+') {
        return num1 + num2;
    }
    else if (sign == '-') {
        return num1 - num2;
    }
    else if (sign == '*') {
        return num1 * num2;
    }
    else if (sign == '/') {
        return num1 / num2;
    }
    else if (sign == '^') {
        return pow(num1, num2);
    }

    
}

int main() {

    int num1, num2;
    char sign;

    cout << "Enter your first number: ";
    cin >> num1;

    cout << "Enter your sign: ";
    cin >> sign;

    cout << "Enter your second number: ";
    cin >> num2;

    cout << "Answer = " << calc(num1, sign, num2);

    
}