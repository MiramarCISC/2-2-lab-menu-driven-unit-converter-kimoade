#include "converter.hpp"
#include <iostream>
#include <limits>

using namespace std;

int main() {
    int choice = -1;
    double value = 0.0;
    double result = 0.0;

    do {
        printMenu();
        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Please try again." << endl;
            // Reset so the do-while test below does not end the loop.
            choice = -1;
            continue;
        }

        if (!isValidMenuChoice(choice)) {
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }

        if (choice == EXIT_CHOICE) {
            cout << "Goodbye Have A Nice Day!" << endl;
            break;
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

        if (!isValidValueForChoice(choice, value)) {
            cout << "Invalid value for this conversion. Please try again." << endl;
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
                cout << "Unexpected choice." << endl;
                break;
        }

    } while (choice != EXIT_CHOICE);

    return 0;
}
