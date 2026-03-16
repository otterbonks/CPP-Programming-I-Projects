//Name:         Baseball Cost Calculator
//Purpose:      Calculate the amount spent on baseballs
//Programmer:   Phillip Nguyen
#include <iostream>
using namespace std;

int main()
{
	double numBall,costBall, spentTotal;

	//Getting amount and cost of baseballs from user
	cout << "How many baseballs were purchased? ";
	cin >> numBall;
	cout << "How much did each ball cost? ";
	cin >> costBall;

	//Calculate amount spent on baseballs
	spentTotal = numBall * costBall;

	//Display the amount spent on baseballs
	cout << "Total Spent on baseballs: $" << spentTotal;

	return 0;
}