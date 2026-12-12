// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include <string.h>
#include <stdint.h>
#include <stdlib.h>
#include "_MainState.h"
#include "quickstate.h"
#include "PackedVector3.h"
#include "PackedQuaternion.h"


// MainState.h

static _MainState* __MainState = (_MainState*)malloc(_MainState_SIZE);
static bool __MainState_has_init = false;

inline PackedVector3* MainState_get_Position() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (PackedVector3*)(__MainState + 0);
}

inline PackedVector3* MainState_get_Velocity() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (PackedVector3*)(__MainState + 12);
}

inline PackedQuaternion* MainState_get_Orientation() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (PackedQuaternion*)(__MainState + 24);
}

inline PackedVector3* MainState_get_AngularVelocity() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (PackedVector3*)(__MainState + 40);
}

inline int32_t MainState_get_RadarContactCount() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	int32_t tmp;
	_MainState_get_RadarContactCount(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunBearing0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunBearing0(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunBearing1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunBearing1(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunBearing2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunBearing2(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunBearing3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunBearing3(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunElevation0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunElevation0(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunElevation1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunElevation1(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunElevation2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunElevation2(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunElevation3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunElevation3(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunRefireTime0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunRefireTime0(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunRefireTime1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunRefireTime1(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunRefireTime2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunRefireTime2(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunRefireTime3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunRefireTime3(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunReloadTime0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunReloadTime0(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunReloadTime1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunReloadTime1(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunReloadTime2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunReloadTime2(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_GunReloadTime3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_GunReloadTime3(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineCapacity0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity0(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineCapacity1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity1(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineCapacity2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity2(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineCapacity3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity3(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineRemaining0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining0(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineRemaining1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining1(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineRemaining2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining2(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_GunMagazineRemaining3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining3(__MainState, &tmp);
	return tmp;
}

inline int32_t* MainState_get_GunAmmoType0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (int32_t*)(__MainState + 520);
}

inline int32_t* MainState_get_GunAmmoType1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (int32_t*)(__MainState + 522);
}

inline int32_t* MainState_get_GunAmmoType2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (int32_t*)(__MainState + 524);
}

inline int32_t* MainState_get_GunAmmoType3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	return (int32_t*)(__MainState + 526);
}

inline float MainState_get_EngineFuelAmount() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_EngineFuelAmount(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_EngineFuelCapacity() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_EngineFuelCapacity(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_EngineThrottle() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_EngineThrottle(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_RadarNoise() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_RadarNoise(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_Mass() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_Mass(__MainState, &tmp);
	return tmp;
}

inline uint16_t MainState_get_MissileStockpile() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	uint16_t tmp;
	_MainState_get_MissileStockpile(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime0() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime0(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime1() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime1(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime2() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime2(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime3() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime3(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime4() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime4(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime5() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime5(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime6() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime6(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime7() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime7(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime8() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime8(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime9() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime9(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime10() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime10(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime11() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime11(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime12() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime12(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime13() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime13(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime14() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime14(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime15() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime15(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime16() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime16(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime17() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime17(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_MissileLauncherReloadTime18() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_MissileLauncherReloadTime18(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_EngineThrust() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_EngineThrust(__MainState, &tmp);
	return tmp;
}

inline float MainState_get_EngineFuelConsumption() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	float tmp;
	_MainState_get_EngineFuelConsumption(__MainState, &tmp);
	return tmp;
}

inline int32_t MainState_get_RadioReceiverCount() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	int32_t tmp;
	_MainState_get_RadioReceiverCount(__MainState, &tmp);
	return tmp;
}

inline int32_t MainState_get_IsDebugging() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	int32_t tmp;
	_MainState_get_IsDebugging(__MainState, &tmp);
	return tmp;
}

inline int64_t MainState_get_VehicleId() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	int64_t tmp;
	_MainState_get_VehicleId(__MainState, &tmp);
	return tmp;
}

inline int32_t MainState_get_HasWarhead() {
	if (!__MainState_has_init) {
		sharedmemory_set_readaddress(__MainState, _MainState_SIZE);
		__MainState_has_init = true;
	}
	int32_t tmp;
	_MainState_get_HasWarhead(__MainState, &tmp);
	return tmp;
}

