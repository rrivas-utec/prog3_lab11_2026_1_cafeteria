//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_LEGACY_PRINTER_H
#define PROG3_LAB11_2026_1_CAFETERIA_LEGACY_PRINTER_H

#include <iostream>

class LegacyTicketPrinter {
    std::ostream& output;
public:
    explicit LegacyTicketPrinter(std::ostream& output) : output{output} {}
    void plain_old_format(std::string_view text) const {
        output << "[LEGACY-TICKET]\n" << text << "\n";
    }
};

#endif //PROG3_LAB11_2026_1_CAFETERIA_LEGACY_PRINTER_H