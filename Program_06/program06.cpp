// Program 06: Age in Months
// Get age in years and convert to months

#include <iostream>
using namespace std;

int main() {
    int age;
    
    cout << "enter age (in years): ";
    cin >> age;
    
    int ageInMonths = age * 12;
    
    cout << "age in months: " << ageInMonths << endl;
    
    return 0;
}
