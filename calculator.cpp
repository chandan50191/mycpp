
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char operation;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;

    cout << "Enter second number: ";
    cin >> num2;

    switch (operation) {
        case '+':
            cout << "Result = " << num1 + num2;
            break;

        case '-':
            cout << "Result = " << num1 - num2;
            break;

        case '*':
            cout << "Result = " << num1 * num2;
            break;

        case '/':
            if (num2 != 0) {
                cout << "Result = " << num1 / num2;
            } else {
                cout << "Division by zero is not allowed.";
            }
            break;

        default:
            cout << "Invalid operator!";
    }
    cout << "\nPress ENTER to exit...";
    cin.ignore();
    cin.get();
    return 0;
}
