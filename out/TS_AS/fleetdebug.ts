// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //



// fleetdebug.ts


// @ts-ignore
@external("protologic", "cpu_get_fuel")
declare function _internal_cpu_get_fuel(): i64;

/**
 */
export function cpu_get_fuel(): i64 {
	return _internal_cpu_get_fuel();
}

// @ts-ignore
@external("protologic", "debug_log_data")
declare function _internal_debug_log_data(namePtr: u8, nameLen: i32, colPtr: u8, colLen: i32, value: f32): void;

/**
 */
export function debug_log_data(namePtr: u8, nameLen: i32, colPtr: u8, colLen: i32, value: f32): void {
	return _internal_debug_log_data(namePtr, nameLen, colPtr, colLen, value);
}

// @ts-ignore
@external("protologic", "debug_shape_sphere_create")
declare function _internal_debug_shape_sphere_create(x: f32, y: f32, z: f32, radius: f32, r: f32, g: f32, b: f32): i32;

/**
 */
export function debug_shape_sphere_create(x: f32, y: f32, z: f32, radius: f32, r: f32, g: f32, b: f32): i32 {
	return _internal_debug_shape_sphere_create(x, y, z, radius, r, g, b);
}

// @ts-ignore
@external("protologic", "debug_shape_line_create")
declare function _internal_debug_shape_line_create(x1: f32, y1: f32, z1: f32, x2: f32, y2: f32, z2: f32, r: f32, g: f32, b: f32): i32;

/**
 */
export function debug_shape_line_create(x1: f32, y1: f32, z1: f32, x2: f32, y2: f32, z2: f32, r: f32, g: f32, b: f32): i32 {
	return _internal_debug_shape_line_create(x1, y1, z1, x2, y2, z2, r, g, b);
}

// @ts-ignore
@external("protologic", "debug_shape_destroy")
declare function _internal_debug_shape_destroy(id: i32): void;

/**
 */
export function debug_shape_destroy(id: i32): void {
	return _internal_debug_shape_destroy(id);
}

// @ts-ignore
@external("protologic", "debug_pause")
declare function _internal_debug_pause(): void;

/**
 */
export function debug_pause(): void {
	return _internal_debug_pause();
}

