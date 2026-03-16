#ifndef CAR_H       //Checking to file was called already
#define CAR_H
#include <string>
using namespace std;

class Car {
    private:
        //Vars for car details
        int year,
            speed;
    
        string make;

    public:
        Car();              //Default Constructor
        Car(string, int);   //Constructor to take in the car's make and year
        
        void displayInfo(); //Member Funct to display all details of car
        
        int speedometer();  //Accessor to get car's speed
        
        void accelerate();  //Member Funct to increase car speed
        void brake();       //Member Funct to decrease car speed
};
#endif