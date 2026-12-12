// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

import {RadarContactInfo} from "./RadarContactInfo";


// radio.ts


// @ts-ignore
@external("protologic", "set_radio_rx_buffer")
declare function _internal_set_radio_rx_buffer(addr: StaticArray<u8>, len: i32): void;

/**
 */
export function set_radio_rx_buffer(addr: RadarContactInfo[], len: i32): void {
	let addr_data = new StaticArray<u8>(RadarContactInfo.DATA_SIZE * len);
	for (let i = 0; i < len; i++) {
		addr[i] = new RadarContactInfo(addr_data, i*RadarContactInfo.DATA_SIZE);
	}
	return _internal_set_radio_rx_buffer(addr_data, len);
}

// @ts-ignore
@external("protologic", "radio_tx")
declare function _internal_radio_tx(message: u64, range: f32): void;

/**
 */
export function radio_tx(message: u64, range: f32): void {
	return _internal_radio_tx(message, range);
}

// @ts-ignore
@external("protologic", "radio_rx_filter")
declare function _internal_radio_rx_filter(filter: u64, mask: u64): void;

/**
 */
export function radio_rx_filter(filter: u64, mask: u64): void {
	return _internal_radio_rx_filter(filter, mask);
}

