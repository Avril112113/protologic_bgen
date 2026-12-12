// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

import {RadarContactInfo} from "./RadarContactInfo";


// radar.ts
// Used to communicate between Ships and Missiles.


// @ts-ignore
@external("protologic", "radar_set_angle")
declare function _internal_radar_set_angle(angle: f32): void;

/**
 */
export function radar_set_angle(angle: f32): void {
	return _internal_radar_set_angle(angle);
}

// @ts-ignore
@external("protologic", "radar_set_bearing")
declare function _internal_radar_set_bearing(bearing: f32): void;

/**
 */
export function radar_set_bearing(bearing: f32): void {
	return _internal_radar_set_bearing(bearing);
}

// @ts-ignore
@external("protologic", "radar_set_elevation")
declare function _internal_radar_set_elevation(elevation: f32): void;

/**
 */
export function radar_set_elevation(elevation: f32): void {
	return _internal_radar_set_elevation(elevation);
}

// @ts-ignore
@external("protologic", "radar_trigger")
declare function _internal_radar_trigger(): void;

/**
 */
export function radar_trigger(): void {
	return _internal_radar_trigger();
}

// @ts-ignore
@external("protologic", "radar_get_contact_list")
declare function _internal_radar_get_contact_list(dest: StaticArray<u8>, destCount: i32): i32;

/**
 * @deprecated
 */
export function radar_get_contact_list(dest: RadarContactInfo[], destCount: i32): i32 {
	let dest_data = new StaticArray<u8>(RadarContactInfo.DATA_SIZE * destCount);
	for (let i = 0; i < destCount; i++) {
		dest[i] = new RadarContactInfo(dest_data, i*RadarContactInfo.DATA_SIZE);
	}
	return _internal_radar_get_contact_list(dest_data, destCount);
}

// @ts-ignore
@external("protologic", "radar_get_contact_list2")
declare function _internal_radar_get_contact_list2(dest: StaticArray<u8>, destCount: i32, itemSize: i32): i32;

/**
 */
export function radar_get_contact_list2(dest: RadarContactInfo[], destCount: i32, itemSize: i32): i32 {
	let dest_data = new StaticArray<u8>(RadarContactInfo.DATA_SIZE * destCount);
	for (let i = 0; i < destCount; i++) {
		dest[i] = new RadarContactInfo(dest_data, i*RadarContactInfo.DATA_SIZE);
	}
	return _internal_radar_get_contact_list2(dest_data, destCount, itemSize);
}

