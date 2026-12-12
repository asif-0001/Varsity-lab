#include <bits/stdc++.h>
using namespace std;

class CourseRegistration
{
public:
    void registerCourse(int studentID)
    {
        cout << "Registration by Student ID: " << studentID << endl;
    }

    void registerCourse(string studentName)
    {
        cout << "Registration by Student Name: " << studentName << endl;
    }

    void registerCourse(int studentID, string courseName)
    {
        cout << "Student ID: " << studentID
             << ", Course: " << courseName << endl;
    }
};

class Department
{
public:
    virtual void processRegistration()
    {
        cout << "Department is processing registration." << endl;
    }
};

class CSE : public Department
{
public:
    void processRegistration() override
    {
        cout << "CSE Department: Processing CSE course registration." << endl;
    }
};

class BBA : public Department
{
public:
    void processRegistration() override
    {
        cout << "BBA Department: Processing BBA course registration." << endl;
    }
};

int main()
{
    CourseRegistration obj;

    obj.registerCourse(101);
    obj.registerCourse("Asif");
    obj.registerCourse(101, "C++");

    Department *ptr;

    CSE cse;
    BBA bba;

    ptr = &cse;
    ptr->processRegistration();

    ptr = &bba;
    ptr->processRegistration();

    return 0;
}
