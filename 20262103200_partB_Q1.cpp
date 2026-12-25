#include<bits/stdc++.h>
using namespace std;

class UserAccount
{
private:
    string password;

public:
    void setPassword(string pass)
    {
        bool upper = false;
        bool lower = false;
        bool digit = false;
        bool special = false;

        if(pass.length() < 6)
        {
            throw invalid_argument(
                "Password must be at least 6 characters."
            );
        }

        for(char ch : pass)
        {
            if(isupper(ch))
                upper = true;
            else if(islower(ch))
                lower = true;
            else if(isdigit(ch))
                digit = true;
            else if(ispunct(ch))
                special = true;
        }

        if(!upper || !lower || !digit || !special)
        {
            throw invalid_argument(
                "Password does not meet all requirements."
            );
        }

        password = pass;
        cout << "Password set successfully." << endl;
    }
};

int main()
{
    UserAccount user;
    string pass;

    cout << "Enter your password: ";
    cin >> pass;

    try
    {
        user.setPassword(pass);
    }
    catch(const invalid_argument &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}