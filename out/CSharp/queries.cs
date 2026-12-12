// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


public static partial class Queries {
	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "sharedmemory_set_readaddress")]
	public static partial void SharedMemorySetReadAddress(ref _MainState addr, int len);

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "cpu_get_fuel")]
	public static partial long CpuGetFuel();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "radar_get_contact_list")]
	public static partial int RadarGetContactList(ref RadarContactInfo dest, int destCount);

}
