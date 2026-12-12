// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


[StructLayout(LayoutKind.Explicit, Size = 468)]
public readonly struct QS_GunData {
	[FieldOffset(0)] public readonly float bearing;
	[FieldOffset(96)] public readonly float elevation;
	[FieldOffset(188)] public readonly float refire_time;
	[FieldOffset(280)] public readonly float reload_time;
	[FieldOffset(372)] public readonly ushort magazine_capacity;
	[FieldOffset(418)] public readonly ushort magazine_remaining;
	[FieldOffset(464)] public readonly int ammo_type;
}
