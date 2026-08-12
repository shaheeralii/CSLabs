/*
 * Author: Syed Shaheer Ali
 * Task: 03 - Recursive Fibonacci Calculation
 * Lab: 08 - Recursion
 * Purpose: Calculates the Nth Fibonacci number recursively based on 
 *          standard mathematical base cases.
 */

#include <iostream>
using namespace std;

int fib(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    // For n > 1
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int num;
    cout << "Enter a positive number: ";
    cin >> num;

    int result = fib(num);
    cout << "\nFibonacci number for " << num << " is: " << result << endl;

    return 0;
}