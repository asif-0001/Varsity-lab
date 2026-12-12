#include <bits/stdc++.h>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double b)
    {
        balance = b;
    }

    BankAccount operator+(BankAccount obj)
    {
        return BankAccount(balance + obj.balance);
    }

    void display()
    {
        cout << "Combined Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount acc1(5000);
    BankAccount acc2(3000);

    BankAccount acc3 = acc1 + acc2;

    acc3.display();

    return 0;
}
