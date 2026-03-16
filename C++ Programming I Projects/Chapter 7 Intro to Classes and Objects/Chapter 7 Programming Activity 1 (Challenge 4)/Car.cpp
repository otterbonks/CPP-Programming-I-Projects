#include "Car.h"        //File of car class
#include <iostream>

//Calling other constructor with no details as default
Car::Car() : Car("Unkown", 0) {}

//taking details of initialized car and storing it in vars
Car::Car(string m, int yr) 
{
    make = m;
    year = yr;
    speed = 0;
}

//Member funct to display car details. Used for troubleshooting
void Car::displayInfo()
{
    cout << "Vehicle Make: " << make << endl
         << "Year:         " << year << endl
         << "Speed:        " << speed << endl;
}

//Accessor to get car's speed
int Car::speedometer() 
{
    return speed;
}

//Funct to increase speed by 5
void Car::accelerate() 
{
    speed += 5;
}

//Funct to decrease speed by 5
void Car::brake() 
{
    speed -= 5;
}