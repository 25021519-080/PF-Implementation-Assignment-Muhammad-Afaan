// Program 12: Cylinder Volume
// Find the volume of a cylinder using const qualifier
// Formula: Volume = PI * radius * radius * height

#include <iostream>
using namespace std;

int main() {
    const float PI = 3.14159;
    const float radius = 5.0;
    const float height = 10.0;
    
    float volume = PI * radius * radius * height;
    
    cout << "radius: " << radius << endl;
    cout << "height: " << height << endl;
    cout << "volume of cylinder: " << volume << endl;
    
    return 0;
}
