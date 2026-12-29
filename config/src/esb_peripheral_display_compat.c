/*
 * ESB peripheral display compatibility for nice_oled.
 *
 * nice_oled's peripheral status widget links against this BLE split API.
 * The ESB peripheral transport is connectionless and reports its transport
 * status as ALL_CONNECTED, so provide the equivalent display status here.
 */
#include <stdbool.h>

#include <zmk/split/bluetooth/peripheral.h>

bool zmk_split_bt_peripheral_is_connected(void) { return true; }
