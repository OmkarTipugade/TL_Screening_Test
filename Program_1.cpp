#include <bits/stdc++.h>
using namespace std;

class Calculator
{
public:
    double add(double a, double b)
    {
        return a + b;
    }

    double subtract(double a, double b)
    {
        return a - b;
    }

    double multiply(double a, double b)
    {
        return a * b;
    }

    double divide(double a, double b)
    {
        if (b == 0)
        {
            throw invalid_argument("Division by zero is not allowed.");
        }
        return a / b;
    }
};

int main()
{
    Calculator calc;

    bool running = true;

    while (running)
    {
        double num1, num2;

        cout << "Enter num1 numbers: ";
        cin >> num1;
        cout << "Enter num2 numbers: ";
        cin >> num2;

        cout << "1. Addition" << endl
             << "2. Subtraction" << endl
             << "3. Multiplication" << endl
             << "4. Division" << endl;
        cout << "Choose an operation (1-4): ";
        int choice;
        cin >> choice;
        double result;
        switch (choice)
        {
        case 1:
            result = calc.add(num1, num2);
            cout << "Result: " << result << endl;
            break;
        case 2:
            result = calc.subtract(num1, num2);
            cout << "Result: " << result << endl;
            break;
        case 3:
            result = calc.multiply(num1, num2);
            cout << "Result: " << result << endl;
            break;
        case 4:
            result = calc.divide(num1, num2);
            cout << "Result: " << result << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }

        cout << "Do you want to perform another operation? (y/n): ";
        char cont;
        cin >> cont;
        if (cont == 'n' || cont == 'N')
        {
            running = false;        
        }
    }

    return 0;
}