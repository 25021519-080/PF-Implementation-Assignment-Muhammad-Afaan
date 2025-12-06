// Program 18: Motion Formula
// Compute distance using formula: s = vi*t + 0.5*a*t*t

#include <iostream>
using namespace std;

int main() {
    float vi = 10.0;
    float t = 5.0;
    float a = 2.0;
    
    float s = vi * t + 0.5 * a * t * t;
    
    cout << "initial velocity (vi): " << vi << endl;
    cout << "time (t): " << t << endl;
    cout << "acceleration (a): " << a << endl;
    cout << "distance (s): " << s << endl;
    
    return 0;
}
