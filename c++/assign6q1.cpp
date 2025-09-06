#include <iostream>
#include <typeinfo>
using namespace std;

int main() {
    // Declare variables using auto
    auto number = 42;          // int
    auto pi = 3.14159;         // double
    auto letter = 'A';         // char
    auto flag = true;          // bool

    // Use decltype to verify the types and create new variables of same type
    decltype(number) verified_number = 100;
    decltype(pi) verified_pi = 2.718;
    decltype(letter) verified_letter = 'Z';
    decltype(flag) verified_flag = false;

    int x = 10;
    double y = 20.5;

    // Use auto to store results of expressions
    auto sum = x + y;          // double (int + double = double)
    auto product = x * y;      // double
    auto division = y / x;     // double

    // Output types using typeid().name() (implementation-defined strings)
    cout << "Type of sum: " << typeid(sum).name() << endl;
    cout << "Value of sum: " << sum << endl;

    cout << "Type of product: " << typeid(product).name() << endl;
    cout << "Value of product: " << product << endl;

    cout << "Type of division: " << typeid(division).name() << endl;
    cout << "Value of division: " << division << endl;

    return 0;
}
