#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
	struct Country
	{
		string name;
		long   population;
	};
	Country countries[12];

	ifstream inFile("pop.dat");
    
    int count = 0;
    while (count < 12) 
    {
        getline(inFile, countries[count].name);
        inFile >> countries[count].population;
        inFile.ignore();
        count++;
    }
    inFile.close();
    
    /*
	for (int cNum = 0; cNum < 12; cNum++)
	{
		getline(inFile, countries[cNum].name);
		inFile >> countries[cNum].population;
		inFile.ignore();
	} */


	for (int currentC = 0; currentC < 12; currentC++)
	{
		cout << countries[currentC].name << " " << countries[currentC].population << endl;
	}


	return 0;
}