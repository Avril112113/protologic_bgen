// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;
using System.Runtime.CompilerServices;

namespace ProtoLogic.Bindings;


public static class Constants {
	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_tickseconds")]
	private static extern float ConstGetTickSeconds();
	public static readonly float TickSeconds = ConstGetTickSeconds();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_fueldensity")]
	private static extern float ConstGetFuelDensity();
	public static readonly float FuelDensity = ConstGetFuelDensity();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_spaceshipthrust")]
	private static extern float ConstGetSpaceShipThrust();
	public static readonly float SpaceShipThrust = ConstGetSpaceShipThrust();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_spaceshipfuelconsumption")]
	private static extern float ConstGetSpaceShipFuelConsumption();
	public static readonly float SpaceShipFuelConsumption = ConstGetSpaceShipFuelConsumption();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_spaceshipfuelcapacity")]
	private static extern float ConstGetSpaceShipFuelCapacity();
	public static readonly float SpaceShipFuelCapacity = ConstGetSpaceShipFuelCapacity();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipbasemass")]
	private static extern float ConstGetShipBaseMass();
	public static readonly float ShipBaseMass = ConstGetShipBaseMass();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipwheeltorque")]
	private static extern float ConstGetShipWheelTorque();
	public static readonly float ShipWheelTorque = ConstGetShipWheelTorque();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipradius")]
	private static extern float ConstGetShipRadius();
	public static readonly float ShipRadius = ConstGetShipRadius();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shippertickcpufuel")]
	private static extern long ConstGetShipPerTickCpuFuel();
	public static readonly long ShipPerTickCpuFuel = ConstGetShipPerTickCpuFuel();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_wasmmemorylimit")]
	private static extern long ConstGetWasmMemoryLimit();
	public static readonly long WasmMemoryLimit = ConstGetWasmMemoryLimit();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretminelevation")]
	private static extern float ConstGetTurretMinElevation();
	public static readonly float TurretMinElevation = ConstGetTurretMinElevation();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretmaxelevation")]
	private static extern float ConstGetTurretMaxElevation();
	public static readonly float TurretMaxElevation = ConstGetTurretMaxElevation();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretelevationspeed")]
	private static extern float ConstGetTurretElevationSpeed();
	public static readonly float TurretElevationSpeed = ConstGetTurretElevationSpeed();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretbearingspeed")]
	private static extern float ConstGetTurretBearingSpeed();
	public static readonly float TurretBearingSpeed = ConstGetTurretBearingSpeed();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretminfuse")]
	private static extern float ConstGetTurretMinFuse();
	public static readonly float TurretMinFuse = ConstGetTurretMinFuse();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretmaxfuse")]
	private static extern float ConstGetTurretMaxFuse();
	public static readonly float TurretMaxFuse = ConstGetTurretMaxFuse();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretshellspeed")]
	private static extern float ConstGetTurretShellSpeed();
	public static readonly float TurretShellSpeed = ConstGetTurretShellSpeed();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretrefiretime")]
	private static extern float ConstGetTurretRefireTime();
	public static readonly float TurretRefireTime = ConstGetTurretRefireTime();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretreloadtime")]
	private static extern float ConstGetTurretReloadTime();
	public static readonly float TurretReloadTime = ConstGetTurretReloadTime();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretmagazinecapacityarmourpiercing")]
	private static extern int ConstGetTurretMagazineCapacityArmourPiercing();
	public static readonly int TurretMagazineCapacityArmourPiercing = ConstGetTurretMagazineCapacityArmourPiercing();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_turretmagazinecapacityflak")]
	private static extern int ConstGetTurretMagazineCapacityFlak();
	public static readonly int TurretMagazineCapacityFlak = ConstGetTurretMagazineCapacityFlak();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_flakshelldamage")]
	private static extern float ConstGetFlakShellDamage();
	public static readonly float FlakShellDamage = ConstGetFlakShellDamage();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_flakshellrange")]
	private static extern float ConstGetFlakShellRange();
	public static readonly float FlakShellRange = ConstGetFlakShellRange();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_apshelldamage")]
	private static extern float ConstGetApShellDamage();
	public static readonly float ApShellDamage = ConstGetApShellDamage();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipradarminangle")]
	private static extern float ConstGetShipRadarMinAngle();
	public static readonly float ShipRadarMinAngle = ConstGetShipRadarMinAngle();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipradarmaxangle")]
	private static extern float ConstGetShipRadarMaxAngle();
	public static readonly float ShipRadarMaxAngle = ConstGetShipRadarMaxAngle();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipmissilelaunchercount")]
	private static extern int ConstGetShipMissileLauncherCount();
	public static readonly int ShipMissileLauncherCount = ConstGetShipMissileLauncherCount();

	[WasmImportLinkage]
    [DllImport("protologic", EntryPoint = "const_get_shipmissilelauncherreloadtime")]
	private static extern float ConstGetShipMissileLauncherReloadTime();
	public static readonly float ShipMissileLauncherReloadTime = ConstGetShipMissileLauncherReloadTime();

}
