/*
 * Author: Syed Shaheer Ali
 * Task: 03 - Student Record Management System
 * Lab: 11 - File Handling
 * Purpose: Implements a menu-driven database providing CRUD operations along with persistent file loading and saving for student records.
 */

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    int age;
    int grade;
};

void addStd(Student arr[], int &count, int maxSize) {
    if (count >= maxSize) {
        cout << "\nNo more room for storing records.\n";
        return;
    }

    cout << "\n--- Enter Student Details ---\n";
    cout << "Name: ";
    cin.ignore();
    getline(cin, arr[count].name);

    cout << "Age: ";
    cin >> arr[count].age;

    cout << "Grade: ";
    cin >> arr[count].grade;

    arr[count].id = (count == 0) ? 1 : arr[count - 1].id + 1; // look at the ID of the last inserted student at index count - 1 and add 1

    count++;

    cout << "\nStudent record added successfully with ID: " << arr[count - 1].id << "\n";
}

void updateStd(Student arr[], int count) {
    if (count == 0) {
        cout << "\nDatabase is empty.\n";
        return;
    }

    int searchID;
    bool found = false;

    cout << "\nEnter Student ID to modify record: ";
    cin >> searchID;

    for (int i = 0; i < count; i++) {
        if (arr[i].id == searchID) {
            found = true;
            cout << "\nCurrent info for Student ID " << searchID << ":\n";
            cout << "ID: " << arr[i].id << " | Name: " << arr[i].name
                 << " | Age: " << arr[i].age << " | Grade: " << arr[i].grade << "\n";

            cout << "\n--- Update Details ---\n";
            cout << "New Name: ";
            cin.ignore();
            getline(cin, arr[i].name);

            cout << "New Age: ";
            cin >> arr[i].age;

            cout << "New Grade: ";
            cin >> arr[i].grade;

            cout << "\nData updated successfully!\n";
            break;
        }
    }
    if (!found) {
        cout << "\nStudent with ID " << searchID << " not found!\n";
    }
}

void deleteRecord(Student arr[], int &count) {
    if (count == 0) {
        cout << "\nStudents Record Database is empty.\n";
        return;
    }

    int searchID;
    bool found = false;

    cout << "\nEnter Student ID to remove the record: ";
    cin >> searchID;

    for (int i = 0; i < count; i++) {
        if (arr[i].id == searchID) {
            found = true;

            for (int j = i; j < count - 1; j++) {
                arr[j] = arr[j + 1];
            }

            count--;
            cout << "\nStudent record deleted successfully!\n";
            break;
        }
    }

    if (!found) {
        cout << "\nStudent with ID " << searchID << " not found!\n";
    }
}

void searchStd(Student arr[], int count) {
    if (count == 0) {
        cout << "\nStudents Record Database is empty.\n";
        return;
    }

    int searchID;
    bool found = false;

    cout << "\nEnter Student ID to search: ";
    cin >> searchID;

    for (int i = 0; i < count; i++) {
        if (arr[i].id == searchID) {
            found = true;
            cout << "\nStudent found:\n";
            cout << "ID: " << arr[i].id << " | Name: " << arr[i].name
                 << " | Age: " << arr[i].age << " | Grade: " << arr[i].grade << "\n";
            break;
        }
    }
    if (!found) {
        cout << "\nError: Student with this ID not found!\n";
    }
}

void displayAllRecords(Student arr[], int count) {
    if (count == 0) {
        cout << "\nStudents Record Database is empty.\n";
        return;
    }

    cout << "\n----------------------------------------\n";
    cout << "ID | Name | Age | Grade\n";
    cout << "----------------------------------------\n";
    for (int i = 0; i < count; i++) {
        cout << arr[i].id << " | " << arr[i].name << " | "
             << arr[i].age << " | " << arr[i].grade << "\n";
    }
    cout << "----------------------------------------\n";
}

void saveRecord(Student arr[], int count) {
    ofstream file("student_records.txt");
    if (file.is_open()) {
        file << count << "\n";
        for (int i = 0; i < count; i++) {
            file << arr[i].id << "\n";
            file << arr[i].name << "\n";
            file << arr[i].age << "\n";
            file << arr[i].grade << "\n";
        }
        cout << "\nRecords stored successfully!\n";
    } else {
        cerr << "\nError: Could not open the file for writing.\n";
    }
}

void loadRecord(Student arr[], int &count) {
    ifstream file("student_records.txt");
    if (file.is_open()) {
        file >> count;
        for (int i = 0; i < count; i++) {
            file >> arr[i].id;
            file.ignore(); // skip newline after id
            getline(file, arr[i].name);
            file >> arr[i].age;
            file >> arr[i].grade;
        }
        cout << "\nRecords loaded successfully! (" << count << " record(s) loaded)\n";
    } else {
        cout << "\nNo existing database found. Starting with a fresh database.\n";
    }
}

int main() {
    const int maxSize = 100;
    Student array[maxSize];
    int currentCount = 0;
    int choice;

    // Load existing records at startup
    loadRecord(array, currentCount);

    do {
        cout << "\n=====================================\n";
        cout << "   Aspirers Learning Database System  ";
        cout << "\n=====================================\n";
        cout << "1. Add a Student Record\n";
        cout << "2. Display all Student Records\n";
        cout << "3. Search for a Student\n";
        cout << "4. Update a Student Record\n";
        cout << "5. Delete a Student Record\n";
        cout << "6. Save Student Records\n";
        cout << "7. Reload Student Records\n";
        cout << "8. Exit\n";
        cout << "-------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStd(array, currentCount, maxSize);
                break;
            case 2:
                displayAllRecords(array, currentCount);
                break;
            case 3:
                searchStd(array, currentCount);
                break;
            case 4:
                updateStd(array, currentCount);
                break;
            case 5:
                deleteRecord(array, currentCount);
                break;
            case 6:
                saveRecord(array, currentCount);
                break;
            case 7:
                loadRecord(array, currentCount);
                break;
            case 8:
                cout << "\nSaving records and exiting program...\n";
                saveRecord(array, currentCount);
                break;
            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 8.\n";
        }
    } while (choice != 8);

    return 0;
}