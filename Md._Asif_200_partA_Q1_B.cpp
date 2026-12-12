#include <bits/stdc++.h>
using namespace std;

class DiscountCalculator
{
public:
    double calculateDiscount(double price)
    {
        return price * 0.10;
    }

    double calculateDiscount(double price, double percentage)
    {
        return price * percentage / 100;
    }

    double calculateDiscount(double price, double percentage, double coupon)
    {
        return (price * percentage / 100) + coupon;
    }
};

int main()
{
    DiscountCalculator obj;

    cout << "Discount on product price: "
         << obj.calculateDiscount(1000) << endl;

    cout << "Discount with percentage: "
         << obj.calculateDiscount(2000, 20) << endl;

    cout << "Discount with percentage and coupon: "
         << obj.calculateDiscount(3000, 15, 200) << endl;

    return 0;
}
