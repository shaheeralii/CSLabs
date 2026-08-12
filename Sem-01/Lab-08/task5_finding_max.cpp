/*
 * Author: Syed Shaheer Ali
 * Task: 05 - Finding the Maximum
 * Lab: 08 - Recursion
 * Purpose: Identifies maximum sensor readings across integer and 
 *          floating-point inputs using function overloading.
 */

#include <iostream>
using namespace std;

int findMax(int a, int b) {
    return (a > b) ? a : b;
}

float findMax(float a, float b, float c) {
    float maxTwo = (a > b) ? a : b;
    return (maxTwo > c) ? maxTwo : c;
}

int main() {
    float s1, s2, s3;

    cout << "Enter reading for Sensor 1: ";
    cin >> s1;
    cout << "Enter reading for Sensor 2: ";
    cin >> s2;
    cout << "Enter reading for Sensor 3: ";
    cin >> s3;

    // Calculate maximum of 3 floating-point numbers
    float maxVal = findMax(s1, s2, s3);

    cout << "\nThe maximum of " << s1 << ", " << s2 << ", and " << s3
         << " is: " << maxVal << endl;

    return 0;
}