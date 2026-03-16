/*
    Written by Phillip Nguyen
    Program to give addition problems to do and check answers
    Last Modified on 09/19/2025
*/

#include <iostream>
#include <cstdlib>  //Library for srand() and  rand()
#include <ctime>    //Library to use time()
using namespace std;

int main()
{   
    //Min and Max of RNG range
    const int   MAX_VAL = 50,
                MIN_VAL = 10;
    
    srand(time(0));     //Using current time for RNG seed so different problems each time
    
    //Setting our two random numbers to a number from 10 to 50
    int ranNum1 = (rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL), 
        ranNum2 = (rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL),
        
        //Sum of our two random numbers
        ansCorrect = ranNum1 + ranNum2,
        //Variable to store response/answer from user
        ansResponse;
    
    //Prompting user addition problem
    cout << "What is " << ranNum1 << " + " << ranNum2 << "? ";
    cin >> ansResponse;
    
    //Checking is correct answer was given
    if (ansResponse == ansCorrect) 
    {
        cout << "That's correct! Congratulations!\n";
    }
    else 
    {
        cout << "Oops that's not it! The correct answer is " << ansCorrect << endl;
    }
    
    return 0;
}