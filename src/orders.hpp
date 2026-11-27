#pragma once

#include <utility>
#include <vector>

namespace orders {

constexpr long FREE_SHIPPING_FROM = 50000;  // cents
constexpr long SHIPPING_FEE = 4900;         // cents

using Line = std::pair<long, long>;  // price, quantity

long line_total(long price, long quantity);
long order_total(const std::vector<Line>& lines, long discount_percent);
long shipping(long total);

}  // namespace orders
