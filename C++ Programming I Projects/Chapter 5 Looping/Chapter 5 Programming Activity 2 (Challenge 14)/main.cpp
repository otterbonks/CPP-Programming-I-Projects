/*
    Written by Phillip Nguyen
    Program to give the least and greatest from a series of numbers
    Last Modified on 09/25/2025
*/
#include <iostream>
using namespace std;

int main()
{
	//Variables to keep track of numbers user entered and to store greatest and least
	double num,
	       numLeast,
	       numGreat;

	bool firstEntry = true;     //Var to check for the first entry

	//Prompt user to enter numbers and -99 when done
	cout << "Enter some numbers, then enter -99 when you're done. ";
	cin >> num;

	//While loop to check if sentinel was entered
	while (num != -99)
	{
		//Setting first entry to least and greatest
		//this is prevent garbage values from being printed from comparing # to random garbage values of uninitialized variables
		if (firstEntry)
		{
			numLeast = numGreat = num;
			firstEntry = false;         //No longer fist entry
		}
		else
		{
			if (num < numLeast)         //Checking if new # is less than stored least
			{
				numLeast = num;         //Storing new least
			}
			else if (num > numGreat)    //checking if new # is greater than stored greatest
			{
				numGreat = num;         //Storing new greatest
			}
		}

		//Prompting user to keep entering numbers
		cout << "Keep entering numbers, then enter -99 when you're done. ";
		cin >> num;
	}

	//Checking if only the sentinel was entered
	if (!firstEntry)    //firstEntry should be false if non-sentinal was entered
	{
	    //Displaying greatest and least numbers
		cout << "The least number entered was:    " << numLeast << endl;
		cout << "The greatest number entered was: " << numGreat << endl;
	}
	else
	{
		cout << "No numbers were entered.";
	}
	return 0;
}