// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include "_import.h"


// Vehicle.h
// Functions for making the vehicle do something, like movement, warhead arming or self destruction.


WASM_IMPORT("protologic", "ship_self_destruct", ship_self_destruct, void);

WASM_IMPORT("protologic", "engine_set_throttle", engine_set_throttle, void, float throttle);

// Set the torque for the ship to rotate.
WASM_IMPORT("protologic", "wheel_set_torque", wheel_set_torque, void, float x, float y, float z);

WASM_IMPORT("protologic", "runninglight_set_state", runninglight_set_state, void, int32_t state);

WASM_IMPORT("protologic", "warhead_arm", warhead_arm, void);

