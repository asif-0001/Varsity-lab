#include<bits/stdc++.h>
using namespace std;

template <typename T, int N>
T secondLargest(T (&arr)[N])
{
    T largest = arr[0];

    for(int i = 1; i < N; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    T second = largest;
    bool found = false;

    for(int i = 0; i < N; i++)
    {
        if(arr[i] < largest)
        {
            if(!found || arr[i] > second)
            {
                second = arr[i];
                found = true;
            }
        }
    }

    if(!found)
    {
        throw runtime_error("No second largest element!");
    }

    return second;
}

int main()
{
    int a[] = {10, 30, 20, 50, 50};
    double b[] = {2.5, 8.5, 6.2, 4.1};

    cout << "Second largest (int): "
         << secondLargest(a) << endl;

    cout << "Second largest (double): "
         << secondLargest(b) << endl;

    return 0;
}