// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

import {_MainState} from "./_MainState";


// quickstate.ts


// @ts-ignore
@external("protologic", "sharedmemory_set_readaddress")
declare function _internal_sharedmemory_set_readaddress(addr: StaticArray<u8>, size: i32): void;

/**
 */
export function sharedmemory_set_readaddress(addr: _MainState, size: i32): void {
	return _internal_sharedmemory_set_readaddress(addr.data, size);
}

// @ts-ignore
@external("protologic", "read_quickstate")
declare function _internal_read_quickstate(addr: StaticArray<u8>, size: i32): void;

/**
 */
export function read_quickstate(addr: _MainState, size: i32): void {
	return _internal_read_quickstate(addr.data, size);
}

