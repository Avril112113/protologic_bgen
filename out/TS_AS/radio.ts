// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //



// radio.ts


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

// @ts-ignore
@external("protologic", "radio_rx")
declare function _internal_radio_rx(addr: u64, len: i32): i32;

/**
 */
export function radio_rx(addr: u64, len: i32): i32 {
	return _internal_radio_rx(addr, len);
}

