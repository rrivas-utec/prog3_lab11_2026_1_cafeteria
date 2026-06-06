//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_TEST_ADAPTER_SEND_MESSAGE_TO_LEGACY_H
#define PROG3_LAB11_2026_1_CAFETERIA_TEST_ADAPTER_SEND_MESSAGE_TO_LEGACY_H

#include <iostream>
#include "../include/builder.h"
#include "../include/order.h"
#include "../include/ticket_printer_adapter.h"

inline void test_adapter_send_message_to_legacy()
{
    auto order = Builder<DrinkOrder>{}
    .set(&DrinkOrder::customer_name, "Ana")
    .set(&DrinkOrder::drink, "Latte")
    .set(&DrinkOrder::size, Size::Large)
    .build();
    struct FakeLegacyTicketPrinter {
        std::string last_text;
        void plain_old_format(std::string_view text) {
            last_text = text;
        }
    };
    FakeLegacyTicketPrinter legacy;
    TicketPrinterAdapter<FakeLegacyTicketPrinter, DrinkOrder> adapter{legacy};
    adapter.print(order);
    std::cout << "- test_adapter_send_message_to_legacy ok\n";
}

#endif //PROG3_LAB11_2026_1_CAFETERIA_TEST_ADAPTER_SEND_MESSAGE_TO_LEGACY_H