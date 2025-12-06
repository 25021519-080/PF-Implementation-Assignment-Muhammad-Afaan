// Program 15: Swap Variables
// Interchange values of two variables

#include <iostream>
using namespace std;

int main() {
    int x = 100, y = 200;
    
    cout << "before swap:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    
    x = x + y;
    y = x - y;
    x = x - y;
    
    cout << "after swap:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    
    return 0;
}
