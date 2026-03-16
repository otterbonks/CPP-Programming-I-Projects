/*
    Written by Phillip Nguyen
    Program to convert day number (1-365) to month-day format.
    Last Modified on 12/13/2025
*/
#include <iostream>
#include <string>
using namespace std;

class DayOfYear
{
private:
	int day;                                //Vars for the day and index for the month
	int monthIndex;
	static const string MONTHS[12];         //Static String vars of months
	static const int MONTHS_ENDPOINTS[12];  //Static int vars of months days endpoints

public:
	void print() {
		cout << MONTHS[monthIndex] << " " << day << endl;
	}
    
    //Constructor to take the given day number and convert it to month and day
	DayOfYear(int d)
	{
		for (int i = 0; i < 12; i++)
		{
			if (d > MONTHS_ENDPOINTS[i] && d <= MONTHS_ENDPOINTS[i + 1])
			{
				day         = d - MONTHS_ENDPOINTS[i];                  //If day is greater than current endpoint and next
				monthIndex  = i + 1;                                    //Then day is next endpoint's month
				break;
			}
			else
			{
				day = d;                                                //Else means it can only be in January which doesn't
				monthIndex = 0;                                         //need converting
			}
		}

	}
};

//Months are in order
const string DayOfYear::MONTHS[12] = {"January", "February", "March", "April","May", "June", "July", "August", "September", "October", "November", "December"};

//Endpoints correspond to the MONTHS array
const int DayOfYear::MONTHS_ENDPOINTS[12] = {31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365};



int main()
{
	int chosenDay;  //Vars for number of days from user and the day they chose
	int daysNum;

    //Prompting user for number of days
	cout << "How many days do you have? ";
	cin >> daysNum;
	
	//Having user enter the days they have
	for(int i = 0; i < daysNum; i++) {
		cout << "Please enter a day of the year (1-365) for Day #" << i + 1 << ". ";
		cin >> chosenDay;
		
		//Checking that the day number is valid
		while (chosenDay < 1 || chosenDay > 365)
		{
		    cout << "That's not a valid day. Please enter a number in the range of 1 to 365. ";
		    cin >> chosenDay;
		}
		
		DayOfYear dayChosen(chosenDay);     //Creating object with the day number given
		dayChosen.print();                  //Printing the day of the year
	}

	return 0;
}