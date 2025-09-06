#include <iostream>
using namespace std;

int main()
{
    int bonus = 100;
    int fees = 50;

    auto calculateFinalAmount = [bonus, &fees](int amount)
    {
        return amount + bonus - fees;
    };

    int amount = 500;
    cout << "Final amount: " << calculateFinalAmount(amount) << endl;

    // If fees changes here, lambda will reflect the change
    fees = 20;
    cout << "Final amount after fees change: " << calculateFinalAmount(amount) << endl;

    return 0;
}
