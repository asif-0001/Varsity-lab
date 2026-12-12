
#include <bits/stdc++.h>
using namespace std;
class Student
{
private:
    string studentName;
    double cgpa;

public:
    Student(string name, double c)
    {
        studentName = name;
        cgpa = c;
    }

    bool operator>(Student obj)
    {
        return cgpa > obj.cgpa;
    }

    string getName()
    {
        return studentName;
    }
};

int main()
{
    Student s1("Asif", 3.75);
    Student s2("Rahim", 3.50);

    if (s1 > s2)
    {
        cout << s1.getName() << " has the higher CGPA." << endl;
    }
    else
    {
        cout << s2.getName() << " has the higher CGPA." << endl;
    }

    return 0;
}
