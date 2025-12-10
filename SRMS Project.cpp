#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Student {
    int roll;
    string name;
    string course;
    float marks;
};

vector<Student> students;

// clear rest of the current input line (safe and simple)
void clearLine() {
    cin.ignore(1000, '\n');
}

void addStudent() {
    Student s;
    cout << "\nEnter Roll Number: ";
    cin >> s.roll;
    clearLine();

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Course: ";
    getline(cin, s.course);

    cout << "Enter Marks: ";
    cin >> s.marks;
    clearLine();

    students.push_back(s);
    cout << "\nStudent Added Successfully!\n";
}

void displayStudents() {
    if (students.empty()) {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n--- Student Records ---\n";
    for (size_t i = 0; i < students.size(); ++i) {
        cout << "Roll Number: " << students[i].roll << '\n';
        cout << "Name: " << students[i].name << '\n';
        cout << "Course: " << students[i].course << '\n';
        cout << "Marks: " << students[i].marks << '\n';
        cout << "-------------------------\n";
    }
}

void searchStudent() {
    int roll;
    cout << "\nEnter Roll Number to Search: ";
    cin >> roll;
    clearLine();

    for (size_t i = 0; i < students.size(); ++i) {
        if (students[i].roll == roll) {
            cout << "\nRecord Found:\n";
            cout << "Name: " << students[i].name << '\n';
            cout << "Course: " << students[i].course << '\n';
            cout << "Marks: " << students[i].marks << '\n';
            return;
        }
    }
    cout << "\nStudent Not Found!\n";
}

void updateStudent() {
    int roll;
    cout << "\nEnter Roll Number to Update: ";
    cin >> roll;
    clearLine();

    for (size_t i = 0; i < students.size(); ++i) {
        if (students[i].roll == roll) {
            cout << "Enter New Name: ";
            getline(cin, students[i].name);

            cout << "Enter New Course: ";
            getline(cin, students[i].course);

            cout << "Enter New Marks: ";
            cin >> students[i].marks;
            clearLine();

            cout << "\nRecord Updated Successfully!\n";
            return;
        }
    }
    cout << "\nStudent Not Found!\n";
}

void deleteStudent() {
    int roll;
    cout << "\nEnter Roll Number to Delete: ";
    cin >> roll;
    clearLine();

    for (size_t i = 0; i < students.size(); ++i) {
        if (students[i].roll == roll) {
            students.erase(students.begin() + i);
            cout << "\nRecord Deleted Successfully!\n";
            return;
        }
    }
    cout << "\nStudent Not Found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n====== Student Data Management System ======\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;
        clearLine();

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: cout << "\nExiting Program...\n"; break;
            default: cout << "\nInvalid Choice! Try Again.\n";
        }
    } while (choice != 6);

    return 0;
}

