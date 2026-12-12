// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

import {_MainState} from "./_MainState";
import {sharedmemory_set_readaddress} from "./quickstate";
import {PackedVector3} from "./PackedVector3";
import {PackedQuaternion} from "./PackedQuaternion";


let _data: _MainState = new _MainState();

// Used by sched_yield() to make things happy... It was angry for some reason...
export function __internal_init__MainState(): void {
	sharedmemory_set_readaddress(_data, _MainState.DATA_SIZE);
}
__internal_init__MainState();

export class MainState {
	static get Position(): PackedVector3 {
		return _data.Position;
	}

	static get Velocity(): PackedVector3 {
		return _data.Velocity;
	}

	static get Orientation(): PackedQuaternion {
		return _data.Orientation;
	}

	static get AngularVelocity(): PackedVector3 {
		return _data.AngularVelocity;
	}

	static get RadarContactCount(): i32 {
		return _data.RadarContactCount;
	}

	static get GunBearing0(): f32 {
		return _data.GunBearing0;
	}

	static get GunBearing1(): f32 {
		return _data.GunBearing1;
	}

	static get GunBearing2(): f32 {
		return _data.GunBearing2;
	}

	static get GunBearing3(): f32 {
		return _data.GunBearing3;
	}

	static get GunElevation0(): f32 {
		return _data.GunElevation0;
	}

	static get GunElevation1(): f32 {
		return _data.GunElevation1;
	}

	static get GunElevation2(): f32 {
		return _data.GunElevation2;
	}

	static get GunElevation3(): f32 {
		return _data.GunElevation3;
	}

	static get GunRefireTime0(): f32 {
		return _data.GunRefireTime0;
	}

	static get GunRefireTime1(): f32 {
		return _data.GunRefireTime1;
	}

	static get GunRefireTime2(): f32 {
		return _data.GunRefireTime2;
	}

	static get GunRefireTime3(): f32 {
		return _data.GunRefireTime3;
	}

	static get GunReloadTime0(): f32 {
		return _data.GunReloadTime0;
	}

	static get GunReloadTime1(): f32 {
		return _data.GunReloadTime1;
	}

	static get GunReloadTime2(): f32 {
		return _data.GunReloadTime2;
	}

	static get GunReloadTime3(): f32 {
		return _data.GunReloadTime3;
	}

	static get GunMagazineCapacity0(): u16 {
		return _data.GunMagazineCapacity0;
	}

	static get GunMagazineCapacity1(): u16 {
		return _data.GunMagazineCapacity1;
	}

	static get GunMagazineCapacity2(): u16 {
		return _data.GunMagazineCapacity2;
	}

	static get GunMagazineCapacity3(): u16 {
		return _data.GunMagazineCapacity3;
	}

	static get GunMagazineRemaining0(): u16 {
		return _data.GunMagazineRemaining0;
	}

	static get GunMagazineRemaining1(): u16 {
		return _data.GunMagazineRemaining1;
	}

	static get GunMagazineRemaining2(): u16 {
		return _data.GunMagazineRemaining2;
	}

	static get GunMagazineRemaining3(): u16 {
		return _data.GunMagazineRemaining3;
	}

	static get GunAmmoType0(): i32 {
		return _data.GunAmmoType0;
	}

	static get GunAmmoType1(): i32 {
		return _data.GunAmmoType1;
	}

	static get GunAmmoType2(): i32 {
		return _data.GunAmmoType2;
	}

	static get GunAmmoType3(): i32 {
		return _data.GunAmmoType3;
	}

	static get EngineFuelAmount(): f32 {
		return _data.EngineFuelAmount;
	}

	static get EngineFuelCapacity(): f32 {
		return _data.EngineFuelCapacity;
	}

	static get EngineThrottle(): f32 {
		return _data.EngineThrottle;
	}

	static get RadarNoise(): f32 {
		return _data.RadarNoise;
	}

	static get Mass(): f32 {
		return _data.Mass;
	}

	static get MissileStockpile(): u16 {
		return _data.MissileStockpile;
	}

	static get MissileLauncherReloadTime0(): f32 {
		return _data.MissileLauncherReloadTime0;
	}

	static get MissileLauncherReloadTime1(): f32 {
		return _data.MissileLauncherReloadTime1;
	}

	static get MissileLauncherReloadTime2(): f32 {
		return _data.MissileLauncherReloadTime2;
	}

	static get MissileLauncherReloadTime3(): f32 {
		return _data.MissileLauncherReloadTime3;
	}

	static get MissileLauncherReloadTime4(): f32 {
		return _data.MissileLauncherReloadTime4;
	}

	static get MissileLauncherReloadTime5(): f32 {
		return _data.MissileLauncherReloadTime5;
	}

	static get MissileLauncherReloadTime6(): f32 {
		return _data.MissileLauncherReloadTime6;
	}

	static get MissileLauncherReloadTime7(): f32 {
		return _data.MissileLauncherReloadTime7;
	}

	static get MissileLauncherReloadTime8(): f32 {
		return _data.MissileLauncherReloadTime8;
	}

	static get MissileLauncherReloadTime9(): f32 {
		return _data.MissileLauncherReloadTime9;
	}

	static get MissileLauncherReloadTime10(): f32 {
		return _data.MissileLauncherReloadTime10;
	}

	static get MissileLauncherReloadTime11(): f32 {
		return _data.MissileLauncherReloadTime11;
	}

	static get MissileLauncherReloadTime12(): f32 {
		return _data.MissileLauncherReloadTime12;
	}

	static get MissileLauncherReloadTime13(): f32 {
		return _data.MissileLauncherReloadTime13;
	}

	static get MissileLauncherReloadTime14(): f32 {
		return _data.MissileLauncherReloadTime14;
	}

	static get MissileLauncherReloadTime15(): f32 {
		return _data.MissileLauncherReloadTime15;
	}

	static get MissileLauncherReloadTime16(): f32 {
		return _data.MissileLauncherReloadTime16;
	}

	static get MissileLauncherReloadTime17(): f32 {
		return _data.MissileLauncherReloadTime17;
	}

	static get MissileLauncherReloadTime18(): f32 {
		return _data.MissileLauncherReloadTime18;
	}

	static get EngineThrust(): f32 {
		return _data.EngineThrust;
	}

	static get EngineFuelConsumption(): f32 {
		return _data.EngineFuelConsumption;
	}

	static get RadioReceiverCount(): i32 {
		return _data.RadioReceiverCount;
	}

	static get IsDebugging(): i32 {
		return _data.IsDebugging;
	}

	static get VehicleId(): i64 {
		return _data.VehicleId;
	}

	static get HasWarhead(): i32 {
		return _data.HasWarhead;
	}

}
