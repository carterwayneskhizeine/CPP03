#include <iostream>
#include "calculator.hpp"

using namespace std;

int main()
{
    double num1, num2;
    char operation;
    
    cout << "Enter first number: ";
    cin >> num1;
    
    cout << "Enter operation (+, -, *, /): ";
    cin >> operation;
    
    cout << "Enter second number: ";
    cin >> num2;

    double result;
    bool validOperation = true;
    
    if (operation == '/' && num2 == 0)
    {
        cout << "Error: Cannot divide by zero!" << endl;
        return 0;
    }

    else if (operation == '+')
    {
        result = add(num1, num2);
    }
    else if (operation == '-')
    {
        result = subtract(num1, num2);
    }
    else if (operation == '*')
    {
        result = multiply(num1, num2);
    }
    else if (operation == '/')
    {
        result = divide(num1, num2);
    }
    else
    {
        validOperation = false;
        cout << "Error: Invalid operation!" << endl;
    }

    cout << num1 << operation << num2 << " = " << result << endl;
    cout << "Press Enter to exit...";
    cin.get();
    cin.get();
    return 0;
}