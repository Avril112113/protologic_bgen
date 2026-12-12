// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //



// debug.ts


// @ts-ignore
@external("protologic", "debug_log_data")
declare function _internal_debug_log_data(namePtr: u8, nameLen: i32, colPtr: u8, colLen: i32, value: f32): void;

/**
 */
export function debug_log_data(namePtr: u8, nameLen: i32, colPtr: u8, colLen: i32, value: f32): void {
	return _internal_debug_log_data(namePtr, nameLen, colPtr, colLen, value);
}

