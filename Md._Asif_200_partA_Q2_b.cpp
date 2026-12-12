#include <bits/stdc++.h>
using namespace std;

class Employee
{
public:
    virtual void displayResponsibilities()
    {
        cout << "Employee responsibilities" << endl;
    }
};

class Teacher : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "Teacher: Teaching students and preparing lectures." << endl;
    }
};

class AdministrativeOfficer : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "Administrative Officer: Managing university records and administration." << endl;
    }
};

int main()
{
    Employee *ptr;

    Teacher t;
    AdministrativeOfficer a;

    ptr = &t;
    ptr->displayResponsibilities();

    ptr = &a;
    ptr->displayResponsibilities();

    return 0;
}
