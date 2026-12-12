// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION @(bindings.version) //

using System.Runtime.CompilerServices;

namespace ProtoLogic.Bindings;


public static class @(quickstate.name) {
	private static @(struct.name) _data;

	static @(quickstate.name)() {
		Queries.SharedMemorySetReadAddress(ref _data, Unsafe.SizeOf<@(struct.name)>());
	}

@	@[ for field in struct.fields.values() ]@
	public static @(retype(field.type)) @(field.name)() => _data.@(field.name);
@	@[ end for ]@
}
