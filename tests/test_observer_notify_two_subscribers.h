//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_TEST_OBSERVER_NOTIFY_TWO_SUBSCRIBERS_H
#define PROG3_LAB11_2026_1_CAFETERIA_TEST_OBSERVER_NOTIFY_TWO_SUBSCRIBERS_H

#include <cassert>
#include <iostream>
#include <functional>
#include "../include/builder.h"
#include "../include/order.h"
#include "../include/events.h"
#include "../include/observer.h"

inline void test_observer_notify_two_subscribers() {
    auto order = Builder<DrinkOrder>{}
    .set(&DrinkOrder::customer_name, "Ana")
    .set(&DrinkOrder::drink, "Latte")
    .set(&DrinkOrder::size, Size::Large)
    .build();
    using HandlerType = std::function<void(const OrderCreatedEvent&)>;
    EventBus<OrderCreatedEvent, HandlerType> bus;
    int count = 0;
    bus.subscribe([&](const OrderCreatedEvent&) { ++count; });
    bus.subscribe([&](const OrderCreatedEvent&) { ++count; });
    bus.publish(OrderCreatedEvent{order});
    assert(count == 2);
    std::cout << "- test_observer_notify_two_subscribers ok\n";

}


#endif //PROG3_LAB11_2026_1_CAFETERIA_TEST_OBSERVER_NOTIFY_TWO_SUBSCRIBERS_H