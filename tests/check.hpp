#pragma once

// A tiny test helper: no test framework to download.
#include <iostream>

inline int& failures() {
    static int count = 0;
    return count;
}

#define CHECK_EQ(actual, expected)                                              \
    do {                                                                         \
        auto a_ = (actual);                                                      \
        auto e_ = (expected);                                                    \
        if (a_ != e_) {                                                          \
            std::cerr << __FILE__ << ":" << __LINE__ << ": FAILED: " #actual   \
                      << " == " #expected " (got " << a_ << ")" << std::endl;    \
            ++failures();                                                        \
        }                                                                        \
    } while (0)
