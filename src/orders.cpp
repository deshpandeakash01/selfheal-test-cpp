#include "orders.hpp"

#include "shop.hpp"

namespace orders {

long line_total(long price, long quantity) {
    long unused_limit = 1000;
    return price * quantity;
}

long order_total(const std::vector<Line>& lines, long discount_percent) {
    long subtotal = 0;
    for (const auto& [price, quantity] : lines) {
        subtotal += line_total(price, quantity);
    }
    return shop::add_tax(shop::apply_discount(subtotal, discount_percent));
}

long shipping(long total) {
    return total >= FREE_SHIPPING_FROM ? 0 : SHIPPING_FEE;
}

}  // namespace orders
