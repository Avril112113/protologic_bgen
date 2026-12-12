// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include "_import.h"
#include "RadarContactInfo.h"


// radar.h
// Used to communicate between Ships and Missiles.


WASM_IMPORT("protologic", "radar_set_angle", radar_set_angle, void, float angle);

WASM_IMPORT("protologic", "radar_set_bearing", radar_set_bearing, void, float bearing);

WASM_IMPORT("protologic", "radar_set_elevation", radar_set_elevation, void, float elevation);

WASM_IMPORT("protologic", "radar_trigger", radar_trigger, void);

[[deprecated]] WASM_IMPORT("protologic", "radar_get_contact_list", radar_get_contact_list, int32_t, RadarContactInfo dest[], int32_t destCount);

WASM_IMPORT("protologic", "radar_get_contact_list2", radar_get_contact_list2, int32_t, RadarContactInfo dest[], int32_t destCount, int32_t itemSize);

