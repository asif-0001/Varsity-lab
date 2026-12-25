#include<bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T &a, T &b)
{
    T temp = a;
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

    cout << "Before double swap: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After double swap: " << x << " " << y << endl;

    cout << "Before char swap: " << p << " " << q << endl;
    swapValues(p, q);
    cout << "After char swap: " << p << " " << q << endl;

    return 0;
}