#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    string course;
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            Student s;

            cout << "Enter Roll Number: ";
            cin >> s.rollNo;

            cout << "Enter Name: ";
            cin >> s.name;

            cout << "Enter Course: ";
            cin >> s.course;

            students.push_back(s);
            cout << "Student added successfully!";
        }
        else if (choice == 2) {
            for (int i = 0; i < students.size(); i++) {
                cout << "\nRoll No: " << students[i].rollNo;
                cout << "\nName: " << students[i].name;
                cout << "\nCourse: " << students[i].course;
                cout << "\n";
            }
        }
        else if (choice == 3) {
            int roll;
            cout << "Enter Roll Number: ";
            cin >> roll;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].rollNo == roll) {
                    cout << "Student Found: "
                         << students[i].name;
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!";
        }

    } while (choice != 4);

    return 0;
}
