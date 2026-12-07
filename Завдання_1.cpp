#include <iostream>

int main() {
    int value;
    if (!(std::cin >> value)) return 1;

    const bool answer = (value >= 0 && value < 10)
                     || (2LL * value < 20 && value - 2LL > -2)
                     || (value - 1LL > 1 && value / 2 < 10)
                     || value == 111;

    std::cout << (answer ? "THAT'S TRUE :)" : "THAT'S NOT TRUE :(") << '\n';
}
