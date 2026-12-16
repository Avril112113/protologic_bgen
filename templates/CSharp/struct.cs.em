@{
if struct.name in ("PackedQuaternion", "PackedVector3"):
	skip()
}@
// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION @(bindings.version) //

using System.Numerics;
using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


@[ if struct.deprecated ]@
/// @deprecated
@[ end if ]@
@[ if struct.description ]@
@( desc2comment(struct.description, "/// ") )
@[ end if ]@
@[ if struct.name == "_MainState" ]@
[StructLayout(LayoutKind.Explicit, Size = @(struct.size))]
public partial struct @(struct.name) {
@	@[ for field in struct.fields.values() ]@
@	@{ (seq_count, name_base) = struct.getFieldSequenceCount(field.name) }@
@	@[ if seq_count > 0 ]@
	[FieldOffset(@(field.offset))] public unsafe fixed @(retype(field.type, enum=False)) @(name_base)[@(seq_count)];
@	@[ end if ]@
	[FieldOffset(@(field.offset))] public readonly @(retype(field.type, enum=True)) @(field.name);
@	@[ end for ]@
}
@[ else ]@
[StructLayout(LayoutKind.Explicit, Size = @(struct.size))]
public readonly partial record struct @(struct.name) {
@	@[ for field in struct.fields.values() ]@
	[FieldOffset(@(field.offset))] public readonly @(retype(field.type, enum=True)) @(field.name);
@	@[ end for ]@
}
@[ end if ]@
