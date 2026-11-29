#include <iostream>

int main() {
    double celsius;

    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // Fahrenheit = Celsius * 9 / 5 + 32
    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    std::cout << celsius << " degrees Celsius is "
              << fahrenheit << " degrees Fahrenheit.\n";

    return 0;
}
