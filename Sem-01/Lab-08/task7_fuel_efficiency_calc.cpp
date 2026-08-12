/*
 * Author: Syed Shaheer Ali
 * Task: 07 - Fuel Efficiency Calculator
 * Lab: 08 - Recursion
 * Purpose: Computes specific vehicle fuel efficiency for cars, trucks, 
 *          and airplanes using parameter-based function overloading.
 */

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

//Car fuel efficiency (MPG)
void fuelEff(int engDisp, double consumeRate, double vehicleWeight) {
    double baseMPG = 235.215 / consumeRate;
    double engineFactor = 2000.0 / engDisp;     // 2000 CC reference
    double weightFactor = 1500.0 / vehicleWeight; // 1500 KG reference

    double carMPG = baseMPG * pow(engineFactor * weightFactor, 0.5);

    cout << "\nFuel efficiency for car: " << carMPG << " miles per gallon (MPG)." << endl;
}

//Truck fuel efficiency (MPG)
void fuelEff(int cargoWeight, float enginePow, double aeroDrag) {
    int K = 1000; // Scaling constant
    double truckMPG = (enginePow * K) / (cargoWeight * aeroDrag);

    cout << "\nFuel efficiency for truck: " << truckMPG << " miles per gallon (MPG)." << endl;
}

//Airplane fuel consumption (GPH)
void fuelEff(string type, double cruisingAlt, float knots) {
    float priv = 1.0f;        // Aircraft type factor
    float commercial = 2.5f;  // Pre-defined factor
    double x = 0;

    if (type == "Private" || type == "private") {
        x = priv * pow((knots / 100.0), 1.5);
    } else if (type == "Commercial" || type == "commercial") {
        x = commercial * pow((knots / 100.0), 1.5);
    }

    // Fuel consumption in Gallons-per-Hour
    double fuelConsumption = x * (1 + (cruisingAlt / 100000.0)) * 100;

    cout << "\nFuel efficiency for airplane: " << fuelConsumption 
         << " Gallons per Hour (GPH)." << endl;
}

int main() {
    int CC, cargoWeight; 
    double carFuelRate, weight, dragCoeff, altitude;
    float HP, airSpeed;
    string type;
    char choice;

    cout << "Welcome to Fuel Efficiency Calculator!";
    cout << "\nVehicle types (Car/Truck/Airplane): ";
    cout << "\nC: Car";
    cout << "\nT: Truck";
    cout << "\nA: Airplane";
    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice) {
        case 'C':
        case 'c':
            cout << "\nEnter details of the Car: ";
            cout << "\nEngine displacement (CC): ";
            cin >> CC;
            cout << "Fuel consumption rate (L/100KM): ";
            cin >> carFuelRate;
            cout << "Vehicle Weight (KG): ";
            cin >> weight;
            fuelEff(CC, carFuelRate, weight);
            break;

        case 'T':
        case 't':
            cout << "\nEnter details of the Truck: ";
            cout << "\nCargo weight (KG): ";
            cin >> cargoWeight;
            cout << "Engine power (HP): ";
            cin >> HP;
            cout << "Aerodynamic drag coefficient: ";
            cin >> dragCoeff;
            fuelEff(cargoWeight, HP, dragCoeff);
            break;

        case 'A':
        case 'a':
            cout << "\nEnter details of the Airplane: ";
            cout << "\nAircraft Type (Private/Commercial): ";
            cin >> type;
            cout << "Cruising Altitude (Feet): ";
            cin >> altitude;
            cout << "Airspeed (Knots): ";
            cin >> airSpeed;
            fuelEff(type, altitude, airSpeed);
            break;

        default:
            cout << "\nInvalid Option!" << endl;
    }

    return 0;
}