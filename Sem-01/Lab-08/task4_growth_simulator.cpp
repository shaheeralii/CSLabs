/*
 * Author: Syed Shaheer Ali
 * Task: 04 - Growth Simulator
 * Lab: 08 - Recursion
 * Purpose: Simulates rabbit population growth over a specified number 
 *          of months using recursive sequence scaling.
 */

#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } 
    if (n == 1) {
        return 1;
    } 
    
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Calculate rabbit population
int calculateSize(int initialPairs, int months) {
    return initialPairs * fibonacci(months + 1);
}

int main() {
    int Pcount, month;

    cout << "Welcome to the Rabbit Population Growth Simulator!" << endl;
    cout << "\nPlease enter the initial number of rabbit pairs: ";
    cin >> Pcount;
    cout << "Please enter the number of months for simulation: ";
    cin >> month;

    if (Pcount < 0 || month < 0) {
        cout << "\nError: Inputs must be non-negative integers!" << endl;
        return 1;
    }

    cout << "\nAfter " << month << " months, the population of rabbits is: "
         << calculateSize(Pcount, month) << endl;

    return 0;
}