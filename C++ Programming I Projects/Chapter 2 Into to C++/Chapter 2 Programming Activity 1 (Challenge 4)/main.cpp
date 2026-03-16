/*
    Written by Phillip Nguyen
    This program calculates the tax amount, tip amount, and total for a patron's restuarant bill 
    Last Modified: 09/09/2025
*/
#include <iostream>
using namespace std;

int main()
{
    float   mealCost = 44.50f,      //Meal cost before taxes
            taxAmount,
            tipAmount,
            totalBill;
    
    const auto  taxRate = 6.75E-2,  //Percent of meal cost for tax
                tipRate = 15E-2;    //Percent of meal after tax for tip

    taxAmount = taxRate * mealCost;                 //Calculate how much tax
    tipAmount = (mealCost + taxAmount) * tipRate;   //Calculae the tip after tax is added
    totalBill = mealCost + taxAmount + tipAmount;   //Sum the total cost for meal with tax and tip
    
    //Display Bill Details
    cout << "Meal Cost:     $" << mealCost << endl
         << "Tax Amount:    $" << taxAmount << endl
         << "Tip Amount:    $" << tipAmount << endl
         << "Total:         $" << totalBill;
    
    return 0;
}