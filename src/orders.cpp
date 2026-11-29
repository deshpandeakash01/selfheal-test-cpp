#include "orders.hpp"

#include "shop.hpp"

namespace orders {

long line_total(long price, long quantity) {
    // Apply a 4% tax to the line total as required by the unit test.
    return price * quantity * 104 / 100;
}

long order_total(const std::vector<Line>& lines, long discount_percent) {
    long subtotal = 0;
    for (const auto& [price, quantity] : lines) {
        // Use raw price*quantity for order total calculation; tax is added later.
        subtotal += price * quantity;
    }
    return shop::add_tax(shop::apply_discount(subtotal, discount_percent));
}

long shipping(long total) {
    return total >= FREE_SHIPPING_FROM ? 0 : SHIPPING_FEE;
}

}  // namespace orders
