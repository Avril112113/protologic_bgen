// DO NOT MODIFY, THIS FILE IS GENERATED //
// VERSION 0.4.0 //

using System;
using System.Runtime.InteropServices;

namespace ProtoLogic.Bindings;


public static partial class Constants {
	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_tickseconds")]
	private static partial float ConstGetTickSeconds();
	public static readonly float TickSeconds = ConstGetTickSeconds();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_fueldensity")]
	private static partial float ConstGetFuelDensity();
	public static readonly float FuelDensity = ConstGetFuelDensity();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_spaceshipthrust")]
	private static partial float ConstGetSpaceShipThrust();
	public static readonly float SpaceShipThrust = ConstGetSpaceShipThrust();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_spaceshipfuelconsumption")]
	private static partial float ConstGetSpaceShipFuelConsumption();
	public static readonly float SpaceShipFuelConsumption = ConstGetSpaceShipFuelConsumption();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_spaceshipfuelcapacity")]
	private static partial float ConstGetSpaceShipFuelCapacity();
	public static readonly float SpaceShipFuelCapacity = ConstGetSpaceShipFuelCapacity();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipbasemass")]
	private static partial float ConstGetShipBaseMass();
	public static readonly float ShipBaseMass = ConstGetShipBaseMass();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipwheeltorque")]
	private static partial float ConstGetShipWheelTorque();
	public static readonly float ShipWheelTorque = ConstGetShipWheelTorque();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipradius")]
	private static partial float ConstGetShipRadius();
	public static readonly float ShipRadius = ConstGetShipRadius();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shippertickcpufuel")]
	private static partial long ConstGetShipPerTickCpuFuel();
	public static readonly long ShipPerTickCpuFuel = ConstGetShipPerTickCpuFuel();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_wasmmemorylimit")]
	private static partial long ConstGetWasmMemoryLimit();
	public static readonly long WasmMemoryLimit = ConstGetWasmMemoryLimit();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretminelevation")]
	private static partial float ConstGetTurretMinElevation();
	public static readonly float TurretMinElevation = ConstGetTurretMinElevation();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretmaxelevation")]
	private static partial float ConstGetTurretMaxElevation();
	public static readonly float TurretMaxElevation = ConstGetTurretMaxElevation();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretelevationspeed")]
	private static partial float ConstGetTurretElevationSpeed();
	public static readonly float TurretElevationSpeed = ConstGetTurretElevationSpeed();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretbearingspeed")]
	private static partial float ConstGetTurretBearingSpeed();
	public static readonly float TurretBearingSpeed = ConstGetTurretBearingSpeed();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretminfuse")]
	private static partial float ConstGetTurretMinFuse();
	public static readonly float TurretMinFuse = ConstGetTurretMinFuse();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretmaxfuse")]
	private static partial float ConstGetTurretMaxFuse();
	public static readonly float TurretMaxFuse = ConstGetTurretMaxFuse();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretshellspeed")]
	private static partial float ConstGetTurretShellSpeed();
	public static readonly float TurretShellSpeed = ConstGetTurretShellSpeed();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretrefiretime")]
	private static partial float ConstGetTurretRefireTime();
	public static readonly float TurretRefireTime = ConstGetTurretRefireTime();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretreloadtime")]
	private static partial float ConstGetTurretReloadTime();
	public static readonly float TurretReloadTime = ConstGetTurretReloadTime();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretmagazinecapacityarmourpiercing")]
	private static partial int ConstGetTurretMagazineCapacityArmourPiercing();
	public static readonly int TurretMagazineCapacityArmourPiercing = ConstGetTurretMagazineCapacityArmourPiercing();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_turretmagazinecapacityflak")]
	private static partial int ConstGetTurretMagazineCapacityFlak();
	public static readonly int TurretMagazineCapacityFlak = ConstGetTurretMagazineCapacityFlak();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_flakshelldamage")]
	private static partial float ConstGetFlakShellDamage();
	public static readonly float FlakShellDamage = ConstGetFlakShellDamage();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_flakshellrange")]
	private static partial float ConstGetFlakShellRange();
	public static readonly float FlakShellRange = ConstGetFlakShellRange();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_apshelldamage")]
	private static partial float ConstGetApShellDamage();
	public static readonly float ApShellDamage = ConstGetApShellDamage();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipradarminangle")]
	private static partial float ConstGetShipRadarMinAngle();
	public static readonly float ShipRadarMinAngle = ConstGetShipRadarMinAngle();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipradarmaxangle")]
	private static partial float ConstGetShipRadarMaxAngle();
	public static readonly float ShipRadarMaxAngle = ConstGetShipRadarMaxAngle();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipmissilelaunchercount")]
	private static partial int ConstGetShipMissileLauncherCount();
	public static readonly int ShipMissileLauncherCount = ConstGetShipMissileLauncherCount();

	[WasmImportLinkage]
    [LibraryImport("protologic", EntryPoint = "const_get_shipmissilelauncherreloadtime")]
	private static partial float ConstGetShipMissileLauncherReloadTime();
	public static readonly float ShipMissileLauncherReloadTime = ConstGetShipMissileLauncherReloadTime();

}
