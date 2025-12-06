// Program 26: Rupees to Dollars
// Convert rupees to dollars (1 dollar = Rs. 60)

#include <iostream>
using namespace std;

int main() {
    float rupees;
    
    cout << "enter rupees: ";
    cin >> rupees;
    
    float dollars = rupees / 60;
    
    cout << rupees << " rupees = " << dollars << " dollars" << endl;
    
    return 0;
}
