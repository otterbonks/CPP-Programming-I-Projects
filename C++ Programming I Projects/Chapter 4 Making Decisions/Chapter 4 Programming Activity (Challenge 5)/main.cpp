/*
    Written by Phillip Nguyen
    Program to display points for # of books purchased this month
    Last Modified on 09/19/2025
*/

#include <iostream>
using namespace std;

int main()
{
	int books;  //Variable for num of books
	
	//Prompting user for # of books
	cout << "How many books did you purchase this month? ";
	cin >> books;

    //Checking for # of books and displaying points
	switch (books)
    {
    case 0:
    	cout << "You've earned 0 points";
    	break;
    case 1:
    	cout << "You've earned 5 points";
    	break;
    case 2:
    	cout << "You've earned 15 points";
    	break;
    case 3:
    	cout << "You've earned 30 points";
    	break;
    default:
        //If statement for 4 or more books and displaying 0 for negative numbers
    	(books >=4) ? cout << "You've earned 50 points" : cout << "You've earned 0 points";
	}

	return 0;
}