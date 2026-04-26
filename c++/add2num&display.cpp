#include <iostream>
using namespace std;

// Function declaration
void addNumbers();

int main()
{
    // Function call
    addNumbers();

    return 0;
}

// Function definition (no arguments, no return value)
void addNumbers()
{
    int num1, num2, sum;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    sum = num1 + num2;

    cout << "Sum of the two numbers = " << sum << endl;
}
