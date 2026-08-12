/*
 * Author: Syed Shaheer Ali
 * Task: 01 - Exponentiation Calculation
 * Lab: 08 - Recursion
 * Purpose: Computes exponentiation of a given base and power using 
 *          a recursive function.
 */

#include <iostream>
using namespace std;

int exponent(int base, int exp) {
    // Base case 1: Any number raised to the power of 0 is 1
    if (exp == 0) {
        return 1;
    }
    // Base case 2: Any number raised to power 1 is itself (optional, but good practice)
    if (exp == 1) {
        return base;
    }

    // Recursive step: base^exp = base * base^(exp - 1)
    return base * exponent(base, exp - 1);
}

int main() {
    int baseNum, expNum;

    cout << "Enter the base number: ";
    cin >> baseNum;
    cout << "Enter the exponent: ";
    cin >> expNum;

    cout << baseNum << " raised to the power of " << expNum << " is: "
         << exponent(baseNum, expNum) << endl;

    return 0;
}