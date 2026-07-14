#include <iostream>
using namespace std;

int main()
{
    float a, b;
    char ch;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Enter operation (+,-,*,/): ";
    cin >> ch;

    if (ch == '+')
        cout << "Answer = " << a + b;
    else if (ch == '-')
        cout << "Answer = " << a - b;
    else if (ch == '*')
        cout << "Answer = " << a * b;
    else if (ch == '/')
        cout << "Answer = " << a / b;
    else
        cout << "Invalid Operation";

    return 0;
}