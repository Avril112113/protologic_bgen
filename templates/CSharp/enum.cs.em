// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION @(bindings.version) //

namespace ProtoLogic.Bindings;


public enum @(enum.name) : int {
@	@[ for name, value in enum.fields.items() ]@
	@(name) = @(value),
@	@[ end for ]@
}
