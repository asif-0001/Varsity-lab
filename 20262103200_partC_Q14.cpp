#include<bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T &a, T &b)
{
    cout << "Generic Template Called" << endl;

    T temp = a;
    a = b;
    b = temp;
}

void swapValues(int &a, int &b)
{
    cout << "Integer Overload Called" << endl;

    int temp = a;
    a = b;
    b = temp;
}

void swapValues(double &a, double &b)
{
    cout << "Double Overload Called" << endl;

    double temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;
    double x = 3.5, y = 7.2;
    char p = 'A', q = 'B';

    cout << "Before int swap: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After int swap: " << a << " " << b << endl;

    cout << "\nBefore double swap: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After double swap: " << x << " " << y << endl;

    cout << "\nBefore char swap: " << p << " " << q << endl;
    swapValues(p, q);
    cout << "After char swap: " << p << " " << q << endl;

    return 0;
}