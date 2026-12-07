#include <iostream>
#include <cmath>

int main() {
    int number;
    char choice;

    do {
        std::cout << "Enter an integer: ";
        std::cin >> number;

        if (number < 2) {
            std::cout << number << " is not a prime number." << std::endl;
        } else {
            bool isPrime = true;

            for (int divisor = 2; divisor <= std::sqrt(number); ++divisor) {
                if (number % divisor == 0) {
                    isPrime = false;
                    break;
                }
            }

            if (isPrime) {
                std::cout << number << " is a prime number." << std::endl;
            } else {
                std::cout << number << " is not a prime number." << std::endl;
            }
        }

        std::cout << "Check another number? (y/n): ";
        std::cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}