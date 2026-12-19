
// deysushi 2026

#include <iostream>
#include <string>
using namespace std;

int main()
{

int menu;
int studyDays = 0;
//int days[7] = { };
float studyHours[7] = { };
float totalHours = 0;
float averageHours = 0;
float highestHours = 0;
float lowestHours = 0;
float studyTarget = 0;
string status; 
int i = 0;
int s = 0;



cout << "\n==================================\n";
cout << "WEEKLY STUDY HOURS MONITORING\n";
cout << "==================================\n";

cout << "\n[1] Record Study Hours\n";
cout << "[2] Display Study Hours\n";
cout << "[3] Display Study Summary\n";
cout << "[4] Check Study Target\n";
cout << "[0] Exit Program\n";

cout << "\n==================================\n";

cout << "Enter Choice: ";
cin >> menu;

do
{
    switch(menu)
    {
        case 1:
        
            cout << "Enter Number of Days: ";
            cin >> studyDays;

            for(i = 0; i < studyDays; i++)
            {
                cout << "Study Hours for Day " << i + 1 << ": ";
                cin >> studyHours[7];

                totalHours += studyHours[7];
            }

            
            
            cout << "Study Hours Successfully Recorded!\nEnter Choice: ";
            cin >> menu;

            break;
            
    
        case 2:

        for(s = 0; s < studyDays; s++)
        {
            cout << "Study Hours for Day " << studyDays + 1 << studyHours[i] << ": " << endl;
        }

            cout << "Enter Choice: ";
            cin >> menu;
            break;

        case 3:
        
            cout << "=====Study Summary=====\n";
            cout << "Total Study Hours: " << totalHours << endl;
            cout << "Average Study Hours: " << averageHours << endl;
            cout << "Highest Study Hours: " << highestHours << endl;
            cout << "Lowest Study Hours: " << lowestHours << endl;
            break;
        
        case 4:
        
            cout << "Study Target: " << studyTarget << endl;
            cout << "Total Study Hours: " << totalHours << endl;
            cout << "Status: " << status << endl;
            break;
        default:
            cout << "No Functions Found." << endl;
            break;


        
    }
}
while(menu != 0);






    return 0;
}