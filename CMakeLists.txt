cmake_minimum_required(VERSION 4.1)
project(prog3_lab11_2026_1_cafeteria)

set(CMAKE_CXX_STANDARD 20)

add_executable(prog3_lab11_2026_1_cafeteria main.cpp
        include/builder.h
        include/observer.h
        include/ticket_printer_adapter.h
        include/order.h
        include/legacy_printer.h
        include/events.h
        include/order_service.h
        include/concepts/ticket_printer.h
        include/concepts/handler.h
        tests/test_builder_create_full_order.h
        tests/test_adapter_send_message_to_legacy.h
        tests/test_observer_notify_two_subscribers.h
        tests/test_integration_confirm_order.h)
