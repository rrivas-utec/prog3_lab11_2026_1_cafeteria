//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_HANDLER_H
#define PROG3_LAB11_2026_1_CAFETERIA_HANDLER_H

#include <concepts>

template<class T, class EventType>
concept HandlerConcept =
 requires(T handler, const EventType& event) {
    { handler(event) } -> std::same_as<void>;
 };
#endif //PROG3_LAB11_2026_1_CAFETERIA_HANDLER_H