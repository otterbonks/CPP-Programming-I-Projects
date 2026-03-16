/*
    Written by Phillip Nguyen
    Program to List #s in Array Greater Than n
    Last Modified on 11/03/2025
*/

#include <iostream>
using namespace std;

//Function to take array, array's size, and number to compare
void IsGreaterThanN (int array[], int size, int n)
{
    //Going through array's elements
    for (int i = 0; i < size; i++)
    {
        //Checking if element is larger than n and displaying it
        if (array[i] > n)
            cout << array[i] << endl;
    }
}

int main()
{
    const int SIZE = 5;     //Constant for array size
    
    int numArray[SIZE] = {1, 2, 3, 3, 5};   //Array of nums
    
    IsGreaterThanN(numArray, SIZE, 2);      //Using function
    
    return 0;
}