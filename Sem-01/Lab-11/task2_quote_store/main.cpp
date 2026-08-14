/*
 * Author: Syed Shaheer Ali
 * Task: 02 - Motivational Quote Generator
 * Lab: 11 - File Handling
 * Purpose: Reconstructs a four-word user input quote into uppercase and optionally appends it to a persistent quote text file.
 */

#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

int main () {
    string p1, p2, p3, p4;

    cout << "Enter four separate words one by one for the quote.";
    cout << "\nFirst: ";
    cin >> p1;
    cout << "\nSecond: ";
    cin >> p2;
    cout << "\nThird: ";
    cin >> p3;
    cout << "\nFourth: ";
    cin >> p4;

    string Quote = p1 + " " + p2 + " " + p3 + " " + p4;

    for (char &c : Quote) { // converting string to uppercase
        c = toupper(c);
    }

    cout << "\nHere's your quote with all words in uppercase:\n " << Quote;

    string choice;
    cout << "\nIs this how you want the quote saved (uppercase)? (yes/no): ";
    cin >> choice;

    if (choice == "yes" || choice == "Yes" || choice == "YES") {
        ofstream outFile("uppercase_quotes.txt", ios::app); // opened for append

        if (outFile.is_open()) {
            outFile << Quote << endl;
            cout << "\nThe uppercase quote has been saved to uppercase_quotes.txt\n";
        } else {
            cerr << "\nError: Unable to open file for writing.";
        }
    } else {
        cout << "\nQuote was not saved.";
    }

    return 0;
}