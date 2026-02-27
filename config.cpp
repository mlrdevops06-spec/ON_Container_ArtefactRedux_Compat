class CfgPatches
{
	class ON_Container_ArtefactRedux_Compat
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = { "DZ_Data", "DZ_Scripts", "ON_Container_Pack", "MH_Artefact_Redux" };
	};
};

class CfgMods
{
	class ON_Container_ArtefactRedux_Compat
	{
		dir = "ON_Container_ArtefactRedux_Compat";
		name = "ON Container + Artefact Redux Compat";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		author = "";
		version = "1.0";
		type = "mod";
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = { "ON_Container_ArtefactRedux_Compat/Scripts/4_World" };
			};
		};
	};
};

class CfgVehicles
{
	// Base des artefacts Redux (référence pour l'héritage)
	class MH_ART_Redux_Base;

	// Noms de slots exacts du ON_Container_Pack (CfgSlots name = Artifacts1..5)
	// Permet de mettre les artefacts dans ON_AContainer1, 2, 3, 4.

	class MH_ART_Busi_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Battery_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_BloodStone_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Soul_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_FireBall_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_GoldFish_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Gravi_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Kristal_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Meduza_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Compas_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
	class MH_ART_Monolith_Redux : MH_ART_Redux_Base
	{
		inventorySlot[] += { "Artifacts1", "Artifacts2", "Artifacts3", "Artifacts4", "Artifacts5" };
	};
};
