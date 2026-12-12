@{
from utils import convert_name
}@
// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION @(bindings.version) //

using System;
using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


@[ if group.description ]@
@( desc2comment(group.description, "/// ") )
@[ end if ]@
public static partial class @(convert_name(group.name)) {
@	@[ for function in group ]@
@	@[ if function.deprecated ]@
	[Obsolete]
@	@[ end if ]@
	[WasmImportLinkage]
    [LibraryImport("@(group.module)", EntryPoint = "@(function.name)")]
@	@[ if function.name.startswith("const_get_") ]@
	private static partial @(retype(function.getResult(0), enum=True)) @(convert_name(function.name))(@
@	@[ else ]@
	public static partial @(retype(function.getResult(0), enum=True)) @(convert_name(function.name))(@
@	@[ end if ]@
@	@[ for i in range(len(function.args)) ]@
@	@{ arg = function.args[i] }@
@	@{ _ = print(arg) if function.name == "missilelauncher_set_warheadtype" else None }@
@	@( ", " if i > 0 else "" )@
@	@[ if arg.count and arg.readonly ]@
@	in @(retype(arg, enum=True))@
@	@[ elif arg.count ]@
@	ref @(retype(arg, enum=True))@
@	@[ else ]@
@	@("ref " if isinstance(arg.type, BindingsStruct) else "")@(retype(arg.type, enum=True))@
@	@[ end if ]@
@	 @(arg.name)@
@	@[ end for ]@
@	);
@
@	@[ if function.name.startswith("const_get_") ]@
	public static readonly @(retype(function.getResult(0), enum=True)) @(convert_name(function.name.replace("const_get_", ""))) = @(convert_name(function.name))();
@	@[ end if ]@

@	@[ end for ]@
}
