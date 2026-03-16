/*
    Made by Phillip Nguyen
    Program to create movie structure and display its details
    Last Modified on 10/27/2025
*/
#include <iostream>
#include <string>
using namespace std;

//Struct to contain movie's title, director, and running time
struct MovieData {
    string title,
           director;

    int releaseYear,
        runTime;
    
    //constructor to make set struct vars to info given
    MovieData(string n, string p, int y, int t) {
        title       = n;
        director    = p;
        releaseYear = y;
        runTime     = t;
    }
};

void displayInfo(MovieData);    //Function prototype to display info

int main()
{
    //Making two MovieData vars
    MovieData KungFuPanda("Kung Fu Panda", "John Stevenson", 2008, 92);
    MovieData Pinocchio("Pinocchio", "Ben Sharpsteen", 1940, 88);
    
    //Passing MovieData vars to display function by value
    displayInfo(KungFuPanda);
    displayInfo(Pinocchio);
    
    return EXIT_SUCCESS;
}

/*****************************************
    Function to display movie's details
******************************************/
void displayInfo(MovieData info) {
    cout << "Title:        " << info.title << endl
         << "Director:     " << info.director << endl
         << "Release Year: " << info.releaseYear << endl
         << "Running Time: " << info.runTime << " mins" << endl << endl;
}