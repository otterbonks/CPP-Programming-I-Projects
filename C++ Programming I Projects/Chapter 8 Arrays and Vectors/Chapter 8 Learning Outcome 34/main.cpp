#include <iostream>
using namespace std;

int main()
{
	int temp[7][24];
	const int TUESDAY = 2;

	double avgTuesTemp;

	for(int hour = 0; hour < 24; hour++)
	{
		avgTuesTemp += temp[TUESDAY][hour];
	}
	avgTuesTemp /= 7;

	int temp[7][24];
	const int NOON = 12;
	
	double avgWeekTemp;
	for(int day = 0; day < 7; day++)
	{
		avgWeekTemp += temp[day][NOON];
	}
	avgWeekTemp /= 7;

	return 0;
}