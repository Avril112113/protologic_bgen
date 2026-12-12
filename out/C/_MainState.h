// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //


#pragma once

#include <string.h>
#include <stdint.h>
#include "PackedVector3.h"
#include "PackedQuaternion.h"


// _MainState.h

#define _MainState_SIZE 692
typedef volatile uint8_t _MainState;

inline PackedVector3* _MainState_get_Position(_MainState* ptr) {
	return (PackedVector3*)(ptr + 0);
}

inline PackedVector3* _MainState_get_Velocity(_MainState* ptr) {
	return (PackedVector3*)(ptr + 12);
}

inline PackedQuaternion* _MainState_get_Orientation(_MainState* ptr) {
	return (PackedQuaternion*)(ptr + 24);
}

inline PackedVector3* _MainState_get_AngularVelocity(_MainState* ptr) {
	return (PackedVector3*)(ptr + 40);
}

inline void _MainState_get_RadarContactCount(_MainState* ptr, int32_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 52, sizeof(int32_t));
}
inline int32_t _MainState_get_RadarContactCount_ret(_MainState* ptr) {
	int32_t tmp;
	_MainState_get_RadarContactCount(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunBearing0(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 56, sizeof(float));
}
inline float _MainState_get_GunBearing0_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunBearing0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunBearing1(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 60, sizeof(float));
}
inline float _MainState_get_GunBearing1_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunBearing1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunBearing2(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 64, sizeof(float));
}
inline float _MainState_get_GunBearing2_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunBearing2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunBearing3(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 68, sizeof(float));
}
inline float _MainState_get_GunBearing3_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunBearing3(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunElevation0(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 152, sizeof(float));
}
inline float _MainState_get_GunElevation0_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunElevation0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunElevation1(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 156, sizeof(float));
}
inline float _MainState_get_GunElevation1_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunElevation1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunElevation2(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 160, sizeof(float));
}
inline float _MainState_get_GunElevation2_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunElevation2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunElevation3(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 164, sizeof(float));
}
inline float _MainState_get_GunElevation3_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunElevation3(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunRefireTime0(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 244, sizeof(float));
}
inline float _MainState_get_GunRefireTime0_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunRefireTime0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunRefireTime1(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 248, sizeof(float));
}
inline float _MainState_get_GunRefireTime1_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunRefireTime1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunRefireTime2(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 252, sizeof(float));
}
inline float _MainState_get_GunRefireTime2_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunRefireTime2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunRefireTime3(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 256, sizeof(float));
}
inline float _MainState_get_GunRefireTime3_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunRefireTime3(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunReloadTime0(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 336, sizeof(float));
}
inline float _MainState_get_GunReloadTime0_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunReloadTime0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunReloadTime1(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 340, sizeof(float));
}
inline float _MainState_get_GunReloadTime1_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunReloadTime1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunReloadTime2(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 344, sizeof(float));
}
inline float _MainState_get_GunReloadTime2_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunReloadTime2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunReloadTime3(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 348, sizeof(float));
}
inline float _MainState_get_GunReloadTime3_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_GunReloadTime3(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineCapacity0(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 428, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineCapacity0_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineCapacity1(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 430, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineCapacity1_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineCapacity2(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 432, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineCapacity2_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineCapacity3(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 434, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineCapacity3_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineCapacity3(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineRemaining0(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 474, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineRemaining0_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineRemaining1(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 476, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineRemaining1_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineRemaining2(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 478, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineRemaining2_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_GunMagazineRemaining3(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 480, sizeof(uint16_t));
}
inline uint16_t _MainState_get_GunMagazineRemaining3_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_GunMagazineRemaining3(ptr, &tmp);
	return tmp;
}

inline int32_t* _MainState_get_GunAmmoType0(_MainState* ptr) {
	return (int32_t*)(ptr + 520);
}

inline int32_t* _MainState_get_GunAmmoType1(_MainState* ptr) {
	return (int32_t*)(ptr + 522);
}

inline int32_t* _MainState_get_GunAmmoType2(_MainState* ptr) {
	return (int32_t*)(ptr + 524);
}

inline int32_t* _MainState_get_GunAmmoType3(_MainState* ptr) {
	return (int32_t*)(ptr + 526);
}

inline void _MainState_get_EngineFuelAmount(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 566, sizeof(float));
}
inline float _MainState_get_EngineFuelAmount_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_EngineFuelAmount(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_EngineFuelCapacity(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 570, sizeof(float));
}
inline float _MainState_get_EngineFuelCapacity_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_EngineFuelCapacity(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_EngineThrottle(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 574, sizeof(float));
}
inline float _MainState_get_EngineThrottle_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_EngineThrottle(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_RadarNoise(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 578, sizeof(float));
}
inline float _MainState_get_RadarNoise_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_RadarNoise(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_Mass(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 582, sizeof(float));
}
inline float _MainState_get_Mass_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_Mass(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileStockpile(_MainState* ptr, uint16_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 586, sizeof(uint16_t));
}
inline uint16_t _MainState_get_MissileStockpile_ret(_MainState* ptr) {
	uint16_t tmp;
	_MainState_get_MissileStockpile(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime0(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 588, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime0_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime0(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime1(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 592, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime1_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime1(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime2(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 596, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime2_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime2(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime3(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 600, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime3_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime3(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime4(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 604, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime4_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime4(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime5(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 608, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime5_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime5(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime6(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 612, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime6_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime6(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime7(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 616, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime7_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime7(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime8(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 620, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime8_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime8(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime9(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 624, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime9_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime9(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime10(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 628, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime10_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime10(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime11(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 632, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime11_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime11(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime12(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 636, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime12_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime12(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime13(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 640, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime13_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime13(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime14(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 644, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime14_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime14(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime15(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 648, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime15_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime15(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime16(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 652, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime16_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime16(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime17(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 656, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime17_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime17(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_MissileLauncherReloadTime18(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 660, sizeof(float));
}
inline float _MainState_get_MissileLauncherReloadTime18_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_MissileLauncherReloadTime18(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_EngineThrust(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 664, sizeof(float));
}
inline float _MainState_get_EngineThrust_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_EngineThrust(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_EngineFuelConsumption(_MainState* ptr, float* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 668, sizeof(float));
}
inline float _MainState_get_EngineFuelConsumption_ret(_MainState* ptr) {
	float tmp;
	_MainState_get_EngineFuelConsumption(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_RadioReceiverCount(_MainState* ptr, int32_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 672, sizeof(int32_t));
}
inline int32_t _MainState_get_RadioReceiverCount_ret(_MainState* ptr) {
	int32_t tmp;
	_MainState_get_RadioReceiverCount(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_IsDebugging(_MainState* ptr, int32_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 676, sizeof(int32_t));
}
inline int32_t _MainState_get_IsDebugging_ret(_MainState* ptr) {
	int32_t tmp;
	_MainState_get_IsDebugging(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_VehicleId(_MainState* ptr, int64_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 680, sizeof(int64_t));
}
inline int64_t _MainState_get_VehicleId_ret(_MainState* ptr) {
	int64_t tmp;
	_MainState_get_VehicleId(ptr, &tmp);
	return tmp;
}

inline void _MainState_get_HasWarhead(_MainState* ptr, int32_t* dest) {
	memcpy(dest, ((uint8_t*)ptr) + 688, sizeof(int32_t));
}
inline int32_t _MainState_get_HasWarhead_ret(_MainState* ptr) {
	int32_t tmp;
	_MainState_get_HasWarhead(ptr, &tmp);
	return tmp;
}

