// Program 25: Triangle Area
// Get three sides and calculate area using Heron's formula

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float a, b, c;
    
    cout << "enter three sides of triangle:" << endl;
    cout << "side a: ";
    cin >> a;
    cout << "side b: ";
    cin >> b;
    cout << "side c: ";
    cin >> c;
    
    float s = (a + b + c) / 2;
    float area = sqrt(s * (s - a) * (s - b) * (s - c));
    
    cout << "area of triangle: " << area << endl;
    
    return 0;
}
