// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System.Runtime.CompilerServices;

namespace ProtoLogic.Bindings;


public static class MainState {
	private static _MainState _data;

	static MainState() {
		Queries.SharedMemorySetReadAddress(ref _data, Unsafe.SizeOf<_MainState>());
	}

	public static PackedVector3 position() => _data.position;
	public static PackedVector3 velocity() => _data.velocity;
	public static PackedQuaternion orientation() => _data.orientation;
	public static PackedVector3 angular_velocity() => _data.angular_velocity;
	public static int radar_contact_count() => _data.radar_contact_count;
	public static QS_GunData gun_data0() => _data.gun_data0;
	public static QS_GunData gun_data1() => _data.gun_data1;
	public static QS_GunData gun_data2() => _data.gun_data2;
	public static QS_GunData gun_data3() => _data.gun_data3;
	public static float gun_bearing0() => _data.gun_bearing0;
	public static float gun_bearing1() => _data.gun_bearing1;
	public static float gun_bearing2() => _data.gun_bearing2;
	public static float gun_bearing3() => _data.gun_bearing3;
	public static float gun_elevation0() => _data.gun_elevation0;
	public static float gun_elevation1() => _data.gun_elevation1;
	public static float gun_elevation2() => _data.gun_elevation2;
	public static float gun_elevation3() => _data.gun_elevation3;
	public static float gun_refire_time0() => _data.gun_refire_time0;
	public static float gun_refire_time1() => _data.gun_refire_time1;
	public static float gun_refire_time2() => _data.gun_refire_time2;
	public static float gun_refire_time3() => _data.gun_refire_time3;
	public static float gun_reload_time0() => _data.gun_reload_time0;
	public static float gun_reload_time1() => _data.gun_reload_time1;
	public static float gun_reload_time2() => _data.gun_reload_time2;
	public static float gun_reload_time3() => _data.gun_reload_time3;
	public static ushort gun_magazine_capacity0() => _data.gun_magazine_capacity0;
	public static ushort gun_magazine_capacity1() => _data.gun_magazine_capacity1;
	public static ushort gun_magazine_capacity2() => _data.gun_magazine_capacity2;
	public static ushort gun_magazine_capacity3() => _data.gun_magazine_capacity3;
	public static ushort gun_magazine_remaining0() => _data.gun_magazine_remaining0;
	public static ushort gun_magazine_remaining1() => _data.gun_magazine_remaining1;
	public static ushort gun_magazine_remaining2() => _data.gun_magazine_remaining2;
	public static ushort gun_magazine_remaining3() => _data.gun_magazine_remaining3;
	public static int gun_ammo_type0() => _data.gun_ammo_type0;
	public static int gun_ammo_type1() => _data.gun_ammo_type1;
	public static int gun_ammo_type2() => _data.gun_ammo_type2;
	public static int gun_ammo_type3() => _data.gun_ammo_type3;
	public static float engine_fuel_amount() => _data.engine_fuel_amount;
	public static float engine_fuel_capacity() => _data.engine_fuel_capacity;
	public static float engine_throttle() => _data.engine_throttle;
	public static float radar_noise() => _data.radar_noise;
	public static float mass() => _data.mass;
	public static ushort missile_launcher_stockpile() => _data.missile_launcher_stockpile;
	public static float missile_launcher_reload_time0() => _data.missile_launcher_reload_time0;
	public static float missile_launcher_reload_time1() => _data.missile_launcher_reload_time1;
	public static float missile_launcher_reload_time2() => _data.missile_launcher_reload_time2;
	public static float missile_launcher_reload_time3() => _data.missile_launcher_reload_time3;
	public static float missile_launcher_reload_time4() => _data.missile_launcher_reload_time4;
	public static float missile_launcher_reload_time5() => _data.missile_launcher_reload_time5;
	public static float missile_launcher_reload_time6() => _data.missile_launcher_reload_time6;
	public static float missile_launcher_reload_time7() => _data.missile_launcher_reload_time7;
	public static float missile_launcher_reload_time8() => _data.missile_launcher_reload_time8;
	public static float missile_launcher_reload_time9() => _data.missile_launcher_reload_time9;
	public static float missile_launcher_reload_time10() => _data.missile_launcher_reload_time10;
	public static float missile_launcher_reload_time11() => _data.missile_launcher_reload_time11;
	public static float missile_launcher_reload_time12() => _data.missile_launcher_reload_time12;
	public static float missile_launcher_reload_time13() => _data.missile_launcher_reload_time13;
	public static float missile_launcher_reload_time14() => _data.missile_launcher_reload_time14;
	public static float missile_launcher_reload_time15() => _data.missile_launcher_reload_time15;
	public static float missile_launcher_reload_time16() => _data.missile_launcher_reload_time16;
	public static float missile_launcher_reload_time17() => _data.missile_launcher_reload_time17;
	public static float missile_launcher_reload_time18() => _data.missile_launcher_reload_time18;
}
