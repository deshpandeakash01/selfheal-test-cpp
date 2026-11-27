#pragma once

// Prices are whole cents, so all arithmetic is exact.
namespace shop {

constexpr long DEFAULT_TAX_RATE = 18;  // percent

// Add tax at the given rate: 10000 becomes 11800 at 18%.
long add_tax(long amount, long rate_percent = DEFAULT_TAX_RATE);

// Take a percentage off: 10000 becomes 9000 at 10%.
long apply_discount(long amount, long percent);

}  // namespace shop
