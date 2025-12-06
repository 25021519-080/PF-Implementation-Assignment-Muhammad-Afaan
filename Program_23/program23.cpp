// Program 23: Circle Properties
// Get radius and calculate area and circumference

#include <iostream>
using namespace std;

int main() {
    float radius;
    const float PI = 3.14159;
    
    cout << "enter radius of circle: ";
    cin >> radius;
    
    float area = PI * radius * radius;
    float circumference = 2 * PI * radius;
    
    cout << "area: " << area << endl;
    cout << "circumference: " << circumference << endl;
    
    return 0;
}
