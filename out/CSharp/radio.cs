// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


public static partial class Radio {
	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "set_radio_rx_buffer")]
	public static extern void SetRadioRxBuffer(ref RadarContactInfo addr, int len);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radio_tx")]
	public static extern void RadioTx(ulong message, float range);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radio_rx_filter")]
	public static extern void RadioRxFilter(ulong filter, ulong mask);

}
