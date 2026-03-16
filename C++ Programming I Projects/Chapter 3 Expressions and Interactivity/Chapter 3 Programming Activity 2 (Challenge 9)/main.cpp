/*
    Written by Phillip Nguyen
    Last Modified on 09/15/2025
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	//Constants to multiply days by to convert to hours, minutes, and seconds.
	const int DAY_TO_HOUR   = 24,
	          DAY_TO_MIN    = DAY_TO_HOUR * 60,
	          DAY_TO_SEC    = DAY_TO_MIN * 60;

	int days, hours, minutes, seconds; //Variables for # of days, hours, minutes, and seconds

	//Prompting users to enter days for vacation
	cout << "How many days do you plan to spend for your next vacation? ";
	cin >> days;

	//Converting days to hours, minutes, and seconds
	hours   = days * DAY_TO_HOUR;
	minutes = days * DAY_TO_MIN;
	seconds = days * DAY_TO_SEC;

	//Display converted amount of times
	//Width 9 is used incase someone takes a year-long vacation (any more is probably not a vacation)
	cout << "That amount of days converted to " << endl
	     << "hours is  :    " << setw(9) << hours << " hrs" << endl
	     << "minutes is:    " << setw(9) << minutes << " mins"<< endl
	     << "seconds is:    " << setw(9) << seconds << " secs" << endl;

	return 0;
}