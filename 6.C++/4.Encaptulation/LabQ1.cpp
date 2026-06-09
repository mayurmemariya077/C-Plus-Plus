



#include <iostream>
using namespace std;

class DiamondCompany
{
private:
    int comp_id;
    string comp_name;
    int comp_staff_quantity;
    double comp_revenue;
    int comp_import_diamonds;
    int comp_export_diamonds;
    string comp_ceo;

public:
    DiamondCompany(int id, string name, int staff, double revenue,int import_d, int export_d, string ceo)
    {
        comp_id = id;
        comp_name = name;
        comp_staff_quantity = staff;
        comp_revenue = revenue;
        comp_import_diamonds = import_d;
        comp_export_diamonds = export_d;
        comp_ceo = ceo;
    }

    void display()
    {
        cout << "Company ID        : " << comp_id;
        cout << "Company Name      : " << comp_name;
        cout << "Staff Quantity    : " << comp_staff_quantity;
        cout << "Revenue           : " << comp_revenue;
        cout << "Imported Diamonds : " << comp_import_diamonds;
        cout << "Exported Diamonds : " << comp_export_diamonds;
        cout << "CEO               : " << comp_ceo << endl;
    }
};

int main()
{
    int n;

    cout << "Enter Number of Companies : ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        int id, staff, import_d, export_d; double revenue; string name, ceo;

        cout << "\nEnter Details of Company " << i << endl;

        cout << "ID : ";
        cin >> id;

        cout << "Name : ";
        cin >> name;

        cout << "Staff Quantity : ";
        cin >> staff;

        cout << "Revenue : ";
        cin >> revenue;

        cout << "Imported Diamonds : ";
        cin >> import_d;

        cout << "Exported Diamonds : ";
        cin >> export_d;

        cout << "CEO Name : ";
        cin >> ceo;

        DiamondCompany d(id, name, staff, revenue,import_d, export_d, ceo);

        d.display();
    }

    return 0;
}