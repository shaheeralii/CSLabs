/*
 * Author: Syed Shaheer Ali
 * Task: 01 - Backup System
 * Lab: 11 - File Handling
 * Purpose: Reads contents from a primary catalog text file and writes an exact backup copy to a secondary destination file.
 */

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string line;
    ifstream sourceFile("main_catalog.txt");
    ofstream destFile("backup_catalog.txt");

    if (sourceFile.is_open()) {
        cout << "Catalog backup process initiated...\n";
        cout << "Opening input file \"main_catalog.txt\"...\n";
        cout << "Input file opened successfully.\n";

        if (destFile.is_open()) {
            cout << "Opening output file \"backup_catalog.txt\"...\n";
            cout << "Output file opened successfully.\n";

            cout << "Copying contents from input file to output file...\n";
            while (getline(sourceFile, line)) {
                destFile << line << endl;
            }
            cout << "Contents copied successfully.\n";

            cout << "Closing output file \"backup_catalog.txt\"...\n";
            cout << "Output file closed successfully.\n";
            destFile.close();

            cout << "Closing input file \"main_catalog.txt\"...\n";
            cout << "Input file closed successfully.\n";
            sourceFile.close();

            cout << "Catalog backup completed successfully.\n";
        }
    }

    return 0;
}