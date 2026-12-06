
// deysushi 2026

#include <iostream>
using namespace std;

int main()
{
    int days = 0;
    float sales = 0;
    float totalSales = 0;
    float average = 0;
    const float target = 1000;
    int a = 0;
    int b = 0;
    

    cout << "\n===== SALES MONITORING SYSTEM =====\n" << endl;
    cout << "Enter the number of business days: ";
    cin >> days;

    // DAYS - WHILE LOOP
   while(days <= 0)
   {
    cout << "Invalid Number of Days!\n";
    cout << "Enter the number business of days: ";
    cin >> days;
    cout << endl;
   }
    
   // SALES - FOR LOOP
 for(int i = 1; i <= days; i++)
       {
        cout << "Enter sales for Day " << i << ": ";
        cin >> sales;
        
        while(sales < 0)
        {
            cout << "Invalid Sales Amount!\n";
            cout << "Enter Sales Again: ";
            cin >> sales;
        }
        // TARGET ACHIEVED OR NOT - IF - ELSE
        if(sales >= target)
        {
            a++;
        }
        else
        {
            b++;
        }
        
        totalSales = totalSales + sales;
      //  cout << "\n" << totalSales << endl;
       }

       average = totalSales / days;


       cout << "\n===== SALES SUMMARY =====\n";
       cout << "Total Business Days: " << days << endl;
       cout << "Total Sales: " << totalSales << endl;
       cout << "Average Daily Sales: " << average << endl;
       cout << "Days Target Achieved: " << a << endl;
       cout << "Days Below Target: " << b << endl;


    return 0;
}