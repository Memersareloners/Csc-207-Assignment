#include <iostream>

int main() {
    double celsius;
    char choice;

    do {
        std::cout << "Enter temperature in Celsius: ";
        std::cin >> celsius;

        double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
        std::cout << "Temperature in Fahrenheit: " << fahrenheit << std::endl;

        std::cout << "Convert another temperature? (y/n): ";
        std::cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}
