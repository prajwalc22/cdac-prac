#include <iostream>
using namespace std;

int main()
{
    int interestRate = 5;
    auto calculateInterest = [interestRate](int balance)
    {
        return balance + balance * interestRate / 100;
    };

    int balance = 1000;
    int newBalance = calculateInterest(balance);

    cout << "Balance after applying " << interestRate << "% interest: " << newBalance << endl; // Output: 1050

    return 0;
}
