/*
    Made by Phillip Nguyen
    Program to create Car object and accelerate and deccelerate then display speed
    Last Modified on 10/27/2025
*/

#include <iostream>
#include "Car.h"        //File of Car Class
using namespace std;

int main()
{   
    //Initializing Car object with make and year
    Car truck("Ford", 2007);
    
    //Increasing car speed 5 times and displaying speed each time
    for(int i = 0; i < 5; i++) 
    {
        truck.accelerate();
        cout << "Current Speed: " << truck.speedometer() << endl;
    }
    
    //Decreasing car speed 5 times and displaying speed each time
    for(int i = 0; i < 5; i++) 
    {
        truck.brake();
        cout << "Current Speed: " << truck.speedometer() << endl;
    }
    
    return EXIT_SUCCESS;
}