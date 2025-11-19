#include <iostream>
using namespace std;

int main()
{
    int totalsecond;
    cout << "enter total seconds:";
    cin >> totalsecond;

    int hours = totalsecond / 3600;
    int minutes = (totalsecond % 3600) / 60;
    int second = totalsecond % 60;

    cout << "HH:MM:SS=" << hours << ":" << minutes << ":" << second;

    return 0;
}