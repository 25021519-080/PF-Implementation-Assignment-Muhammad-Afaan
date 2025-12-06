// Program 03: Interchange Values
// Assign two variables and interchange their values

#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;
    int temp;
    
    cout << "before interchange:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
    
    temp = a;
    a = b;
    b = temp;
    
    cout << "after interchange:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
    
    return 0;
}
