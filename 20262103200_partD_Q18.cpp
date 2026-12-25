#include<bits/stdc++.h>
using namespace std;

class Person
{
protected:
    string name;

public:
    Person(string n)
    {
        name = n;
    }

    virtual void displayRole()
    {
        cout << "Person: " << name << endl;
    }
};

class AcademicStaff : virtual public Person
{
public:
    AcademicStaff(string n) : Person(n)
    {
    }

    void displayRole() override
    {
        cout << name << " teaches students." << endl;
    }
};

class AdministrativeStaff : virtual public Person
{
public:
    AdministrativeStaff(string n) : Person(n)
    {
    }

    void displayRole() override
    {
        cout << name << " manages administration." << endl;
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff
{
public:
    DepartmentHead(string n) : Person(n), AcademicStaff(n), AdministrativeStaff(n)
    {
    }

    void displayRole() override
    {
        cout << name << " leads the department." << endl;
    }
};

template <typename T>
void displayValue(T value)
{
    cout << value << endl;
}

int main()
{
    DepartmentHead head("Rahim");

    Person *ptr = &head;
    ptr->displayRole();

    displayValue(100);
    displayValue(3.75);
    displayValue("University");

    return 0;
}