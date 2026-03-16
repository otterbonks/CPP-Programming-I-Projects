/*
    Written by Phillip Nguyen
    Program to calculate salary earned each day of the month starting at 1 cents and doubling each day
    Last Modified on 09/24/2025
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int daysWorked;         //Variable for days worked
	double earnedPay,       //Variable for the each day's pay
           totalPay;        //Variable for total pay
    
    //Prompting user for number of days worked
	cout << "How many days did you work this month? ";
	cin >> daysWorked;

    //A while loop that will keep asking for a valid number of days before calculating salary
    while (daysWorked < 1 || daysWorked > 31)
    {
        cout << "You must enter a number of days a month can have (1-31). Reenter the number of days: ";
        cin >> daysWorked;
    }

    //Looping through all the days worked
	for (int i = 1; i <= daysWorked; i++)
	{
		i == 1 ? earnedPay = 0.01 : earnedPay *= 2;                 //Setting pay to 1 cent on the first day and doubled for the rest
		
		totalPay += earnedPay;                                      //Summing each day's pay to total so far
		
		//Printing out table of pay for each day
		cout << "Salary earned on Day " << setw(2) << i << ": $"    //Formatting the table's data to be nicely alligned
		     << fixed << setprecision(2) << earnedPay << endl;      //Making sure the the displayed pay is has two decimal places
	}
	
	//Displaying Total Pay separated from table of pay
	cout << endl << "Your total pay this month is $" << totalPay;

	return 0;
}