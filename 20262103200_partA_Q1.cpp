#include<bits/stdc++.h>
using namespace std;

class Person
{
protected:
    int id;
    string name;

public:
    Person(int id, string name)
    {
        this->id = id;
        this->name = name;
    }

    virtual void displayInfo()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    virtual ~Person() {}
};

class Student : virtual public Person
{
public:
    Student(int id, string name) : Person(id, name)
    {
    }
};

class Employee : virtual public Person
{
public:
    Employee(int id, string name) : Person(id, name)
    {
    }
};

class ResearchAssistant : public Student, public Employee
{
public:
    ResearchAssistant(int id, string name)
        : Person(id, name), Student(id, name),
          Employee(id, name)
    {
    }

    void displayInfo() override
    {
        cout << "Research Assistant Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Student and Employee" << endl;
    }
};

int main()
{
    ResearchAssistant ra(101, "Asif");

    Person *ptr = &ra;

    ptr->displayInfo();

    return 0;
}