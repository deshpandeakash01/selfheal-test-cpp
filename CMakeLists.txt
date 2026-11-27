cmake_minimum_required(VERSION 3.20)
project(selfheal_test LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(shop src/shop.cpp src/orders.cpp)
target_include_directories(shop PUBLIC src)

enable_testing()
add_executable(shop_tests tests/main.cpp tests/shop_test.cpp tests/orders_test.cpp)
target_include_directories(shop_tests PRIVATE tests)
target_link_libraries(shop_tests PRIVATE shop)
add_test(NAME shop_tests COMMAND shop_tests)
