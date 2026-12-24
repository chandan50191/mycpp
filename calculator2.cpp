
#include <iostream>
using namespace std;

// Function for addition
double add(double a, double b) {
    return a + b;
}

// Function for subtraction
double subtract(double a, double b) {
    return a - b;
}

// Function for multiplication
double multiply(double a, double b) {
    return a * b;
}

// Function for division
double divide(double a, double b) {
    if (b == 0) {
        cout << "Division by zero is not allowed.\n";
        return 0;
    }
    return a / b;
}

// Function for modulus
int findRemainder(int a, int b) {
    if (b == 0) {
        cout << "Modulus by zero is not allowed.\n";
        return 0;
    }
    return a % b;
}

// Function for square
double square(double a) {
    return a * a;
}

// Function for cube
double cube(double a) {
    return a * a * a;
}

int main() {
    double num1, num2;
    int choice;

    cout << "===== C++ CALCULATOR =====\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "5. Modulus\n";
    cout << "6. Square\n";
    cout << "7. Cube\n";

    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice >= 1 && choice <= 4) {
        cout << "Enter two numbers: ";
        cin >> num1 >> num2;
    }
    else if (choice == 5) {
        int a, b;
        cout << "Enter two integers: ";
        cin >> a >> b;
        cout << "Result = " << findRemainder(a, b);
        return 0;
    }
    else if (choice == 6 || choice == 7) {
        cout << "Enter a number: ";
        cin >> num1;
    }
    else {
        cout << "Invalid choice!";
        return 0;
    }

    switch (choice) {
        case 1:
            cout << "Result = " << add(num1, num2);
            break;

        case 2:
            cout << "Result = " << subtract(num1, num2);
            break;

        case 3:
            cout << "Result = " << multiply(num1, num2);
            break;

        case 4:
            if (num2 == 0) {
                cout << "Division by zero is not allowed.";
            } else {
                cout << "Result = " << divide(num1, num2);
            }
            break;

        case 6:
            cout << "Square = " << square(num1);
            break;

        case 7:
            cout << "Cube = " << cube(num1);
            break;
    }

    cout << endl;

    cout << "\n\nPress ENTER to exit...";
    cin.ignore();
    cin.get();
    return 0;
}
