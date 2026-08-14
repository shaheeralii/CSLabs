/*
 * Author: Syed Shaheer Ali
 * Task: 04 - Grades Updating App
 * Lab: 11 - File Handling
 * Purpose: Loads student grades from a file, applies a user-specified increment bonus to each record, and saves the updated data back to the file.
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct StudentGrade {
    string name;
    double grade;
};

int main() {
    const int MAX_STUDENTS = 100;
    StudentGrade students[MAX_STUDENTS];
    int count = 0;
    const string filename = "grades.txt";

    ifstream inFile(filename);
    if (!inFile.is_open()) {
        cout << "Error: Unable to open file '" << filename << "'. Make sure the file exists.\n";
        return 1;
    }

    while (count < MAX_STUDENTS && inFile >> students[count].name >> students[count].grade) {
        count++;
    }
    inFile.close();

    if (count == 0) {
        cout << "No student records found in '" << filename << "'.\n";
        return 0;
    }

    // Prompting user
    double increment;
    cout << "=== Grades Updating App ===\n";
    cout << "Enter the amount to increase the grades by: ";
    cin >> increment;

   
    cout << "\n--- Updated Student Grades ---\n";
    cout << "Name\t\tNew Grade\n";
    cout << "-------------------------\n";

    for (int i = 0; i < count; i++) {
        students[i].grade += increment;

        // max grade set to 100
        if (students[i].grade > 100.0) {
            students[i].grade = 100.0;
        }

        cout << students[i].name << "\t\t" << students[i].grade << "\n";
    }

    // Overwrite file with updated grades
    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cout << "\nError: Unable to open file '" << filename << "' for writing.\n";
        return 1;
    }

    for (int i = 0; i < count; i++) {
        outFile << students[i].name << " " << students[i].grade << "\n";
    }
    outFile.close();

    cout << "\nAll grades have been successfully updated and saved to '" << filename << "'.\n";

    return 0;
}