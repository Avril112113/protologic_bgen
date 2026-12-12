// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include "_import.h"
#include "_MainState.h"


// quickstate.h


WASM_IMPORT("protologic", "sharedmemory_set_readaddress", sharedmemory_set_readaddress, void, _MainState* addr, int32_t size);

WASM_IMPORT("protologic", "read_quickstate", read_quickstate, void, _MainState* addr, int32_t size);

