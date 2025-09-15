// Chapter 2 (Extra Credit)-Exercise 18 from Text - Energy Drink Consumption Write a program that displays the following: The approximate number of customers in the survey who purchase one or more energy drinks per week and The approximate number of customers in the survey who prefer citrus - flavored energy drinks.
//

#include <iostream>
using namespace std;

int main()
{
    int NUM_SURVEYED;
    cout << "Enter the number of people surveyed: ";
    cin >> NUM_SURVEYED;
    cout << "The number of people surveyed is " << NUM_SURVEYED << endl;

    float percent_1_or_more = .15,
          percent_pref_citrus = .58,
          total_1_or_more = NUM_SURVEYED * percent_1_or_more,
          grand_total = total_1_or_more * percent_pref_citrus;

    cout << endl << endl;
    cout << "The approximate # of customers in the survey who/n";
    cout << "purchase on or more energy drinks per week is ";
    cout << total_1_or_more << endl;

    cout << "The approximate # of customers in the survey who/n";
    cout << "prefer citrus-flavored energy drinks ";
    cout << grand_total << endl;
    cout << endl << endl;

    return 0;

}

