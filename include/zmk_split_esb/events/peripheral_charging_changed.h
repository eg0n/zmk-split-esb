/*
 * Copyright (c) 2026 The ZMK Contributors
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <zephyr/kernel.h>
#include <zmk/event_manager.h>

/* Raised on the central when a peripheral starts or stops charging, as read from its
 * zmk,split-esb-charger line. A peripheral without one never reports; a lost link reads as not
 * charging. source is the ZMK split source index (peripheral id - 1). */
struct zmk_split_esb_peripheral_charging_changed {
    uint8_t source;
    bool charging;
};

ZMK_EVENT_DECLARE(zmk_split_esb_peripheral_charging_changed);
