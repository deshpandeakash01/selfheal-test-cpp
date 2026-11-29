#include "shop.hpp"

namespace shop {

long add_tax(long amount, long rate_percent) {
    return amount * (100 + rate_percent) / 100;
}

long apply_discount(long amount, long percent) {
    return amount * (100 - percent) / 100;
}

}  // namespace shop
