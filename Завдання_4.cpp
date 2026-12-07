#include <iostream>

int main() {
    int address[4];
    for (int& part : address) {
        if (!(std::cin >> part) || part < 1 || part > 255) {
            std::cerr << "Expected four integers from 1 to 255\n";
            return 1;
        }
    }
    std::cout << address[0] << '.' << address[1] << '.'
              << address[2] << '.' << address[3] << '\n';
}
