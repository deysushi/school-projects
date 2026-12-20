
// deysushi 2026

#include <iostream>
#include <string>
using namespace std;

int main()
{

    int menu = 0;
    int days = 0;
    float hours[7] = {0};
    float totalHours = 0;
    float averageHours = 0;
    float lowestHours = 0;
    float highestHours = 0;
    float targetHours = 20;
    string status = "";

        cout << "\n=============================";
        cout << "\nWEEKLY STUDY HOURS MONITORING";
        cout << "\n=============================\n";

        cout << "[1] Record Study Hours\n";
        cout << "[2] Display Study Hours\n";
        cout << "[3] Display Study Summary\n";
        cout << "[4] Check Study Target\n";
        cout << "[0] Exit Program\n";

        cout << "\n=============================\n";
    do
    {

        cout << "\nEnter Choice: ";
        cin >> menu;

          switch (menu)
    {

        case 1:

        do
        {
            cout << "\nEnter Number of Days (1-7): ";
            cin >> days;

            if (days <= 0 || days > 7)
            {
                cout << "Invalid number of days!\n";
            }
        }
        while (days <= 0 || days > 7);

        totalHours = 0;

        for(int i = 0; i < days; i++)
        {
             do
            {
                cout << "Study Hours for Day " << i + 1 << ": ";
                cin >> hours[i];

                if (hours[i] < 0 || hours[i] > 24)
                {
                    cout << "Invalid hours! Must be 0 to 24.\n";
                }

            } 
            while (hours[i] < 0 || hours[i] > 24);

            totalHours += hours[i];
        }
       //  cout << "Total Study Hours: " << totalHours << endl;
        cout << "Study Hours Successfully Recorded!\n";
        break;

        case 2:
        if (days == 0)
        {
            cout << "\nNo data recorded yet." << endl;
        }
        else
        {
            for(int i = 0; i < days; i++)
            {
                cout << "Study Hours for Day " << i + 1 << ": " << hours[i] << endl;
            }
        }
        break;

        case 3:
        if (days == 0)
        {
            cout << "\nNo data recorded yet." << endl;
        }
        else
        {
        averageHours = totalHours / days;
        highestHours = hours[0];
        lowestHours = hours[0];

       for (int l = 0; l < days; l++)
       {
        if (hours[l] < lowestHours)
        {
            lowestHours = hours[l];
           // cout << "lowest is " << lowestHours << endl;
        }
       }
         for (int j = 0; j < days; j++)
       {
        if (hours[j] > highestHours)
        {
            highestHours = hours[j];
           // cout << "highest is " << hours[j] << endl;
        }
       }

        cout << "\n===== STUDY SUMMARY =====\n";
        cout << "Total Study Hours: " << totalHours << endl;
        cout << "Average Study Hours: " << averageHours << endl;
        cout << "Highest Study Hours: " << highestHours << endl;
        cout << "Lowest Study Hours: " << lowestHours << endl;
        }
        break;

        case 4:
        if (days == 0)
        {
            cout << "\nNo data recorded yet." << endl;
        }
        else
        {
        if (totalHours >= targetHours)
        {
            status = "Target Achieved!";
        }
        else
        {
            status = "Target Not Achieved.";
        }
        cout << "\nStudy Target: " << targetHours << " hours" << endl;
        cout << "Total Study Hours: " << totalHours << " hours" << endl;
        cout << "Status: " << status << endl;
        }
        break;

        case 0:
        break;

        default:
        cout << "Invalid choice! Please try again.\n";
        break;
    }

    } while (menu != 0);

    cout << "\nThank you for using the Weekly Study Hours Monitoring Program!\n";
  
    



    return 0; 
}