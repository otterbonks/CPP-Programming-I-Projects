/*
    Written by Phillip Nguyen
    Program to average test scores using array pointers.
    Last Modified on 12/8/2025
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct testScore 
{
    string name;
    double score;
};

void SelectionSort(testScore *array, int size);    //Sorts scores
void Swap(double*, double*);                       //Swaps position of scores
double ScoreAVG(testScore *scores, int size);      //Averages scores

//Function to display scores. Can be used for checking array elements.
void displayScores (testScore *array, int size)
{
    for (int i = 0; i < size; i++)
        cout << (array + i)->name << " scored " << (array + i)->score << endl;
}

int main()
{
    int scoreSize;
    //Prompt user for number of scores
    cout << "How many tests are there? ";
    cin >> scoreSize;
    while (scoreSize < 0)
    {
        cout << "Invalid number of tests. Reenter a positive number. ";
        cin >> scoreSize;
    }
    
    testScore *scoresPtr = new testScore[scoreSize];
    
    //Prompting user for test scores
    double scoreInput;
    string testTaker;
    cout << "Please enter the name and test scores." << endl;
    
    for (int i = 0; i < scoreSize; i++)
    {
        cout << "Test score for who? ";
        cin >> (scoresPtr + i)->name;
        cout << "What score did they get? ";
        cin >> scoreInput;
        
        //Checking for positive test scores
        while (scoreInput < 0)
        {
            cout << "Invalid score. Scores can only be positive, please reenter score. ";
            cin >> scoreInput;
        }
        
        //Storing scores in our array
        (scoresPtr + i)->score = scoreInput;
    }
    
    //Calling sort function
    SelectionSort(scoresPtr, scoreSize);
    
    //Displaying Sorted List
    cout << "Sorted List:" << endl;
    displayScores(scoresPtr, scoreSize);
    
    //Displaying average score
    cout << "Average Score: " << fixed << setprecision(2) << ScoreAVG(scoresPtr, scoreSize);
    
    delete[] scoresPtr;
    
    return 0;
}

void Swap(testScore *a, testScore *b)
{
    double temp = a->score;
    string pers = a->name;
    
    a->score = b->score;
    b->score = temp;
    
    a->name = b->name;
    b->name = pers;
}

//Sorting array
void SelectionSort(testScore *array, int size)
{
    for (int start = 0; start < size - 1; start++)
    {
        for (int next = start + 1; next < size; next++)
        {
            if ((array + next)->score < (array + start)->score)
                Swap((array + start), (array + next));
        }
    }
}

//Averaging Scores
double ScoreAVG(testScore *scores, int size)
{
    double avgScore = 0;

    for(int i = 0; i < size; i++)
        avgScore += ((scores + i)->score);

    avgScore /= size;
    
    return avgScore;
}