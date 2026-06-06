//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_TICKET_PRINTER_H
#define PROG3_LAB11_2026_1_CAFETERIA_TICKET_PRINTER_H

template<class T, class OrderType>
concept TicketPrinterConcept =
 requires(T printer, const OrderType& order) {
    printer.print(order);
 };

#endif //PROG3_LAB11_2026_1_CAFETERIA_TICKET_PRINTER_H