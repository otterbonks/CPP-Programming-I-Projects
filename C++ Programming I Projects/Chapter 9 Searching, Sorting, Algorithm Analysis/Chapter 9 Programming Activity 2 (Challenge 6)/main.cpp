/*
    Written by Phillip Nguyen
    Program to sort an array/list of names
    Last Modified on 11/17/2025
*/

#include <iostream>
#include <string>
using namespace std;

//Prototypes for a swapping function and a sorting function.
void Swap(string&, string&);
void SelectionSort(string[], int);

int main()
{
    //Given array and SIZE var
	const int SIZE = 20;
	string name[SIZE] =
	{	"Collins, Bill",  "Smith, Bart",  "Michalski, Joe", "Griffin, Jim",
		"Sanchez, Manny", "Rubin, Sarah", "Taylor, Tyrone", "Johnson, Jill",
		"Allison, Jeff",  "Moreno, Juan", "Wolfe, Bill",    "Whitman, Jean",
		"Moretti, Bella", "Wu, Eric",     "Patel, Renee",   "Harrison, Rose",
		"Smith, Cathy",   "Conroy, Pat",  "Kelly, Sean",    "Holland, Beth"
	};
    
    //Calling selection sort function
    SelectionSort(name, SIZE);
    
    //printing out all elements of array to prove that they were sorted
    for (int i = 0; i < SIZE; i++)
        cout << name[i] << endl;

	return 0;
}

/********************************************
 *                  Swap                    *
 * swapping the values of two given strings *
 ********************************************/
void Swap(string& strA, string& strB)
{
    string strTemp = strA;
    strA = strB;
    strB = strTemp;
}

/************************************************
 *                  SelectionSort               *
 * Sorts array in ascending order (alphabetical)*
 ************************************************/
void SelectionSort(string strArray[], int size)
{
    //Starting bound is first element and goes until sescond to last element
    for (int start = 0; start < size + 1; start++)
    {
        //Looping through the following elements
        for (int index = start + 1; index < size; index++)
        {
            //Letters that come before in the alphabet are less if same casing (ASCII order)
            if (strArray[index] < strArray[start])
            {
                Swap(strArray[start], strArray[index]);     //Swapping array elements
            }
        }
    }
}