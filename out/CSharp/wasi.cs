// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;
using System.Runtime.CompilerServices;

namespace ProtoLogic.Bindings;


public static class Wasi {
	[WasmImportLinkage]
    [DllImport("wasi_snapshot_preview1", EntryPoint = "sched_yield")]
	public static extern int SchedYield();

}
