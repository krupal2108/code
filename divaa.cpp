#include <iostream>
using namespace std;

class Student {
    int id;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    int getId() {
        return id;
    }
};

int main() {
    Student s[100];
    int count = 0;
    int choice;

    do {
        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student by ID";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            if (count < 100) {
                cout << "\nEnter details of student " << count + 1 << endl;
                s[count].input();
                count++;
            } else {
                cout << "\nStorage Full!";
            }
            break;

        case 2:
            if (count == 0) {
                cout << "\nNo records found!";
            } else {
                for (int i = 0; i < count; i++) {
                    cout << "\n--- Student " << i + 1 << " ---";
                    s[i].display();
                }
            }
            break;

        case 3: {
            int searchId, found = 0;
            cout << "\nEnter ID to search: ";
            cin >> searchId;

            for (int i = 0; i < count; i++) {
                if (s[i].getId() == searchId) {
                    cout << "\nStudent Found:";
                    s[i].display();
                    found = 1;
                    break;
                }
            }

            if (!found) {
                cout << "\nStudent not found!";1
            }
            break;
        }

        case 4:
            cout << "\nExiting program...";
            break;

        default:
            cout << "\nInvalid choice!";
        }

    } while (choice != 4);

    return 0;
}