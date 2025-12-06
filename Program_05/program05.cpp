// Program 05: Sum and Product
// Get two numbers and calculate their sum and product

#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    
    cout << "enter first number: ";
    cin >> num1;
    cout << "enter second number: ";
    cin >> num2;
    
    int sum = num1 + num2;
    int product = num1 * num2;
    
    cout << "sum: " << sum << endl;
    cout << "product: " << product << endl;
    
    return 0;
}
