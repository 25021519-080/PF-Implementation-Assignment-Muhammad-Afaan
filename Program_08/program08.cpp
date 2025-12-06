// Program 08: Fahrenheit to Celsius
// Convert temperature from Fahrenheit to Celsius using formula: C = 5/9(f - 32)

#include <iostream>
using namespace std;

int main() {
    float fahrenheit;
    
    cout << "enter temperature in fahrenheit: ";
    cin >> fahrenheit;
    
    float celsius = (5.0 / 9.0) * (fahrenheit - 32);
    
    cout << "temperature in celsius: " << celsius << endl;
    
    return 0;
}
