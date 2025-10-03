#include <iostream>
using namespace std;

int numberOfDaysInFebruary(int year) {
    int day;
    if (year % 400 == 0) day = 29;
    else if (year % 100 == 0) day = 28;
    else if (year % 4 == 0) day = 29;
    return day;
}

int main(){
    int year ;
    cout << "Enter the year: ";
    cin >> year;
    cout<<numberOfDaysInFebruary(year)<<"days in February";
    return 0;
}