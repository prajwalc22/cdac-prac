#include <iostream>
using namespace std;

auto add = [](double a, double b)
{ return a + b; };
auto subtract = [](double a, double b)
{ return a - b; };
auto multiply = [](double a, double b)
{ return a * b; };
auto divide = [](double a, double b)
{
    if (b == 0)
    {
        cout << "Error: Division by zero\n";
        return 0.0;
    }
    return a / b;
};

int main()
{
    double a, b;
    char op;
    cin >> a >> op >> b;

    switch (op)
    {
    case '+':
        cout << a << " + " << b << " = " << add(a, b) << endl;
        break;
    case '-':
        cout << a << " - " << b << " = " << subtract(a, b) << endl;
        break;
    case '*':
        cout << a << " * " << b << " = " << multiply(a, b) << endl;
        break;
    case '/':
        cout << a << " / " << b << " = " << divide(a, b) << endl;
        break;
    default:
        cout << "Invalid operator\n";
    }

    return 0;
}
