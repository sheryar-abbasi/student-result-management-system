
#include <iostream>
#include <string>
using namespace std;

char calculateGrade(float percentage) {
    if (percentage >= 80)
        return 'A';
    else if (percentage >= 70)
        return 'B';
    else if (percentage >= 60)
        return 'C';
    else if (percentage >= 50)
        return 'D';
    else
        return 'F';
}

int main() {

    string name;
    int marks[5];
    int total = 0;
    float percentage;

    cout << "Student Result Management System\n";

    cout << "Enter student name: ";
    getline(cin, name);

    for (int i = 0; i < 5; i++) {

        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> marks[i];

        if (cin.fail() || marks[i] < 0 || marks[i] > 100) {
            cout << "Invalid marks!";
            return 1;
        }

        total = total + marks[i];
    }

    percentage = (total / 500.0) * 100;

    cout << "\n----- Student Result -----\n";
    cout << "Name: " << name << endl;
    cout << "Total Marks: " << total << "/500" << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << calculateGrade(percentage) << endl;

    if (percentage >= 50)
        cout << "Status: Pass";
    else
        cout << "Status: Fail";

    return 0;
}
