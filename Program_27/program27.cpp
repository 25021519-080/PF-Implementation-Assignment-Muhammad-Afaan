// Program 27: Time Conversion
// Get time in hours, minutes, seconds and convert to total seconds

#include <iostream>
using namespace std;

int main() {
    int hours, minutes, seconds;
    
    cout << "enter time:" << endl;
    cout << "hours: ";
    cin >> hours;
    cout << "minutes: ";
    cin >> minutes;
    cout << "seconds: ";
    cin >> seconds;
    
    int totalSeconds = hours * 3600 + minutes * 60 + seconds;
    
    cout << "total seconds: " << totalSeconds << endl;
    
    return 0;
}
