// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

import {PackedVector3} from "./PackedVector3";
import {PackedQuaternion} from "./PackedQuaternion";

/**
 */
export class _MainState {
	static get DATA_SIZE(): i32 { return 692; };

    protected _data: StaticArray<u8>;
	protected _offset: usize;

    constructor(_data: StaticArray<u8> = new StaticArray<u8>(_MainState.DATA_SIZE), _offset: usize = 0) {
        this._data = _data;
		this._offset = _offset;
    }

	get data(): StaticArray<u8> {
		return this._data;
	}

	get Position(): PackedVector3 {
		return new PackedVector3(this._data, 0);
	}

	get Velocity(): PackedVector3 {
		return new PackedVector3(this._data, 12);
	}

	get Orientation(): PackedQuaternion {
		return new PackedQuaternion(this._data, 24);
	}

	get AngularVelocity(): PackedVector3 {
		return new PackedVector3(this._data, 40);
	}

	get RadarContactCount(): i32 {
		return load<i32>(changetype<usize>(this._data) + this._offset, 52, 1);
	}

	get GunBearing0(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 56, 1);
	}

	get GunBearing1(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 60, 1);
	}

	get GunBearing2(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 64, 1);
	}

	get GunBearing3(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 68, 1);
	}

	get GunElevation0(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 152, 1);
	}

	get GunElevation1(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 156, 1);
	}

	get GunElevation2(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 160, 1);
	}

	get GunElevation3(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 164, 1);
	}

	get GunRefireTime0(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 244, 1);
	}

	get GunRefireTime1(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 248, 1);
	}

	get GunRefireTime2(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 252, 1);
	}

	get GunRefireTime3(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 256, 1);
	}

	get GunReloadTime0(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 336, 1);
	}

	get GunReloadTime1(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 340, 1);
	}

	get GunReloadTime2(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 344, 1);
	}

	get GunReloadTime3(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 348, 1);
	}

	get GunMagazineCapacity0(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 428, 1);
	}

	get GunMagazineCapacity1(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 430, 1);
	}

	get GunMagazineCapacity2(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 432, 1);
	}

	get GunMagazineCapacity3(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 434, 1);
	}

	get GunMagazineRemaining0(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 474, 1);
	}

	get GunMagazineRemaining1(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 476, 1);
	}

	get GunMagazineRemaining2(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 478, 1);
	}

	get GunMagazineRemaining3(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 480, 1);
	}

	get GunAmmoType0(): i32 {
		return new i32(this._data, 520);
	}

	get GunAmmoType1(): i32 {
		return new i32(this._data, 522);
	}

	get GunAmmoType2(): i32 {
		return new i32(this._data, 524);
	}

	get GunAmmoType3(): i32 {
		return new i32(this._data, 526);
	}

	get EngineFuelAmount(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 566, 1);
	}

	get EngineFuelCapacity(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 570, 1);
	}

	get EngineThrottle(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 574, 1);
	}

	get RadarNoise(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 578, 1);
	}

	get Mass(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 582, 1);
	}

	get MissileStockpile(): u16 {
		return load<u16>(changetype<usize>(this._data) + this._offset, 586, 1);
	}

	get MissileLauncherReloadTime0(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 588, 1);
	}

	get MissileLauncherReloadTime1(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 592, 1);
	}

	get MissileLauncherReloadTime2(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 596, 1);
	}

	get MissileLauncherReloadTime3(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 600, 1);
	}

	get MissileLauncherReloadTime4(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 604, 1);
	}

	get MissileLauncherReloadTime5(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 608, 1);
	}

	get MissileLauncherReloadTime6(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 612, 1);
	}

	get MissileLauncherReloadTime7(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 616, 1);
	}

	get MissileLauncherReloadTime8(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 620, 1);
	}

	get MissileLauncherReloadTime9(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 624, 1);
	}

	get MissileLauncherReloadTime10(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 628, 1);
	}

	get MissileLauncherReloadTime11(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 632, 1);
	}

	get MissileLauncherReloadTime12(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 636, 1);
	}

	get MissileLauncherReloadTime13(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 640, 1);
	}

	get MissileLauncherReloadTime14(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 644, 1);
	}

	get MissileLauncherReloadTime15(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 648, 1);
	}

	get MissileLauncherReloadTime16(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 652, 1);
	}

	get MissileLauncherReloadTime17(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 656, 1);
	}

	get MissileLauncherReloadTime18(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 660, 1);
	}

	get EngineThrust(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 664, 1);
	}

	get EngineFuelConsumption(): f32 {
		return load<f32>(changetype<usize>(this._data) + this._offset, 668, 1);
	}

	get RadioReceiverCount(): i32 {
		return load<i32>(changetype<usize>(this._data) + this._offset, 672, 1);
	}

	get IsDebugging(): i32 {
		return load<i32>(changetype<usize>(this._data) + this._offset, 676, 1);
	}

	get VehicleId(): i64 {
		return load<i64>(changetype<usize>(this._data) + this._offset, 680, 1);
	}

	get HasWarhead(): i32 {
		return load<i32>(changetype<usize>(this._data) + this._offset, 688, 1);
	}

}
