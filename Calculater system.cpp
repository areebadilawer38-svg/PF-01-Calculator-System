#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

// Function Prototypes
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divideNumbers(double a, double b);
int getRemainder(int a, int b);
double calculatePower(double base, double exponent);
double calculateSquareRoot(double num);

double getValidNumber();
int getValidInteger();

int main()
{
    int choice;

    do
    {
        cout << "\n==============================";
        cout << "\n      CALCULATOR SYSTEM";
        cout << "\n==============================";
        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication";
        cout << "\n4. Division";
        cout << "\n5. Modulus";
        cout << "\n6. Power";
        cout << "\n7. Square Root";
        cout << "\n0. Exit";
        cout << "\n==============================";
        cout << "\nEnter choice: ";

        choice = getValidInteger();

        double num1, num2;

        switch (choice)
        {
        case 1:
            cout << "Enter first number: ";
            num1 = getValidNumber();

            cout << "Enter second number: ";
            num2 = getValidNumber();

            cout << "Result = " << add(num1, num2) << endl;
            break;

        case 2:
            cout << "Enter first number: ";
            num1 = getValidNumber();

            cout << "Enter second number: ";
            num2 = getValidNumber();

            cout << "Result = " << subtract(num1, num2) << endl;
            break;

        case 3:
            cout << "Enter first number: ";
            num1 = getValidNumber();

            cout << "Enter second number: ";
            num2 = getValidNumber();

            cout << "Result = " << multiply(num1, num2) << endl;
            break;

        case 4:
            cout << "Enter first number: ";
            num1 = getValidNumber();

            cout << "Enter second number: ";
            num2 = getValidNumber();

            cout << "Result = " << divideNumbers(num1, num2) << endl;
            break;

        case 5:
        {
            int a, b;

            cout << "Enter first integer: ";
            a = getValidInteger();

            cout << "Enter second integer: ";
            b = getValidInteger();

            cout << "Result = " << getRemainder(a, b) << endl;
            break;
        }

        case 6:
            cout << "Enter base: ";
            num1 = getValidNumber();

            cout << "Enter exponent: ";
            num2 = getValidNumber();

            cout << "Result = " << calculatePower(num1, num2) << endl;
            break;

        case 7:
            cout << "Enter a number: ";
            num1 = getValidNumber();

            cout << "Result = " << calculateSquareRoot(num1) << endl;
            break;

        case 0:
            cout << "\nThank you for using Calculator System!\n";
            break;

        default:
            cout << "\nInvalid choice. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}

// Input Validation Functions

double getValidNumber()
{
    double num;

    while (!(cin >> num))
    {
        cout << "Invalid input! Enter a number: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return num;
}

int getValidInteger()
{
    int num;

    while (!(cin >> num))
    {
        cout << "Invalid input! Enter an integer: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return num;
}

// Calculator Functions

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

double divideNumbers(double a, double b)
{
    if (b == 0)
    {
        cout << "Error: Cannot divide by zero." << endl;
        return 0;
    }

    return a / b;
}

int getRemainder(int a, int b)
{
    if (b == 0)
    {
        cout << "Error: Cannot divide by zero." << endl;
        return 0;
    }

    return a % b;
}

double calculatePower(double base, double exponent)
{
    return pow(base, exponent);
}

double calculateSquareRoot(double num)
{
    if (num < 0)
    {
        cout << "Error: Negative number entered." << endl;
        return 0;
    }

    return sqrt(num);
}