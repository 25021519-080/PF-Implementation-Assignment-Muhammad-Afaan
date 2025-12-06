// Program 14: Millimeters to Inches
// Convert millimeters to inches (1 inch = 25.4 mm)

#include <iostream>
using namespace std;

int main() {
    float millimeters;
    
    cout << "enter millimeters: ";
    cin >> millimeters;
    
    float inches = millimeters / 25.4;
    
    cout << millimeters << " mm = " << inches << " inches" << endl;
    
    return 0;
}
