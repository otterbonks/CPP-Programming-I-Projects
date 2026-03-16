/*
    Written by Phillip Nguyen
    Program to give user how much to deposit for savings to accumulate to desired amount.
    Last modified on 10/14/2025
*/

#include <iostream>
#include <cmath>        //Lib for using pow() function
using namespace std;

double presentValue(double finalValue, double yearlyrate, int year);

int main()
{
    //Vars for storing user input
    double futureValue;
    double annualRate;
    int timeYears;
    
    //Prompting user for info on savings account
    cout << "How much do you want to have saved up? ";
    cin >> futureValue;
    
    cout << "What is the annual interest? Please eneter as a decimal. ";
    cin >> annualRate;
    
    cout << "In how many years do you want to accumulate this desired amount? ";
    cin >> timeYears;
    
    //Displaying the amount needed to be deposit now
    cout << "You need to deposit $"
         << presentValue(futureValue, annualRate, timeYears);

    return 0;
}

/*******************************************************************************
*                           presevntValue function                             *
*   This function will take the desired future value, the annual interest      *
*   rate, and number of years the money will grow and return the amount        *
*   the user should deposit today using P = F/[(1+i)^t].                       *
********************************************************************************/
double presentValue(double finalValue, double yearlyRate, int years)
{
    const int       MONTHS_FROM_YEAR        = years * 12;           //Converting years to months
    const double    ANNUAL_TO_MONTHLY_RATE  = yearlyRate / 12;      //Converting Annual rate to monthly
    
    //Using the equation P = [(1+i)^t] to calculating for the deposit value
    double depositNow = finalValue / (pow((1 + ANNUAL_TO_MONTHLY_RATE), MONTHS_FROM_YEAR)); 
    
    return depositNow;
}