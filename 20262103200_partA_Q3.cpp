#include<bits/stdc++.h>
using namespace std;

class HospitalMember
{
protected:
    int id;
    string name;

public:
    HospitalMember(int id, string name)
    {
        this->id = id;
        this->name = name;
    }

    virtual void displayRole()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember
{
public:
    Doctor(int id, string name) : HospitalMember(id, name)
    {
    }
};

class AdministrativeOfficer : virtual public HospitalMember
{
public:
    AdministrativeOfficer(int id, string name)
        : HospitalMember(id, name)
    {
    }
};

class MedicalDirector : public Doctor,
                        public AdministrativeOfficer
{
public:
    MedicalDirector(int id, string name)
        : HospitalMember(id, name),
          Doctor(id, name),
          AdministrativeOfficer(id, name)
    {
    }

    void displayRole() override
    {
        cout << "Medical Director Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Doctor and Administrator" << endl;
    }
};

int main()
{
    MedicalDirector md(101, "Rahman");

    HospitalMember *ptr = &md;

    ptr->displayRole();

    return 0;
}