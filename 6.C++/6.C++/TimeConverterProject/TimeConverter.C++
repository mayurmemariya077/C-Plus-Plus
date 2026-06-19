#include <iostream>
using namespace std;

class TimeConverter
{
public:
    void secondsToTime(int totalSeconds){


    
        int hours   = totalSeconds / 3600; 

        int minutes = (totalSeconds % 3600) / 60;

        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS = "
             << hours   << ":"
             << minutes << ":"
             << seconds << endl;
    }

    void timeToSeconds(int hours, int minutes, int seconds)
    {

        int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

        cout << "Total Seconds = " << totalSeconds << endl;
    }
};

int main()
{
    TimeConverter t;

    int choice;

    cout << "===== Time Converter =====" << endl;
    cout << "1. Seconds to HH:MM:SS" << endl;
    cout << "2. HH:MM:SS to Seconds" << endl;
    cout << "Enter Choice: ";
    cin  >> choice;

    if (choice == 1)
    {
        int totalSeconds;

        cout << "Enter Total Seconds: ";
        cin  >> totalSeconds;

        t.secondsToTime(totalSeconds);
    }
    else if (choice == 2)
    {
        int h, m, s;

        cout << "Enter Hours: ";
        cin  >> h;

        cout << "Enter Minutes: ";
        cin  >> m;

        cout << "Enter Seconds: ";
        cin  >> s;

        t.timeToSeconds(h, m, s);
    }
    else
    {
        cout << "Invalid Choice!";
    }

    return 0;
}

























#include <iostream>
#include <cstring>
using namespace std;

class Train
{
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[20];

public:
    static int trainCount;

    // Default Constructor
    Train()
    {
        trainNumber = 0;
        strcpy(trainName, "");
        strcpy(source, "");
        strcpy(destination, "");
        strcpy(trainTime, "");
        trainCount++;
    }

    // Parameterized Constructor
    Train(int no, const char name[], const char src[],
          const char dest[], const char time[])
    {
        trainNumber = no;
        strcpy(trainName, name);
        strcpy(source, src);
        strcpy(destination, dest);
        strcpy(trainTime, time);
        trainCount++;
    }

    // Destructor
    ~Train()
    {
        trainCount--;
    }

    void inputTrainDetails()
    {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50);

        cout << "Enter Source: ";
        cin.getline(source, 50);

        cout << "Enter Destination: ";
        cin.getline(destination, 50);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 20);
    }

    void displayTrainDetails()
    {
        cout << "\nTrain Details\n";
        cout << "Train Number : " << trainNumber << endl;
        cout << "Train Name   : " << trainName << endl;
        cout << "Source       : " << source << endl;
        cout << "Destination  : " << destination << endl;
        cout << "Train Time   : " << trainTime << endl;
    }

    int getTrainNumber()
    {
        return trainNumber;
    }

    static int getTrainCount()
    {
        return trainCount;
    }
};

int Train::trainCount = 0;

class RailwaySystem
{
private:
    Train trains[100];
    int totalTrains;

public:
    RailwaySystem()
    {
        totalTrains = 0;
    }

    void addTrain()
    {
        if (totalTrains < 100)
        {
            cout << "\nEnter Train Information\n";
            trains[totalTrains].inputTrainDetails();
            totalTrains++;
            cout << "\nTrain Added Successfully!\n";
        }
        else
        {
            cout << "Train Storage Full!\n";
        }
    }

    void displayAllTrains()
    {
        if (totalTrains == 0)
        {
            cout << "\nNo Train Records Found!\n";
            return;
        }

        cout << "\n===== All Train Records =====\n";

        for (int i = 0; i < totalTrains; i++)
        {
            cout << "\nRecord " << i + 1 << endl;
            trains[i].displayTrainDetails();
        }
    }

    void searchTrainByNumber(int number)
    {
        bool found = false;

        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i].getTrainNumber() == number)
            {
                trains[i].displayTrainDetails();
                found = true;
                break;
            }
        }

        if (!found)
        {
            cout << "\nTrain with Number "
                 << number
                 << " not found!\n";
        }
    }
};

int main()
{
    RailwaySystem rs;
    int choice, trainNo;

    do
    {
        cout << "\n\n--- Railway Reservation System Menu ---\n";
        cout << "1. Add New Train Record\n";
        cout << "2. Display All Train Records\n";
        cout << "3. Search Train By Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            rs.addTrain();
            break;

        case 2:
            rs.displayAllTrains();
            break;

        case 3:
            cout << "Enter Train Number to Search: ";
            cin >> trainNo;
            rs.searchTrainByNumber(trainNo);
            break;

        case 4:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}