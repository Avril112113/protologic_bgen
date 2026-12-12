// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


[StructLayout(LayoutKind.Explicit, Size = 664)]
public readonly struct _MainState {
	[FieldOffset(0)] public readonly PackedVector3 position;
	[FieldOffset(12)] public readonly PackedVector3 velocity;
	[FieldOffset(24)] public readonly PackedQuaternion orientation;
	[FieldOffset(40)] public readonly PackedVector3 angular_velocity;
	[FieldOffset(52)] public readonly int radar_contact_count;
	[FieldOffset(56)] public readonly QS_GunData gun_data0;
	[FieldOffset(60)] public readonly QS_GunData gun_data1;
	[FieldOffset(64)] public readonly QS_GunData gun_data2;
	[FieldOffset(68)] public readonly QS_GunData gun_data3;
	[FieldOffset(56)] public readonly float gun_bearing0;
	[FieldOffset(60)] public readonly float gun_bearing1;
	[FieldOffset(64)] public readonly float gun_bearing2;
	[FieldOffset(68)] public readonly float gun_bearing3;
	[FieldOffset(152)] public readonly float gun_elevation0;
	[FieldOffset(156)] public readonly float gun_elevation1;
	[FieldOffset(160)] public readonly float gun_elevation2;
	[FieldOffset(164)] public readonly float gun_elevation3;
	[FieldOffset(244)] public readonly float gun_refire_time0;
	[FieldOffset(248)] public readonly float gun_refire_time1;
	[FieldOffset(252)] public readonly float gun_refire_time2;
	[FieldOffset(256)] public readonly float gun_refire_time3;
	[FieldOffset(336)] public readonly float gun_reload_time0;
	[FieldOffset(340)] public readonly float gun_reload_time1;
	[FieldOffset(344)] public readonly float gun_reload_time2;
	[FieldOffset(348)] public readonly float gun_reload_time3;
	[FieldOffset(428)] public readonly ushort gun_magazine_capacity0;
	[FieldOffset(430)] public readonly ushort gun_magazine_capacity1;
	[FieldOffset(432)] public readonly ushort gun_magazine_capacity2;
	[FieldOffset(434)] public readonly ushort gun_magazine_capacity3;
	[FieldOffset(474)] public readonly ushort gun_magazine_remaining0;
	[FieldOffset(476)] public readonly ushort gun_magazine_remaining1;
	[FieldOffset(478)] public readonly ushort gun_magazine_remaining2;
	[FieldOffset(480)] public readonly ushort gun_magazine_remaining3;
	[FieldOffset(520)] public readonly int gun_ammo_type0;
	[FieldOffset(522)] public readonly int gun_ammo_type1;
	[FieldOffset(524)] public readonly int gun_ammo_type2;
	[FieldOffset(526)] public readonly int gun_ammo_type3;
	[FieldOffset(566)] public readonly float engine_fuel_amount;
	[FieldOffset(570)] public readonly float engine_fuel_capacity;
	[FieldOffset(574)] public readonly float engine_throttle;
	[FieldOffset(578)] public readonly float radar_noise;
	[FieldOffset(582)] public readonly float mass;
	[FieldOffset(586)] public readonly ushort missile_launcher_stockpile;
	[FieldOffset(588)] public readonly float missile_launcher_reload_time0;
	[FieldOffset(592)] public readonly float missile_launcher_reload_time1;
	[FieldOffset(596)] public readonly float missile_launcher_reload_time2;
	[FieldOffset(600)] public readonly float missile_launcher_reload_time3;
	[FieldOffset(604)] public readonly float missile_launcher_reload_time4;
	[FieldOffset(608)] public readonly float missile_launcher_reload_time5;
	[FieldOffset(612)] public readonly float missile_launcher_reload_time6;
	[FieldOffset(616)] public readonly float missile_launcher_reload_time7;
	[FieldOffset(620)] public readonly float missile_launcher_reload_time8;
	[FieldOffset(624)] public readonly float missile_launcher_reload_time9;
	[FieldOffset(628)] public readonly float missile_launcher_reload_time10;
	[FieldOffset(632)] public readonly float missile_launcher_reload_time11;
	[FieldOffset(636)] public readonly float missile_launcher_reload_time12;
	[FieldOffset(640)] public readonly float missile_launcher_reload_time13;
	[FieldOffset(644)] public readonly float missile_launcher_reload_time14;
	[FieldOffset(648)] public readonly float missile_launcher_reload_time15;
	[FieldOffset(656)] public readonly float missile_launcher_reload_time16;
	[FieldOffset(656)] public readonly float missile_launcher_reload_time17;
	[FieldOffset(660)] public readonly float missile_launcher_reload_time18;
}
