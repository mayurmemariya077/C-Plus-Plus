

#include <iostream>
using namespace std;



// The new operator is used to allocate memory dynamically at runtime 



int main()
{
    int *ptr;

    ptr = new int;

    *ptr = 100;

    cout << "Value = " << *ptr;

    return 0;
}