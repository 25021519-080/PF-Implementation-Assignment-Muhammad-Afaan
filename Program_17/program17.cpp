// Program 17: Integral and Fractional Parts
// Separate the integral and fractional parts of a real number

#include <iostream>
using namespace std;

int main() {
    float number = 15.58971;
    int integralPart = (int)number;
    float fractionalPart = number - integralPart;
    
    cout << "number: " << number << endl;
    cout << "integral part: " << integralPart << endl;
    cout << "fractional part: " << fractionalPart << endl;
    
    return 0;
}
