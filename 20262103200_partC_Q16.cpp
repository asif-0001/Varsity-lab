#include<bits/stdc++.h>
using namespace std;

template <typename T>
class Counter
{
private:
    static int count;

public:
    Counter()
    {
        count++;
    }

    static void displayCount()
    {
        cout << "Object Count: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main()
{
    Counter<int> a, b, c;
    Counter<double> x, y;

    cout << "Integer ";
    Counter<int>::displayCount();

    cout << "Double ";
    Counter<double>::displayCount();

    return 0;
}