#include <iostream>
#include "converter.hpp"

using namespace std;

int main() {
    int choice;
    double value;

    do {
        cout << "\nUnit Converter\n\n";
        cout << "1. Inches to centimeters\n";
        cout << "2. Centimeters to inches\n";
        cout << "3. Pounds to kilograms\n";
        cout << "4. Kilograms to pounds\n";
        cout << "5. Fahrenheit to Celsius\n";
        cout << "6. Celsius to Fahrenheit\n";
        cout << "0. Exit\n\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) {
            cout << "Goodbye!\n";
            break;
        }

        if (choice < 1 || choice > 6) {
            cout << "Invalid choice. Please try again.\n";
            continue;
        }

        cout << "Enter value: ";
        cin >> value;

        if (!isValidValueForChoice(choice, value)) {
            cout << "Invalid input: Cannot use negative values for length or weight.\n";
            continue;
        }

        switch (choice) {
            case 1: cout << value << " inches = " << inchesToCentimeters(value) << " centimeters\n"; break;
            case 2: cout << value << " centimeters = " << centimetersToInches(value) << " inches\n"; break;
            case 3: cout << value << " pounds = " << poundsToKilograms(value) << " kilograms\n"; break;
            case 4: cout << value << " kilograms = " << kilogramsToPounds(value) << " pounds\n"; break;
            case 5: cout << value << " Fahrenheit = " << fahrenheitToCelsius(value) << " Celsius\n"; break;
            case 6: cout << value << " Celsius = " << celsiusToFahrenheit(value) << " Fahrenheit\n"; break;
        }
    } while (choice != 0);

    return 0;
}
#include "converter.hpp"
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int choice = -1;
    double value = 0.0;
    double result = 0.0;

    cout << fixed << setprecision(2);

    while (true) {
        printMenu();
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }

        if (choice == EXIT_CHOICE) {
            cout << "Goodbye!" << endl;
            break;
        }

        if (!isValidMenuChoice(choice)) {
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }

        cout << "Enter value: ";
        if (!(cin >> value)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid value for this conversion. Please try again." << endl;
            continue;
        }

        if (!isValidValueForChoice(choice, value)) {
            cout << "Invalid value for this conversion. Please try again." << endl;
            continue;
        }

        switch (choice) {
            case INCHES_TO_CENTIMETERS:
                result = inchesToCentimeters(value);
                cout << value << " inches is " << result << " centimeters" << endl;
                break;
            case CENTIMETERS_TO_INCHES:
                result = centimetersToInches(value);
                cout << value << " centimeters is " << result << " inches" << endl;
                break;
            case POUNDS_TO_KILOGRAMS:
                result = poundsToKilograms(value);
                cout << value << " pounds is " << result << " kilograms" << endl;
                break;
            case KILOGRAMS_TO_POUNDS:
                result = kilogramsToPounds(value);
                cout << value << " kilograms is " << result << " pounds" << endl;
                break;
            case FAHRENHEIT_TO_CELSIUS:
                result = fahrenheitToCelsius(value);
                cout << value << " Fahrenheit is " << result << " Celsius" << endl;
                break;
            case CELSIUS_TO_FAHRENHEIT:
                result = celsiusToFahrenheit(value);
                cout << value << " Celsius is " << result << " Fahrenheit" << endl;
                break;
        }
    }

    return 0;
}
