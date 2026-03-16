/*
    Written by Phillip Nguyen
    This program calculate the amount of acres in a 869 by 360 feet piece of land
    Last Modified 09/09/2025
*/

#include <iostream>
using namespace std;

int main()
{
	const int acreFeet  = 43450;        //Constant for how much squared feet is in an acre.
	double landSize     = 869 * 360,    //Variable for amount of land.
	       acreNum;                     //Variable that'll be the number of acres in land.

	acreNum = landSize / acreFeet;      //Calculating how many acres

	//Display the amount of acres in track of land.
	cout << "There are " << acreNum << " acres in the track of land" << endl;

	return 0;
}