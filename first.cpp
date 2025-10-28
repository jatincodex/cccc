// #include <iostream>
// using namespace std;
// int main() {
//     cout<<"hello World!";

//     return 0;

// }
#include <iostream>

using namespace std;

int main() {
    double num1, num2;
    char operation;

    // Prompt the user for the first number
    cout << "Enter the first number: ";
    cin >> num1;

    // Prompt the user for the operation
    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;


    
    // Prompt the user for the second number
    cout << "Enter the second number: ";
    cin >> num2;

    // Perform the calculation based on the operator
    switch (operation) {
        case '+':
            cout << "Result: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Result: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Result: " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0) { // Check for division by zero
                cout << "Result: " << num1 / num2 << endl;
            } else {
                cout << "Error: Division by zero is not allowed." << endl;
            }
            break;
        default:
            cout << "Error: Invalid operator." << endl;
            break;
    }

    return 0;
}