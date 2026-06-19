

#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;

    void getData(int r)
    {
        rollNo = r;
    }

    void display()
    {
        cout << "Roll No = " << rollNo << endl;
    }
};

int main()
{
    Student s1, s2, s3;

    // Array of object pointers
    
    Student *ptr[3];

    ptr[0] = &s1;
    ptr[1] = &s2;
    ptr[2] = &s3;

    ptr[0]->getData(101);
    ptr[1]->getData(102);
    ptr[2]->getData(103);

    for(int i = 0; i < 3; i++)
    {
        ptr[i]->display();
    }

    return 0;
}