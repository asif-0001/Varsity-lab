
#include <bits/stdc++.h>
using namespace std;

class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout << "Smart device is turned on." << endl;
    }
};

class SmartLight : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Smart Light is turned on." << endl;
    }
};

class SmartFan : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Smart Fan is turned on." << endl;
    }
};

int main()
{
    SmartDevice *ptr;

    SmartLight light;
    SmartFan fan;

    ptr = &light;
    ptr->turnOn();

    ptr = &fan;
    ptr->turnOn();

    return 0;
}
