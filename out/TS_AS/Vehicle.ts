// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //



// Vehicle.ts
// Functions for making the vehicle do something, like movement, warhead arming or self destruction.


// @ts-ignore
@external("protologic", "ship_self_destruct")
declare function _internal_ship_self_destruct(): void;

/**
 */
export function ship_self_destruct(): void {
	return _internal_ship_self_destruct();
}

// @ts-ignore
@external("protologic", "engine_set_throttle")
declare function _internal_engine_set_throttle(throttle: f32): void;

/**
 */
export function engine_set_throttle(throttle: f32): void {
	return _internal_engine_set_throttle(throttle);
}

// @ts-ignore
@external("protologic", "wheel_set_torque")
declare function _internal_wheel_set_torque(x: f32, y: f32, z: f32): void;

/**
 * Set the torque for the ship to rotate.
 */
export function wheel_set_torque(x: f32, y: f32, z: f32): void {
	return _internal_wheel_set_torque(x, y, z);
}

// @ts-ignore
@external("protologic", "runninglight_set_state")
declare function _internal_runninglight_set_state(state: i32): void;

/**
 */
export function runninglight_set_state(state: i32): void {
	return _internal_runninglight_set_state(state);
}

// @ts-ignore
@external("protologic", "warhead_arm")
declare function _internal_warhead_arm(): void;

/**
 */
export function warhead_arm(): void {
	return _internal_warhead_arm();
}

