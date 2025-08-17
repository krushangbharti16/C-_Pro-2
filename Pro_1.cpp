#include <iostream>
using namespace std;

class Train
{
private:
    int trainNumber, trainTime;
    string trainName;
    string source;
    string destination;
    static int trainCount;

public:
    Train()
    {
        trainNumber = 0;
        trainTime = 0;
        trainName = "";
        source = "";
        destination = "";
        trainCount++;
    }

    Train(int number, int time, string name, string src, string dest)
    {
        trainNumber = number;
        trainTime = time;
        trainName = name;
        source = src;
        destination = dest;
        trainCount++;
    }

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
        getline(cin, trainName);

        cout << "Enter Train Source: ";
        getline(cin, source);

        cout << "Enter Train Destination: ";
        getline(cin, destination);

        cout << "Enter Train Time: ";
        cin >> trainTime;
    }

    void displayTrainDetails()
    {
        cout << "\nTrain Number: " << trainNumber;
        cout << "\nTrain Name: " << trainName;
        cout << "\nTrain Source: " << source;
        cout << "\nTrain Destination: " << destination;
        cout << "\nTrain Time: " << trainTime << endl;
    }

    static int getTrainCount()
    {
        return trainCount;
    }
};

int Train::trainCount = 0;

int main()
{
    Train T1;
    T1.inputTrainDetails();
    T1.displayTrainDetails();
    cout << "Train Count: " << Train::getTrainCount() << endl;

    Train T2(101, 1100, "Rajdhani", "Surat", "Mumbai");
    T2.displayTrainDetails();
    cout << "Train Count: " << Train::getTrainCount() << endl;

    Train T3(102, 1200, "Shatabdi", "Mumbai", "Surat");
    T3.displayTrainDetails();
    cout << "Train Count: " << Train::getTrainCount() << endl;

    Train T4(103, 1300, "Tejas", "Surat", "Dwarka");
    T4.displayTrainDetails();
    cout << "Train Count: " << Train::getTrainCount() << endl;

    return 0;
}
