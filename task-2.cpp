#include <iostream>
using namespace std;

int main() {
    string name;
    int roll;
    float gpa;

    for (int i = 1; i <= 3; i++) {
        cout << "Enter name of student " << i << ": ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter GPA: ";
        cin >> gpa;

        cout << "\nStudent " << i << " Details:\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
        cout << "GPA: " << gpa << endl << endl;
    }
    return 0;
}

