//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_ORDER_SERVICE_H
#define PROG3_LAB11_2026_1_CAFETERIA_ORDER_SERVICE_H

#include "concepts/ticket_printer.h"
#include "order.h"
#include "observer.h"
#include "events.h"

template<TicketPrinterConcept<DrinkOrder> Printer, class HandlerType>
class OrderService {
    Printer& printer;
    EventBus<OrderCreatedEvent, HandlerType>& events;
public:
    OrderService(Printer& printer, EventBus<OrderCreatedEvent, HandlerType>&
   events)
    : printer{printer}, events{events} {}
    void confirm(const DrinkOrder& order) {
        printer.print(order);
        events.publish(OrderCreatedEvent{order});
    }
};


#endif //PROG3_LAB11_2026_1_CAFETERIA_ORDER_SERVICE_H