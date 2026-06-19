

#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;

    void display()
    {
        cout << "Roll No = " << rollNo;
    }
};

int main()
{


     // Object
    Student s;  
    
    // Pointer to Object
    Student *ptr;   

    // Object નો address pointer માં store
    ptr = &s;       

    ptr->rollNo = 101; 

    ptr->display();    

    return 0;
}