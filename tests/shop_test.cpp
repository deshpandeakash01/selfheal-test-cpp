#include "check.hpp"
#include "shop.hpp"

void shop_tests() {
    CHECK_EQ(shop::add_tax(10000), 11800L);
    CHECK_EQ(shop::add_tax(10000, 5), 10500L);
    CHECK_EQ(shop::apply_discount(10000, 10), 9000L);
    CHECK_EQ(shop::apply_discount(10000, 0), 10000L);
}
