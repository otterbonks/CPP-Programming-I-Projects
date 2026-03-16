/*
    Written by Phillip Nguyen
    Programming that calculates falling distance with function
    Last modified on 10/10/2025
*/
#include <iostream>
#include <cmath>        //Lib for pow() function because it's more readible
#include <iomanip>      //Lib for formating output
using namespace std;

/************************************
 * -----fallDistance Function-------*
 *    calculates Fall distance      *
 *         with 0.5*g*t^2           *
 ************************************/
double fallDistance(double secs)
{
    const double GRAV_CONST = 9.8;                  //Constant for gravitational constant
    
    return 0.5 * GRAV_CONST * pow(secs,2.0);        //Just simply returning the calculated value
}

int main()
{
    //Looping through the values of 1 to 10 and passing it to function
    for (int i = 1; i <= 10; i++)
    {
        //printing in the loop instead of function for fun
        cout << "Fallen a distance of " 
             << left << setw(6) << fixed << setprecision(2) << fallDistance(i)  //Formatting dist output 
             << " units in " 
             << left << setw(2) << i << " seconds" << endl;                     //Formating secs output
    }
    
    return EXIT_SUCCESS;    //returning this instead of 0 for fun
}