/*
    Written by Phillip Nguyen
    Program to Binary Search through array
    Last Modified on 11/16/2025
*/

#include <iostream>
#include <string>
using namespace std;

bool BinarySearch(string array[], string winNum, int size);     //BinarySearch Function Protoype

int main()
{
    const int SIZE = 10;
    
    //Array of each ticket's #s
    string ticketNums[SIZE] = {"13579", "26791", "26792", "33445", "55555", "62483", "77777", "79422", "85647", "93121"};

    string lotteryNums;     //Var to store winning #s

    //Prompting user for winning lottery #s
    cout << "Please enter this week's winning numbers: ";
    cin >> lotteryNums;
    
    //Displaying if there is a ticket with this week's winning #s
    if (BinarySearch(ticketNums, lotteryNums, SIZE))
        cout << "One of the tickets is a winner this week!";
    else
        cout << "No winning ticket this week, sorry. :(";
        
    return 0;
}

/******************************************************************************
 *                              Binary Search                                 *
 * Performing a binary search for a matching number.                          *
 * Uses array with numbers as string, the number to watch, and the array size.*
 ******************************************************************************/
bool BinarySearch(string array[], string winNum, int size) {
    
    int first = 0,
        last = size - 1,
        middle;

    while (first <= last)
    {
        middle = (first + last) / 2;        //Getting middle of the array section we're looking at each iteration
        
        //Returning true if # matches
        if (array[middle] == winNum) 
            return true;                    //Returning true if # matches
        else if (array[middle] > winNum)
            last = middle - 1;              //Changing bounds to first half of current iteration's section
        else if (array[middle] < winNum)
            first = middle + 1;             //Changing bounds to second half of current iteration's section
    }
    
    //Returning false if no # matches
    return false;
};