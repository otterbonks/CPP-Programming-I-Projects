/*
    Written by Phillip Nguyen
    Program for random number guessing game
    Last modifed on 09/30/2025
*/
#include <iostream>
#include <cstdlib>          //Library for srand() and rand()
#include <ctime>            //Library for time()
using namespace std;

int main()
{
    srand(time(0));                     //Generate RNG seed using current time
    
    int ranNum = (rand() % 100 + 1),    //Create random # from 1 to 100
        guessNum,
        guessCount = 1;                 //Guess count initiated to 1 because 1 guess is guranteed.
    
    //Prompting user to guess and storing it
    cout << "Guess a number from 1 to 100: ";
    cin >> guessNum;
    
    //While loop for checking if guess if right and prompting to try again
    while (guessNum != ranNum)
    {
        (guessNum < ranNum) ? cout << "Higher, try again. " : cout << "Lower, try again. ";
        
        guessCount++;       //incrementing count of guesses.
        
        cin >> guessNum;    //storing new guess
    }
    
    //Displaying # and # of guesses when right
    cout << "You guessed it! It was " << ranNum << endl;
    cout << "It took you "<< guessCount << " guess(es)!";
    
    return 0;
}