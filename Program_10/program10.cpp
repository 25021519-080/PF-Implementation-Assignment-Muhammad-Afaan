// Program 10: Miles to Kilometers
// Convert miles to kilometers (1 mile = 1.609 kilometers)

#include <iostream>
using namespace std;

int main() {
    float miles;
    
    cout << "enter miles: ";
    cin >> miles;
    
    float kilometers = miles * 1.609;
    
    cout << miles << " miles = " << kilometers << " kilometers" << endl;
    
    return 0;
}
