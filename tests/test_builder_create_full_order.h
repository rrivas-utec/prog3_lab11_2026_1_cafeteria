//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_TEST_BUILDER_CREATE_FULL_ORDER_H
#define PROG3_LAB11_2026_1_CAFETERIA_TEST_BUILDER_CREATE_FULL_ORDER_H

#include <cassert>
#include "../include/builder.h"
#include "../include/order.h"

inline void test_builder_create_full_order() {
    auto order = Builder<DrinkOrder>{}
    .set(&DrinkOrder::customer_name, "Ana")
    .set(&DrinkOrder::drink, "Latte")
    .set(&DrinkOrder::size, Size::Large)
    .set(&DrinkOrder::oat_milk, true)
    .set(&DrinkOrder::extras, std::vector<std::string>{"cinnamon"})
    .build();
    assert(order.customer_name == "Ana");
    assert(order.drink == "Latte");
    assert(order.oat_milk);
    assert(order.extras.size() == 1);
    std::cout << "- test_builder_create_full_order ok\n";
}

#endif //PROG3_LAB11_2026_1_CAFETERIA_TEST_BUILDER_CREATE_FULL_ORDER_H