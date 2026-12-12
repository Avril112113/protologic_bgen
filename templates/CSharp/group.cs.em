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
	[WasmImportLinkage]
    [DllImport("@(group.module)", EntryPoint = "@(function.name)")]
@	@[ if function.name.startswith("const_get_") ]@
	private static extern @(retype(function.getResult(0))) @(convert_name(function.name))(@
@	@[ else ]@
	public static extern @(retype(function.getResult(0))) @(convert_name(function.name))(@
@	@[ end if ]@
@	@[ for i in range(len(function.args)) ]@
@	@{ arg = function.args[i] }@
@	@( ", " if i > 0 else "" )@
@	@[ if arg.count and arg.readonly ]@
@	in @(retype(arg))@
@	@[ elif arg.count ]@
@	ref @(retype(arg))@
@	@[ else ]@
@	@("ref " if not isinstance(arg.type, WasmType) else "")@(retype(arg))@
@	@[ end if ]@
@	 @(arg.name)@
@	@[ end for ]@
@	);
@
@	@[ if function.name.startswith("const_get_") ]@
	public static readonly @(retype(function.getResult(0))) @(convert_name(function.name.replace("const_get_", ""))) = @(convert_name(function.name))();
@	@[ end if ]@

@	@[ end for ]@
}
