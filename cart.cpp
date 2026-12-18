#include <iostream>
int main() {
    int qty;
    if (!(std::cin >> qty) || qty < 1 || qty > 5) {
        std::cout << "ERROR\n";
        return 1;
    }
    const int price = 120;
    std::cout << qty * price << '\n';
}
