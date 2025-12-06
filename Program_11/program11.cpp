// Program 11: Average of Two
// Declare and initialize two int variables, calculate average and print

#include <iostream>
using namespace std;

int main() {
    int a, b;
    
    cout << "enter first value: ";
    cin >> a;
    cout << "enter second value: ";
    cin >> b;
    
    float average = (a + b) / 2.0;
    
    cout << "average: " << average << endl;
    
    return 0;
}
