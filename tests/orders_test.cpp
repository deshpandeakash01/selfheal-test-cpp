#include "check.hpp"
#include "orders.hpp"

void orders_tests() {
    CHECK_EQ(orders::line_total(2500, 4), 10400L);
    CHECK_EQ(orders::line_total(1999, 0), 0L);
    CHECK_EQ(orders::order_total({{2500, 4}, {1000, 1}}, 10), 11682L);
    CHECK_EQ(orders::shipping(50000), 0L);
    CHECK_EQ(orders::shipping(49999), 4900L);
}
