// Program 28: Discriminant
// Get values of a, b, c and compute discriminant using formula: disc = b*b - 4*a*c

#include <iostream>
using namespace std;

int main() {
    float a, b, c;
    
    cout << "enter values of a, b, c:" << endl;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << "c: ";
    cin >> c;
    
    float disc = b * b - 4 * a * c;
    
    cout << "discriminant (disc): " << disc << endl;
    
    return 0;
}
