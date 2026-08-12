/*
 * Author: Syed Shaheer Ali
 * Task: 02 - Number Comparison Utility
 * Lab: 08 - Recursion
 * Purpose: Compares sets of two, three, or four numbers to determine 
 *          minimum and maximum values using overloaded functions.
 */

#include <iostream>
using namespace std;

int findSmallest(int a, int b) {
    return (a < b) ? a : b;
}

int findLargest(int a, int b) {
    return (a > b) ? a : b;
}

// Recursive overloading for 3 numbers
int findSmallest(int a, int b, int c) {
    return findSmallest(a, findSmallest(b, c));
}

int findLargest(int a, int b, int c) {
    return findLargest(a, findLargest(b, c));
}

// Recursive overloading for 4 numbers
int findSmallest(int a, int b, int c, int d) {
    return findSmallest(a, findSmallest(b, c, d));
}

int findLargest(int a, int b, int c, int d) {
    return findLargest(a, findLargest(b, c, d));
}

int main() {
    int num1, num2, num3, num4;

    cout << "Enter four Positive Numbers: ";
    cin >> num1 >> num2 >> num3 >> num4;

    cout << "******Among First Two******" << endl;
    cout << "Smallest: " << findSmallest(num1, num2) << endl;
    cout << "Largest: " << findLargest(num1, num2) << endl;
    cout << "=============================\n";

    cout << "******Among First Three******" << endl;
    cout << "Smallest: " << findSmallest(num1, num2, num3) << endl;
    cout << "Largest : " << findLargest(num1, num2, num3) << endl;
    cout << "=============================\n";

    cout << "******Among First Four******" << endl;
    cout << "Smallest: " << findSmallest(num1, num2, num3, num4) << endl;
    cout << "Largest : " << findLargest(num1, num2, num3, num4) << endl;
    cout << "=============================\n";


    return 0;
}