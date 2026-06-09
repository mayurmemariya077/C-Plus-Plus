



#include <iostream>
using namespace std;

class Cafe
{
private:
    int cafe_id;
    string cafe_name;
    string cafe_type;
    int cafe_rating;
    string cafe_location;
    int cafe_establish_year;
    int cafe_staff_quantity;

public:
    Cafe( int cafe_id, string cafe_name, string cafe_type, int cafe_rating, string cafe_location, int cafe_establish_year, int cafe_staff_quantity,)
    {
        cafe_id = id;
        cafe_name = name;
        cafe_type = Type;
        cafe_rating = Rating;
        cafe_location = Location;
        cafe_establish_year = Year;
        cafe_staff_quantity = Quantity;
    }

    void getData()
    {
        cout << "\nCafe ID : ";
        cin >> cafe_id;

        cout << "Cafe Name : ";
        cin >> cafe_name;

        cout << "Cafe Type : ";
        cin >> cafe_type;

        cout << "Cafe Rating (1-5) : ";
        cin >> cafe_rating;

        cout << "Location : ";
        cin >> cafe_location;

        cout << "Establish Year : ";
        cin >> cafe_establish_year;

        cout << "Staff Quantity : ";
        cin >> cafe_staff_quantity;
    }

    void display()
    {
        cout << "\nCafe ID        : " << cafe_id;
        cout << "\nCafe Name      : " << cafe_name;
        cout << "\nCafe Type      : " << cafe_type;
        cout << "\nCafe Rating    : " << cafe_rating;
        cout << "\nLocation       : " << cafe_location;
        cout << "\nEstablish Year : " << cafe_establish_year;
        cout << "\nStaff Quantity : " << cafe_staff_quantity << endl;
    }
};

int main()
{
    int n;

    cout << "Enter Number of Cafes : ";
    cin >> n;

    Cafe c[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Details of Cafe " << i + 1 << endl;
        c[i].getData();
    }

    cout << "\n----- Cafe Information -----\n";

    for (int i = 0; i < n; i++)
    {
        c[i].display();
    }

    return 0;
}