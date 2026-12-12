// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;
using System.Runtime.CompilerServices;

namespace ProtoLogic.Bindings;


public static class Queries {
	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "sharedmemory_set_readaddress")]
	public static extern void SharedMemorySetReadAddress(ref _MainState addr, int len);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "cpu_get_fuel")]
	public static extern long CpuGetFuel();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radar_get_contact_list")]
	public static extern int RadarGetContactList(Span<RadarContactInfo> dest, int destCount);

}
