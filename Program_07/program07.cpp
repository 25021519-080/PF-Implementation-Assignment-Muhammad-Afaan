// Program 07: Student Marks
// Get roll number and marks in three subjects, calculate total and average

#include <iostream>
using namespace std;

int main() {
    int rollNo;
    float pf, ic, cg;
    
    cout << "enter roll no: ";
    cin >> rollNo;
    cout << "enter marks in programming fundamentals: ";
    cin >> pf;
    cout << "enter marks in introduction to computing: ";
    cin >> ic;
    cout << "enter marks in computer graphics: ";
    cin >> cg;
    
    float total = pf + ic + cg;
    float average = total / 3;
    
    cout << "\nroll no: " << rollNo << endl;
    cout << "total marks: " << total << endl;
    cout << "average marks: " << average << endl;
    
    return 0;
}
