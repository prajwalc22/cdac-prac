#include <iostream>
using namespace std;

int main()
{
    auto netChange = [](int deposit, int withdrawal)
    {
        return deposit - withdrawal;
    };

    int deposit, withdrawal;
    cout << "Enter deposit amount: " << endl;
    cin >> deposit;
    cout << "Enter withdrawal amount: " << endl;

    cin >> withdrawal;

    int net = netChange(deposit, withdrawal);

    cout << "Deposit: " << deposit << endl;
    cout << "Withdrawal: " << withdrawal << endl;
    cout << "Net balance change: " << net << endl;

    return 0;
}
