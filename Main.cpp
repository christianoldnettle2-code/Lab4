//Christian Oldnettle
//C++ Fall Semester 2025
//Due: October 28, 2025
//Lab 4: temperature output and barchart

#include <iostream>
#include <fstream>
#include <iomanip>  // for setw()
#include <cmath>    // for abs()
using namespace std;

int main() {
    ifstream inFile;
    int temperature;

    // Open the file named "Temp values.txt"
    inFile.open("Temp values.txt");

    // Check if the file opened correctly
    if (!inFile) {
        cout << "Error: Could not open 'Temp values.txt'." << endl;
        return 1;
    }

    // Print chart header
    cout << "Temperature Chart (Each * = 3 degrees)" << endl;
    cout << "Temperature values - 30, -15, 0, 15, 30, 45, 60, 75, 90, 105, 120 degrees Fahrenheit" << endl;

    // Read each temperature from the file
    while (inFile >> temperature) {
        // Print the temperature label
        cout << setw(16) << temperature << ": ";

        int numStars = abs(temperature) / 3;  // 1 star = 3 degrees
        const int zeroPosition = 12;          // position of the zero line

        // Negative temperature (stars on the left)
        if (temperature < 0) {
            int spaces = zeroPosition - numStars;

            // print spaces before stars
            for (int i = 0; i < spaces; i++)
                cout << " ";

            // print stars
            for (int i = 0; i < numStars; i++)
                cout << "*";

            // print the zero line
            cout << "|" << endl;
        }

        // Temperature equals zero
        else if (temperature == 0) {
            for (int i = 0; i < zeroPosition; i++)
                cout << " ";
            cout << "|" << endl;
        }

        // Positive temperature (stars on the right)
        else {
            for (int i = 0; i < zeroPosition; i++)
                cout << " ";
            cout << "|";
            for (int i = 0; i < numStars; i++)
                cout << "*";
            cout << endl;
        }
    }

    // Close the file when done
    inFile.close();
    return 0;
}
