/*
    Written by Phillip Nguyen
    Program to check if a given word is a palindrome
    Last Modified on 12/14/2025
*/
#include <iostream>
#include <string>
using namespace std;

class Pstring : public string
{
private:
public:
    bool IsPalindrome()
    {
        string strUser(string(*this));
        string strBackwards;
    
        //Reversing the word
        for (int i = 0; i < strUser.length(); i++)
        {
            strBackwards = strUser[i] + strBackwards;
        }
        
        //Checking if the word backwards is the same as the word normally
        if (strBackwards == strUser)
            return true;
        else
            return false;
    }
    
    Pstring (string str): string(str) {}    
};

int main()
{
    //Prompting user for words
    string strInput;
    cout << "Enter words to check if they're palindromes. Enter -1 when done. ";
    
    cin >> strInput;
    while (strInput != "-1")
    {
        Pstring userWord(strInput);
        if (userWord.IsPalindrome())
            cout << "This word is a palindrome." << endl;
        else
            cout << "This word is not a palindrome." << endl;
        cin >> strInput;
    }
    
    return 0;
}