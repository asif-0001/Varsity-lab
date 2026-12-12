#include<iostream>
using namespace std;

class Vehicle {
public:
    virtual void calculateRent() {
        cout << "Vehicle rental cost." << endl;
    }
};

class Car : public Vehicle {
public:
    void calculateRent() override {
        int rate = 2000, days = 3;
        cout << "Car Rental Cost: " << rate * days << " Taka" << endl;
    }
};

class Motorcycle : public Vehicle {
public:
    void calculateRent() override {
        int rate = 800, days = 3;
        cout << "Motorcycle Rental Cost: " << rate * days << " Taka" << endl;
    }
};

int main() {
    Vehicle *ptr;

    Car c;
    Motorcycle m;

    ptr = &c;
    ptr->calculateRent();

    ptr = &m;
    ptr->calculateRent();

    return 0;
}
