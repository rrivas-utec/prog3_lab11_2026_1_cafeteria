//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_ORDER_H
#define PROG3_LAB11_2026_1_CAFETERIA_ORDER_H

#include <string>
#include <vector>

enum class Size { Small, Medium, Large };

struct DrinkOrder {
    std::string customer_name;
    std::string drink;
    Size size{};
    std::vector<std::string> extras;
    bool oat_milk = false;
};

#endif //PROG3_LAB11_2026_1_CAFETERIA_ORDER_H