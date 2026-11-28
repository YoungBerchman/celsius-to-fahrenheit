#include <iostream>

int main() {
    double celsius = 0.0;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // I add 40, multiply by 9/5, then subtract 40 (works because -40 C = -40 F)
    double shifted = celsius + 40.0;
    double scaled = shifted * 9.0 / 5.0;
    double fahrenheit = scaled - 40.0;

    std::cout << "Fahrenheit: " << fahrenheit << " F\n";
    return 0;
}
