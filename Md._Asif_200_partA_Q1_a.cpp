#include <bits/stdc++.h>
using namespace std;

class ResultCalculator
{
private:
    int mark1, mark2, mark3;
    double dmark1, dmark2;

public:
    ResultCalculator()
    {
        mark1 = mark2 = mark3 = 0;
        dmark1 = dmark2 = 0.0;
    }

    int calculateTotal(int a, int b)
    {
        mark1 = a;
        mark2 = b;
        return mark1 + mark2;
    }

    int calculateTotal(int a, int b, int c)
    {
        mark1 = a;
        mark2 = b;
        mark3 = c;
        return mark1 + mark2 + mark3;
    }

    double calculateTotal(double a, double b)
    {
        dmark1 = a;
        dmark2 = b;
        return dmark1 + dmark2;
    }
};

int main()
{
    ResultCalculator r;

    cout << "Total marks of two subjects: ";
    cout << r.calculateTotal(80, 75) << endl;

    cout << "Total marks of three subjects: ";
    cout << r.calculateTotal(80, 75, 85) << endl;

    cout << "Total marks of two subjects (double): ";
    cout << r.calculateTotal(85.5, 90.5) << endl;

    return 0;
}
