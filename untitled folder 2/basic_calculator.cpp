#include <iostream>
using namespace std;

int main() {

    double num1, num2;
    char choice;

    cout << "Basic Calculator" << endl;
    cout << "----------------" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /, %): ";
    cin >> choice;

    cout << "Enter second number: ";
    cin >> num2;

    if (choice == '+') {
        cout << "Result: " << num1 + num2 << endl;
    }
    else if (choice == '-') {
        cout << "Result: " << num1 - num2 << endl;
    }
    else if (choice == '*') {
        cout << "Result: " << num1 * num2 << endl;
    }
    else if (choice == '/') {

        if (num2 == 0) {
            cout << "Cannot divide by zero." << endl;
        }
        else {
            cout << "Result: " << num1 / num2 << endl;
        }

    }
    else if (choice == '%') {

        double result = (num1 * num2) / 100;

        cout << num2 << "% of " << num1 << " = " << result << endl;
    }
    else {
        cout << "Invalid operator." << endl;
    }

    return 0;
}
