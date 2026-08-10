#include "converter.hpp"

#include <iostream>
#include <limits>

using namespace std;

int main() {
    int choice = -1;
    double value = 0.0;
    double result = 0.0;

    while (true) {
        printMenu();

        // Reject anything that is not an integer (for example "abc").
        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }

        if (choice == EXIT_CHOICE) {
            cout << "Goodbye!" << endl;
            break;
        }

        // Boolean helper rejects anything outside 0-6.
        if (!isValidMenuChoice(choice)) {
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }

        cout << "Enter value: ";
        if (!(cin >> value)) {
            if (cin.eof()) {
                break;
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid value. Please enter a number." << endl;
            continue;
        }

        // Length and weight must be non-negative; temperatures may be negative.
        if (!isValidValueForChoice(choice, value)) {
            cout << "Invalid value: " << value
                 << " cannot be negative for this conversion." << endl;
            continue;
        }

        switch (choice) {
            case INCHES_TO_CENTIMETERS:
                result = inchesToCentimeters(value);
                cout << value << " inches = " << result << " centimeters" << endl;
                break;
            case CENTIMETERS_TO_INCHES:
                result = centimetersToInches(value);
                cout << value << " centimeters = " << result << " inches" << endl;
                break;
            case POUNDS_TO_KILOGRAMS:
                result = poundsToKilograms(value);
                cout << value << " pounds = " << result << " kilograms" << endl;
                break;
            case KILOGRAMS_TO_POUNDS:
                result = kilogramsToPounds(value);
                cout << value << " kilograms = " << result << " pounds" << endl;
                break;
            case FAHRENHEIT_TO_CELSIUS:
                result = fahrenheitToCelsius(value);
                cout << value << " Fahrenheit = " << result << " Celsius" << endl;
                break;
            case CELSIUS_TO_FAHRENHEIT:
                result = celsiusToFahrenheit(value);
                cout << value << " Celsius = " << result << " Fahrenheit" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }

    return 0;
}
