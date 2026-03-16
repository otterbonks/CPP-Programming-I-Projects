/*
    Written by Phillip Nguyen
    Program that calculate insurance amount that should be bought for a property
    Last Modified on 09/15/2025
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	float replaceCost, insureAmount;    //Variables for replacement cost and insurance amount
	const float INSUR_PERCENT = 0.8;    //Constant of 80% to calculate for amount of insurance

	//Prompting user to enter replacement cost
	cout << "What is the replacement cost of the building? ";
	cin >> replaceCost;

	//Calculating amount of insurance by getting 80% of replacement cost
	insureAmount = replaceCost * INSUR_PERCENT;

	//Display insurance amount to buy
	cout << fixed << setprecision(2) << insureAmount; //Fixed and setprecision used for two decimal placed

	return 0;
}