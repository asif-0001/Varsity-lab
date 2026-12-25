#include<bits/stdc++.h>
using namespace std;

class Inventory
{
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string name, int quantity)
    {
        productName = name;
        availableQuantity = quantity;
    }

    void purchase(int quantity)
    {
        if(quantity <= 0)
        {
            throw invalid_argument("Invalid purchase quantity!");
        }

        if(quantity > availableQuantity)
        {
            throw runtime_error("Insufficient stock!");
        }

        availableQuantity -= quantity;

        cout << "Purchase successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Remaining stock: " << availableQuantity << endl;
    }
};

int main()
{
    Inventory obj("Laptop", 10);

    int quantity;

    cout << "Enter purchase quantity: ";
    cin >> quantity;

    try
    {
        obj.purchase(quantity);
    }
    catch(invalid_argument &e)
    {
        cout << e.what() << endl;
    }
    catch(runtime_error &e)
    {
        cout << e.what() << endl;
    }

    return 0;
}