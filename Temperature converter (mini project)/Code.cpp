#include<iostream>
using namespace std;

class temperature_converter {
private:
    double celsius;
    double fahrenheit;

public:
    void setCelsius(double temp) {
        celsius = temp;
    }

    void setFahrenheit(double temp) {
        fahrenheit = temp;
    }

    void toFahrenheit() {
        double f = (celsius * 9 / 5) + 32;
        cout << "Temperature in Fahrenheit is: " << f << "\n";
    }

    void toCelsius() {
        double c = (fahrenheit - 32) * 5 / 9;
        cout << "Temperature in Celsius is: " << c << "\n";
    }
};

int main() {
    temperature_converter converter;
    double temperature;
    int choice;

    do {
        cout << "\n>>>> Temperature Converter <<<<\n";
        cout << "1. Fahrenheit to Celsius\n";
        cout << "2. Celsius to Fahrenheit\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter temperature in Fahrenheit: ";
            cin >> temperature;
            converter.setFahrenheit(temperature);
            converter.toCelsius();
            break;

        case 2:
            cout << "Enter temperature in Celsius: ";
            cin >> temperature;
            converter.setCelsius(temperature);
            converter.toFahrenheit();
            break;

        case 3:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
