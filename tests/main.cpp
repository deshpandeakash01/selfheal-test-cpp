#include <iostream>

#include "check.hpp"

void shop_tests();
void orders_tests();

int main() {
    shop_tests();
    orders_tests();
    if (failures() > 0) {
        std::cerr << failures() << " check(s) failed" << std::endl;
        return 1;
    }
    std::cout << "all checks passed" << std::endl;
    return 0;
}
