#include<bits/stdc++.h>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double balance)
    {
        this->balance = balance;
    }

    void withdraw(double amount)
    {
        if(amount <= 0)
        {
            throw invalid_argument(
                "Withdrawal amount must be positive."
            );
        }

        if(amount > balance)
        {
            throw runtime_error(
                "Insufficient balance."
            );
        }

        balance -= amount;

        cout << "Withdrawal successful." << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount acc(10000);
    double amount;

    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try
    {
        acc.withdraw(amount);
    }
    catch(const invalid_argument &e)
    {
        cout << "Invalid Argument: " << e.what() << endl;
    }
    catch(const runtime_error &e)
    {
        cout << "Runtime Error: " << e.what() << endl;
    }
    catch(...)
    {
        cout << "Unknown Exception Occurred." << endl;
    }

    return 0;
}