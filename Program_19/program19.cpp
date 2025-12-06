// Program 19: Age in Months and Days
// Get age in years and calculate age in months and days

#include <iostream>
using namespace std;

int main() {
    int age;
    
    cout << "enter age (in years): ";
    cin >> age;
    
    int ageInMonths = age * 12;
    int ageInDays = age * 365;
    
    cout << "age in months: " << ageInMonths << endl;
    cout << "age in days: " << ageInDays << endl;
    
    return 0;
}
