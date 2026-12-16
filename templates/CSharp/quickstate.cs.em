// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION @(bindings.version) //

using System.Numerics;
using System.Runtime.CompilerServices;

namespace ProtoLogic.Bindings;


public static partial class @(quickstate.name) {
	private static @(struct.name) _data;
	public static ref @(struct.name) Data {
		[MethodImpl(MethodImplOptions.AggressiveInlining)]
		get => ref _data;
	}

	static @(quickstate.name)() {
		QuickState.SharedMemorySetReadAddress(ref _data, Unsafe.SizeOf<@(struct.name)>());
	}

@	@[ for field in struct.fields.values() ]@
	public static @(retype(field.type, enum=True)) @(field.name) => _data.@(field.name);
@	@[ end for ]@
}
