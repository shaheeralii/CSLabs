/*
 * Author: Syed Shaheer Ali
 * Task: 06 - Calculating Area with Different Shapes
 * Lab: 08 - Recursion
 * Purpose: Calculates areas of circles, rectangles, and triangles by 
 *          overloading the function signature for each shape.
 */

#include <iostream>
#include <cmath>
using namespace std;

double findArea(double radius) {
    const double PI = 3.14;
    return PI * radius * radius;
}

double findArea(double length, double width) {
    return length * width;
}

double findArea(float base, float height) {
    return 0.5 * base * height;
}

int main() {
    char choice;

    cout << "---Area Calculator---";
    cout << "\nA. Circle";
    cout << "\nB. Rectangle";
    cout << "\nC. Triangle";
    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice) {
        case 'A':
        case 'a': {
            double rad;
            cout << "Enter radius: ";
            cin >> rad;
            cout << "Area of circle with radius " << rad
                 << " is: " << findArea(rad) << endl;
            break;
        }
        case 'B':
        case 'b': {
            double l, w;
            cout << "Enter length: ";
            cin >> l;
            cout << "Enter width: ";
            cin >> w;
            cout << "Area of rectangle with length " << l
                 << " and width " << w << " is: " << findArea(l, w) << endl;
            break;
        }
        case 'C':
        case 'c': {
            float b, h;
            cout << "Enter base: ";
            cin >> b;
            cout << "Enter height: ";
            cin >> h;
            cout << "Area of triangle with base " << b
                 << " and height " << h << " is: " << findArea(b, h) << endl;
            break;
        }
        default:
            cout << "\nInvalid choice!" << endl;
    }

    return 0;
}