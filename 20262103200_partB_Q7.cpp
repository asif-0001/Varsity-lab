#include<bits/stdc++.h>
using namespace std;

class ExamResult
{
private:
    double marks;

public:
    void setMarks(double m)
    {
        if(m < 0 || m > 100)
        {
            throw invalid_argument(
                "Marks must be between 0 and 100."
            );
        }

        marks = m;

        cout << "Marks saved successfully." << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    ExamResult result;
    double m;

    cout << "Enter marks: ";
    cin >> m;

    try
    {
        result.setMarks(m);
    }
    catch(const invalid_argument &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}