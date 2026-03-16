//Program made to refamiliarize to classes and constructors.
#include <iostream>
#include <string>
using namespace std;

class Inventory {
    int qtyInStock;
        
    string prodID,
           description;
  
public:
    void outputData() {
        cout << prodID << endl << qtyInStock << endl << description << endl;
    }
    
    //Function
    int remove(int removeAmt) {
        if (removeAmt > qtyInStock) {
            return -1;
        } 
        else {
            return qtyInStock - removeAmt;
        }
    }
    
    //Constructor
    Inventory(string ID = "000000", int qaunt = 1, string desc = "Description waiting to be added.")
    {
        prodID = ID;
        qtyInStock = qaunt;
        description = desc;
    };
};


int main()
{
    Inventory boots("111111", 10, "Monkey");
    
    boots.outputData();
    
   cout << boots.remove(1);

    return 0;
}
