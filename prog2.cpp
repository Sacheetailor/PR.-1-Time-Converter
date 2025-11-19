#include <iostream>
#include <string>

using namespace std;

int main()
{
    int hours, minutes, second;
    cout << "Enter hours:";
    cin >> hours;

    cout << "Enter minutes:";
    cin >> minutes;

    cout << "Enter second:";
    cin >> second;

    hours = hours * 3600; 
    minutes = minutes * 60;
    second = hours + minutes + second;

    cout << "Total second is: " << second;

    return 0;
}