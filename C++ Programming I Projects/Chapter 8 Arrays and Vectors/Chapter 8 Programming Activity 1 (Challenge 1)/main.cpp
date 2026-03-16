/*
    Written by Phillip Nguyen
    Program to store test scores and count # of perfect scores
    Last Modified on 11/3/2025
*/
#include <iostream>
using namespace std;

int countPerfect(int score) 
{
    static int count = 0;   //Static var to keep track of perfect scores so far
    
    //Checking if score is a perfect score
    if (score == 100)
        count += 1;

    //Returning the current number of perfect scores
    return count;
}

int main()
{
    int testScore[20];  //Array to store test scores
    
    //For loop to get 20 test scores
    for (int i = 1; i <= 20; i++)
    {
        cout << "Please enter score #" << i << ": ";    //Prompting user for score
        cin >> testScore[i];                            //Storing score into array
        
        //Making sure the test score entered are in the range of 0 to 100
        while (testScore[i] < 0 || testScore[i] > 100)
        {
            cout << "Sorry, but that score is invalid. It should be from 0 to 100. Please enter again. ";
            cin >> testScore[i];
        }
        
        //Getting # of perfect score in each iteration
        cout << "Number of Perfect Scores: " << countPerfect(testScore[i]) << endl;
    }

    return 0;
}