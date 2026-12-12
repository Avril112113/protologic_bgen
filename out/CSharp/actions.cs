// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


/// All functions related to "doing" stuff.
public static partial class Actions {
	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "ship_self_destruct")]
	public static extern void ShipSelfDestruct();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "engine_set_throttle")]
	public static extern void EngineSetThrottle(float throttle);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "wheel_set_torque")]
	public static extern void WheelSetTorque(float x, float y, float z);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "runninglight_set_state")]
	public static extern void RunninglightSetState(int state);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radar_set_angle")]
	public static extern void RadarSetAngle(float angle);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radar_set_bearing")]
	public static extern void RadarSetBearing(float bearing);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radar_set_elevation")]
	public static extern void RadarSetElevation(float elevation);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "radar_trigger")]
	public static extern void RadarTrigger();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun0_set_bearing")]
	public static extern void Gun0SetBearing(float bearing);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun0_set_elevation")]
	public static extern void Gun0SetElevation(float elevation);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun0_set_fuse")]
	public static extern void Gun0SetFuse(float fuse);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun0_trigger")]
	public static extern void Gun0Trigger();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun0_reload")]
	public static extern void Gun0Reload(AmmoType ammo);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun1_set_bearing")]
	public static extern void Gun1SetBearing(float bearing);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun1_set_elevation")]
	public static extern void Gun1SetElevation(float elevation);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun1_set_fuse")]
	public static extern void Gun1SetFuse(float fuse);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun1_trigger")]
	public static extern void Gun1Trigger();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun1_reload")]
	public static extern void Gun1Reload(AmmoType ammo);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun2_set_bearing")]
	public static extern void Gun2SetBearing(float bearing);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun2_set_elevation")]
	public static extern void Gun2SetElevation(float elevation);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun2_set_fuse")]
	public static extern void Gun2SetFuse(float fuse);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun2_trigger")]
	public static extern void Gun2Trigger();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun2_reload")]
	public static extern void Gun2Reload(AmmoType ammo);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun3_set_bearing")]
	public static extern void Gun3SetBearing(float bearing);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun3_set_elevation")]
	public static extern void Gun3SetElevation(float elevation);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun3_set_fuse")]
	public static extern void Gun3SetFuse(float fuse);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun3_trigger")]
	public static extern void Gun3Trigger();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "gun3_reload")]
	public static extern void Gun3Reload(AmmoType ammo);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "debug_shape_sphere_create")]
	public static extern int DebugShapeSphereCreate(float x, float y, float z, float radius, float r, float g, float b);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "debug_shape_line_create")]
	public static extern int DebugShapeLineCreate(float x1, float y1, float z1, float x2, float y2, float z2, float r, float g, float b);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "debug_shape_destroy")]
	public static extern void DebugShapeDestroy(int id);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "debug_pause")]
	public static extern void DebugPause();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "missilelauncher_trigger")]
	public static extern void MissileLauncherTrigger(int index);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "missilelauncher_set_enginetype")]
	public static extern void MissileLauncherSetEngineType(int index, MissileEngine engine_type);

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "missilelauncher_set_warheadtype")]
	public static extern void MissileLauncherSetWarheadType(int index, MissileWarhead warhead_type);

}
