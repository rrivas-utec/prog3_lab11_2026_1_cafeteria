//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_TEST_INTEGRATION_CONFIRM_ORDER_H
#define PROG3_LAB11_2026_1_CAFETERIA_TEST_INTEGRATION_CONFIRM_ORDER_H

#include <cassert>
#include <iostream>
#include <functional>
#include "../include/builder.h"
#include "../include/observer.h"

#include "../include/order.h"
#include "../include/events.h"
#include "../include/ticket_printer_adapter.h"
#include "../include/order_service.h"

inline void test_integration_confirm_order() {
    auto order = Builder<DrinkOrder>{}
        .set(&DrinkOrder::customer_name, "Ana")
        .set(&DrinkOrder::drink, "Latte")
        .set(&DrinkOrder::size, Size::Large)
        .set(&DrinkOrder::extras, std::vector<std::string>{"cinnamon"})
        .build();
    struct FakeLegacyTicketPrinter {
        std::string last_text;
        void plain_old_format(std::string_view text) {
            last_text = text;
        }
    };
    FakeLegacyTicketPrinter legacy;
    using HandlerType = std::function<void(const OrderCreatedEvent&)>;
    using PrinterType = TicketPrinterAdapter<FakeLegacyTicketPrinter, DrinkOrder>;
    PrinterType printer{legacy};
    EventBus<OrderCreatedEvent, HandlerType> bus;
    int notifications = 0;
    bus.subscribe([&](const OrderCreatedEvent&) { ++notifications; });
    bus.subscribe([&](const OrderCreatedEvent&) { ++notifications; });
    OrderService<PrinterType, HandlerType> service{printer, bus};
    service.confirm(order);
    assert(notifications == 2);
    std::cout << "- test_integration_confirm_order ok\n";

}
#endif //PROG3_LAB11_2026_1_CAFETERIA_TEST_INTEGRATION_CONFIRM_ORDER_H