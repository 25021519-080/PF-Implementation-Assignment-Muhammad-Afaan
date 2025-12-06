// Program 16: Multiple Assignment
// Assign value 3 to three variables using multiple assignment and calculate product

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    a = b = c = 3;
    
    int product = a * b * c;
    
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
    cout << "product: " << product << endl;
    
    return 0;
}
