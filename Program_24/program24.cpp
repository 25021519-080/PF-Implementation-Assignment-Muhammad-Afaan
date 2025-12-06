// Program 24: Five Subjects Marks
// Get marks of five subjects and calculate total and average

#include <iostream>
using namespace std;

int main() {
    float marks1, marks2, marks3, marks4, marks5;
    
    cout << "enter marks of five subjects:" << endl;
    cout << "subject 1: ";
    cin >> marks1;
    cout << "subject 2: ";
    cin >> marks2;
    cout << "subject 3: ";
    cin >> marks3;
    cout << "subject 4: ";
    cin >> marks4;
    cout << "subject 5: ";
    cin >> marks5;
    
    float total = marks1 + marks2 + marks3 + marks4 + marks5;
    float average = total / 5;
    
    cout << "\ntotal marks: " << total << endl;
    cout << "average marks: " << average << endl;
    
    return 0;
}
