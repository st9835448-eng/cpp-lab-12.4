#include <cmath>
#include <iostream>

int main() {
    int first, second;
    if (!(std::cin >> first >> second)) return 1;
    if (first == 0 || second == 0) {
        std::cerr << "Division by zero\n";
        return 1;
    }

    const float epsilon = 0.000001f;
    const float difference = std::fabs(1.0f / first - 1.0f / second);
    std::cout << (difference <= epsilon ? "Results are equal" : "Results are not equal")
              << " (by 0.000001 epsilon)\n";
}
