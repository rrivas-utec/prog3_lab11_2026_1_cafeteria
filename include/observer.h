//
// Created by rrivas on 5/06/2026.
//

#ifndef PROG3_LAB11_2026_1_CAFETERIA_OBSERVER_H
#define PROG3_LAB11_2026_1_CAFETERIA_OBSERVER_H
#include <algorithm>
#include <vector>
#include "concepts/handler.h"

template<class EventType, HandlerConcept<EventType> HandlerType>
class EventBus {
    size_t counter = 0;
    std::vector<std::pair<size_t, HandlerType>> handlers;
public:
    std::size_t subscribe(HandlerType handler) {
        handlers.push_back({++counter, handler});
        return counter;
    }
    void publish(const EventType& event) const {
        for (const auto& [id, handler] : handlers) {
            handler(event);     // el Handler debe ser del tipo Callable
                                // void (EventType)
        }
    }

    void unsubscribe(const size_t id) const {
        auto it = std::remove_if(handlers.begin(), handlers.end(),
            [id](auto item) { return item.first == id; });
        handlers.erase(it, handlers.end());
    }
};

#endif //PROG3_LAB11_2026_1_CAFETERIA_OBSERVER_H

