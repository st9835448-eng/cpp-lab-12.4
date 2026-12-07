#include <iomanip>
#include <iostream>

int main() {
    const double first = 2.3;
    const double second = 2.3;
    const double third = 2.123456;
    const double fourth = 2.123456;
    const double fifth = 2.123456;

    std::cout << std::fixed
              << std::setprecision(1) << first << '\n'
              << std::setprecision(2) << second << '\n'
              << std::setprecision(6) << third << '\n'
              << std::setprecision(2) << fourth << '\n'
              << std::setprecision(0) << fifth << '\n';
}
