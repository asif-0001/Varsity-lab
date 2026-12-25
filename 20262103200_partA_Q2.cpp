#include<bits/stdc++.h>
using namespace std;

class Device
{
protected:
    string deviceCode;

public:
    Device(string deviceCode)
    {
        this->deviceCode = deviceCode;
    }

    virtual void showDetails()
    {
        cout << "Device Code: " << deviceCode << endl;
    }

    virtual ~Device() {}
};

class SecurityDevice : virtual public Device
{
public:
    SecurityDevice(string code) : Device(code)
    {
    }
};

class EnvironmentalDevice : virtual public Device
{
public:
    EnvironmentalDevice(string code) : Device(code)
    {
    }
};

class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice
{
public:
    SmartHomeController(string code)
        : Device(code), SecurityDevice(code),
          EnvironmentalDevice(code)
    {
    }

    void showDetails() override
    {
        cout << "Smart Home Controller Details" << endl;
        cout << "Device Code: " << deviceCode << endl;
        cout << "Function: Security Monitoring" << endl;
        cout << "Function: Environmental Control" << endl;
    }
};

int main()
{
    SmartHomeController sh("D101");

    Device *ptr = &sh;

    ptr->showDetails();

    return 0;
}