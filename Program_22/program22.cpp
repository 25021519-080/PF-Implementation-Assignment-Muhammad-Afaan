// Program 22: Student Input
// Get student information and print it

#include <iostream>
using namespace std;

int main() {
    string name;
    int age;
    float height;
    char gender;
    
    cout << "enter student name: ";
    cin >> name;
    cout << "enter age: ";
    cin >> age;
    cout << "enter height: ";
    cin >> height;
    cout << "enter gender (M/F): ";
    cin >> gender;
    
    cout << "\nstudent information:" << endl;
    cout << "name: " << name << endl;
    cout << "age: " << age << endl;
    cout << "height: " << height << endl;
    cout << "gender: " << gender << endl;
    
    return 0;
}
