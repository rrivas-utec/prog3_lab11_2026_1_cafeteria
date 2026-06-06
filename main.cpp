#include <iostream>
#include "tests/test_builder_create_full_order.h"
#include "tests/test_adapter_send_message_to_legacy.h"
#include "tests/test_observer_notify_two_subscribers.h"
#include "tests/test_integration_confirm_order.h"

int main()
{
    test_builder_create_full_order();
    test_adapter_send_message_to_legacy();
    test_observer_notify_two_subscribers();
    test_integration_confirm_order();
    return 0;
}