#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    string names[n];
    int marks[n];
    int total = 0;

    // Input student data
    for(int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Enter name: ";
        cin >> names[i];
        cout << "Enter marks: ";
        cin >> marks[i];

        total += marks[i];
    }

    // Display all students
    cout << "\n----- Student List -----\n";
    for(int i = 0; i < n; i++) {
        cout << "Name: " << names[i] 
             << " | Marks: " << marks[i] << endl;
    }

    // Calculate average
    double average = (double)total / n;
    cout << "\nAverage Marks: " << average << endl;

    // Search student
    string searchName;
    cout << "\nEnter student name to search: ";
    cin >> searchName;

    bool found = false;

    for(int i = 0; i < n; i++) {
        if(names[i] == searchName) {
            cout << "Student found! Marks: " << marks[i] << endl;
            found = true;
            break;
        }
    }

    if(!found) {
        cout << "Student not found." << endl;
    }

    return 0;
}
