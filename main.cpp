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
    int choice, roll;

    do {
        cout << "\n--- Student Management System ---";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Delete Student";
        cout << "\n5. Update Student";
        cout << "\n6. Exit";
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
            cout << "Enter Roll Number: ";
            cin >> roll;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].rollNo == roll) {
                    cout << "Student Found: "
                         << students[i].name;
                    found = true;
                }
            }

            if (!found)
                cout << "Student not found!";
        }

        else if (choice == 4) {
            cout << "Enter Roll Number to Delete: ";
            cin >> roll;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].rollNo == roll) {
                    students.erase(students.begin() + i);
                    cout << "Student deleted successfully!";
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!";
        }

        else if (choice == 5) {
            cout << "Enter Roll Number to Update: ";
            cin >> roll;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].rollNo == roll) {
                    cout << "Enter New Name: ";
                    cin >> students[i].name;

                    cout << "Enter New Course: ";
                    cin >> students[i].course;

                    cout << "Student updated successfully!";
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "Student not found!";
        }

    } while (choice != 6);

    return 0;
}
