// Program 09: Maximum of Four
// Find the maximum number from four given numbers

#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3, num4;
    
    cout << "enter four numbers:" << endl;
    cout << "number 1: ";
    cin >> num1;
    cout << "number 2: ";
    cin >> num2;
    cout << "number 3: ";
    cin >> num3;
    cout << "number 4: ";
    cin >> num4;
    
    int maximum = num1;
    if (num2 > maximum) maximum = num2;
    if (num3 > maximum) maximum = num3;
    if (num4 > maximum) maximum = num4;
    
    cout << "maximum number: " << maximum << endl;
    
    return 0;
}
