#include <iostream>
using namespace std;

void exchange(int *p, int *q);

int main()
{
    

    return 0;
}

void exchange(int *p, int *q)
{
    int temp = *p;
    
    *p = *q;
    *q = temp;
}