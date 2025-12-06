// Program 13: Circle Area
// Find the area of a circle using define directive
// Formula: Area = PI * radius * radius

#include <iostream>
#define PI 3.14159

using namespace std;

int main() {
    float radius = 7.0;
    float area = PI * radius * radius;
    
    cout << "radius: " << radius << endl;
    cout << "area of circle: " << area << endl;
    
    return 0;
}
