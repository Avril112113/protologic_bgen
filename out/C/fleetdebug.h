// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include "_import.h"


// fleetdebug.h


WASM_IMPORT("protologic", "cpu_get_fuel", cpu_get_fuel, int64_t);

WASM_IMPORT("protologic", "debug_log_data", debug_log_data, void, uint8_t namePtr[], int32_t nameLen, uint8_t colPtr[], int32_t colLen, float value);

WASM_IMPORT("protologic", "debug_shape_sphere_create", debug_shape_sphere_create, int32_t, float x, float y, float z, float radius, float r, float g, float b);

WASM_IMPORT("protologic", "debug_shape_line_create", debug_shape_line_create, int32_t, float x1, float y1, float z1, float x2, float y2, float z2, float r, float g, float b);

WASM_IMPORT("protologic", "debug_shape_destroy", debug_shape_destroy, void, int32_t id);

WASM_IMPORT("protologic", "debug_pause", debug_pause, void);

