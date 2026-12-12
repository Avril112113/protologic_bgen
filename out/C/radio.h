// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include "_import.h"


// radio.h


WASM_IMPORT("protologic", "radio_tx", radio_tx, void, uint64_t message, float range);

WASM_IMPORT("protologic", "radio_rx_filter", radio_rx_filter, void, uint64_t filter, uint64_t mask);

WASM_IMPORT("protologic", "radio_rx", radio_rx, int32_t, uint64_t addr[], int32_t len);

