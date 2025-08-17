#include <iostream>
using namespace std;

class Train
{
private:
    int trainNumber;
    string trainName;
    string source;
    string destination;
    int trainTime;

public:
    void setTrainDetails()
    {
        cout << "Enter Train Number: ";
        cin >> trainNumber;

        cin.ignore();
        cout << "Enter Train Name: ";
        getline(cin, trainName);

        cout << "Enter Source: ";
        getline(cin, source);

        cout << "Enter Destination: ";
        getline(cin, destination);

        cout << "Enter Departure Time: ";
        cin >> trainTime;
    }

    void displayTrain()
    {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Departure Time: " << trainTime << endl;
        cout << "-----------------------------------" << endl;
    }

    int getTrainNumber()
    {
        return trainNumber;
    }
};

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
            trains[totalTrains].setTrainDetails();
            totalTrains++;
            cout << "Train added successfully! " << endl;
        }
        else
        {
            cout << "Train list is full! " << endl;
        }
    }

    void displayAllTrains()
    {
        if (totalTrains == 0)
        {
            cout << "No trains available. " << endl;
        }
        else
        {
            cout << "--- All Train Records ---" << endl;
            for (int i = 0; i < totalTrains; i++)
            {
                trains[i].displayTrain();
            }
        }
    }

    void searchTrainByNumber(int number)
    {
        bool found = false;
        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i].getTrainNumber() == number)
            {
                cout << "Train Found: " << endl;
                trains[i].displayTrain();
                found = true;
                break;
            }
        }
        if (!found)
        {
            cout << "Train with number " << number << " not found. " << endl;
        }
    }
};

int main()
{
    RailwaySystem rs;
    int choice, num;

    do
    {
        cout << " endl <<--- Railway Reservation System Menu ---" << endl;
        cout << "1. Add New Train Record " << endl;
        cout << "2. Display All Train Records " << endl;
        cout << "3. Search Train by Number " << endl;
        cout << "4. Exit " << endl;
        cout << "Enter your choice: " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:
            rs.addTrain();
            cout << "Train record added successfully!" << endl;
            cout << "Press Enter to continue..." << endl;
            break;
        case 2:
            rs.displayAllTrains();
            cout << "All Train Records:" << endl;
            cout << "Press Enter to continue..." << endl;
            cin.ignore();
            cin.get();
            break;
        case 3:
            cout << "Enter Train Number to Search: " << endl;
            cin >> num;
            rs.searchTrainByNumber(num);
            break;
        case 4:
            cout << "Exiting...Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Try again. " << endl;
            ;
        }
    } while (choice != 4);

    return 0;
}
