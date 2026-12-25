#include<bits/stdc++.h>
using namespace std;

class UniversityMember
{
protected:
    int id;
    string name;

public:
    UniversityMember(int id, string name)
    {
        this->id = id;
        this->name = name;

        cout << "UniversityMember Constructor" << endl;
    }

    virtual void displayDetails()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember
{
public:
    ResearchStudent(int id, string name)
        : UniversityMember(id, name)
    {
        cout << "ResearchStudent Constructor" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember
{
public:
    FacultySupervisor(int id, string name)
        : UniversityMember(id, name)
    {
        cout << "FacultySupervisor Constructor" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent,
                           public FacultySupervisor
{
public:
    ProjectCoordinator(int id, string name)
        : UniversityMember(id, name),
          ResearchStudent(id, name),
          FacultySupervisor(id, name)
    {
        cout << "ProjectCoordinator Constructor" << endl;
    }

    void displayDetails() override
    {
        cout << "\nProject Coordinator Details" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Research Student and Faculty Supervisor"
             << endl;
    }
};

int main()
{
    ProjectCoordinator pc(101, "Asif");

    UniversityMember *ptr = &pc;

    ptr->displayDetails();

    return 0;
}