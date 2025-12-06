// Program 04: Year to Months
// Get a year value and calculate the number of months

#include <iostream>
using namespace std;

int main() {
    int year;
    
    cout << "enter year: ";
    cin >> year;
    
    int months = year * 12;
    
    cout << "number of months: " << months << endl;
    
    return 0;
}
