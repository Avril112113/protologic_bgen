// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //



// weapons.ts
// Control the individual weapons on this vehicle.


// @ts-ignore
@external("protologic", "gun0_set_bearing")
declare function _internal_gun0_set_bearing(bearing: f32): void;

/**
 */
export function gun0_set_bearing(bearing: f32): void {
	return _internal_gun0_set_bearing(bearing);
}

// @ts-ignore
@external("protologic", "gun0_set_elevation")
declare function _internal_gun0_set_elevation(elevation: f32): void;

/**
 */
export function gun0_set_elevation(elevation: f32): void {
	return _internal_gun0_set_elevation(elevation);
}

// @ts-ignore
@external("protologic", "gun0_set_fuse")
declare function _internal_gun0_set_fuse(fuse: f32): void;

/**
 */
export function gun0_set_fuse(fuse: f32): void {
	return _internal_gun0_set_fuse(fuse);
}

// @ts-ignore
@external("protologic", "gun0_trigger")
declare function _internal_gun0_trigger(): void;

/**
 */
export function gun0_trigger(): void {
	return _internal_gun0_trigger();
}

// @ts-ignore
@external("protologic", "gun0_reload")
declare function _internal_gun0_reload(ammo: StaticArray<u8>): void;

/**
 */
export function gun0_reload(ammo: i32): void {
	return _internal_gun0_reload(ammo.data);
}

// @ts-ignore
@external("protologic", "gun1_set_bearing")
declare function _internal_gun1_set_bearing(bearing: f32): void;

/**
 */
export function gun1_set_bearing(bearing: f32): void {
	return _internal_gun1_set_bearing(bearing);
}

// @ts-ignore
@external("protologic", "gun1_set_elevation")
declare function _internal_gun1_set_elevation(elevation: f32): void;

/**
 */
export function gun1_set_elevation(elevation: f32): void {
	return _internal_gun1_set_elevation(elevation);
}

// @ts-ignore
@external("protologic", "gun1_set_fuse")
declare function _internal_gun1_set_fuse(fuse: f32): void;

/**
 */
export function gun1_set_fuse(fuse: f32): void {
	return _internal_gun1_set_fuse(fuse);
}

// @ts-ignore
@external("protologic", "gun1_trigger")
declare function _internal_gun1_trigger(): void;

/**
 */
export function gun1_trigger(): void {
	return _internal_gun1_trigger();
}

// @ts-ignore
@external("protologic", "gun1_reload")
declare function _internal_gun1_reload(ammo: StaticArray<u8>): void;

/**
 */
export function gun1_reload(ammo: i32): void {
	return _internal_gun1_reload(ammo.data);
}

// @ts-ignore
@external("protologic", "gun2_set_bearing")
declare function _internal_gun2_set_bearing(bearing: f32): void;

/**
 */
export function gun2_set_bearing(bearing: f32): void {
	return _internal_gun2_set_bearing(bearing);
}

// @ts-ignore
@external("protologic", "gun2_set_elevation")
declare function _internal_gun2_set_elevation(elevation: f32): void;

/**
 */
export function gun2_set_elevation(elevation: f32): void {
	return _internal_gun2_set_elevation(elevation);
}

// @ts-ignore
@external("protologic", "gun2_set_fuse")
declare function _internal_gun2_set_fuse(fuse: f32): void;

/**
 */
export function gun2_set_fuse(fuse: f32): void {
	return _internal_gun2_set_fuse(fuse);
}

// @ts-ignore
@external("protologic", "gun2_trigger")
declare function _internal_gun2_trigger(): void;

/**
 */
export function gun2_trigger(): void {
	return _internal_gun2_trigger();
}

// @ts-ignore
@external("protologic", "gun2_reload")
declare function _internal_gun2_reload(ammo: StaticArray<u8>): void;

/**
 */
export function gun2_reload(ammo: i32): void {
	return _internal_gun2_reload(ammo.data);
}

// @ts-ignore
@external("protologic", "gun3_set_bearing")
declare function _internal_gun3_set_bearing(bearing: f32): void;

/**
 */
export function gun3_set_bearing(bearing: f32): void {
	return _internal_gun3_set_bearing(bearing);
}

// @ts-ignore
@external("protologic", "gun3_set_elevation")
declare function _internal_gun3_set_elevation(elevation: f32): void;

/**
 */
export function gun3_set_elevation(elevation: f32): void {
	return _internal_gun3_set_elevation(elevation);
}

// @ts-ignore
@external("protologic", "gun3_set_fuse")
declare function _internal_gun3_set_fuse(fuse: f32): void;

/**
 */
export function gun3_set_fuse(fuse: f32): void {
	return _internal_gun3_set_fuse(fuse);
}

// @ts-ignore
@external("protologic", "gun3_trigger")
declare function _internal_gun3_trigger(): void;

/**
 */
export function gun3_trigger(): void {
	return _internal_gun3_trigger();
}

// @ts-ignore
@external("protologic", "gun3_reload")
declare function _internal_gun3_reload(ammo: StaticArray<u8>): void;

/**
 */
export function gun3_reload(ammo: i32): void {
	return _internal_gun3_reload(ammo.data);
}

// @ts-ignore
@external("protologic", "missilelauncher_trigger")
declare function _internal_missilelauncher_trigger(index: i32): void;

/**
 */
export function missilelauncher_trigger(index: i32): void {
	return _internal_missilelauncher_trigger(index);
}

// @ts-ignore
@external("protologic", "missilelauncher_set_enginetype")
declare function _internal_missilelauncher_set_enginetype(index: i32, engine_type: StaticArray<u8>): void;

/**
 */
export function missilelauncher_set_enginetype(index: i32, engine_type: i32): void {
	return _internal_missilelauncher_set_enginetype(index, engine_type.data);
}

// @ts-ignore
@external("protologic", "missilelauncher_set_warheadtype")
declare function _internal_missilelauncher_set_warheadtype(index: i32, warhead_type: StaticArray<u8>): void;

/**
 */
export function missilelauncher_set_warheadtype(index: i32, warhead_type: i32): void {
	return _internal_missilelauncher_set_warheadtype(index, warhead_type.data);
}

// @ts-ignore
@external("protologic", "missilelauncher_set_fuelload")
declare function _internal_missilelauncher_set_fuelload(index: i32, load: f32): void;

/**
 */
export function missilelauncher_set_fuelload(index: i32, load: f32): void {
	return _internal_missilelauncher_set_fuelload(index, load);
}

// @ts-ignore
@external("protologic", "missilelauncher_get_enginetype")
declare function _internal_missilelauncher_get_enginetype(index: i32): i32;

/**
 */
export function missilelauncher_get_enginetype(index: i32): i32 {
	return _internal_missilelauncher_get_enginetype(index);
}

// @ts-ignore
@external("protologic", "missilelauncher_get_warheadtype")
declare function _internal_missilelauncher_get_warheadtype(index: i32): i32;

/**
 */
export function missilelauncher_get_warheadtype(index: i32): i32 {
	return _internal_missilelauncher_get_warheadtype(index);
}

// @ts-ignore
@external("protologic", "missilelauncher_get_fuelload")
declare function _internal_missilelauncher_get_fuelload(index: i32): f32;

/**
 */
export function missilelauncher_get_fuelload(index: i32): f32 {
	return _internal_missilelauncher_get_fuelload(index);
}

