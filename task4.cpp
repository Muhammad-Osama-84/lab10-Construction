#include <iostream>
using namespace std;

struct Student {
    string name;
    int roll;
    float gpa;
};

int main() {
    Student s1, s2;

    cout << "Enter first student name: ";
    cin >> s1.name;

    cout << "Enter first student roll: ";
    cin >> s1.roll;

    cout << "Enter first student GPA: ";
    cin >> s1.gpa;

    cout << "\nEnter second student name: ";
    cin >> s2.name;

    cout << "Enter second student roll: ";
    cin >> s2.roll;

    cout << "Enter second student GPA: ";
    cin >> s2.gpa;

    if (s1.gpa > s2.gpa) {
        cout << "\nHigher GPA Student\n";
        cout << "Name: " << s1.name << endl;
        cout << "Roll: " << s1.roll << endl;
        cout << "GPA: " << s1.gpa << endl;
    }
    else if (s2.gpa > s1.gpa) {
        cout << "\nHigher GPA Student\n";
        cout << "Name: " << s2.name << endl;
        cout << "Roll: " << s2.roll << endl;
        cout << "GPA: " << s2.gpa << endl;
    }
    else {
        cout << "Both students have equal GPA" << endl;
    }

    return 0;
}
