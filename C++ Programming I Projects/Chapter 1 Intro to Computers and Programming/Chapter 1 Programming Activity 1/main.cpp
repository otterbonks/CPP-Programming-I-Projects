//Name:         Candy Bar Sales Calculator
//Purpose:      Calculate profit from Candy Bars sold
//Programmer:   Phillip Nguyen
#include <iostream>
using namespace std;

int main()
{
    double numSold, price, earned;
    
    //Get number and price of candy bars
    cout << "How many candy bars were sold? ";
    cin >> numSold;
    cout << "How much for each candy bar? ";
    cin >> price;
    
    //Calculate earned amount
    earned = numSold * price;
    
    //Display earned amount
    cout << "Total earned: $" << earned;
    
    return 0;
}