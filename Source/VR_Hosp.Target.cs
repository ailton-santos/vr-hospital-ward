using UnrealBuildTool;

public class VR_HospTarget : TargetRules
{
	public VR_HospTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.Add("VR_Hosp");
	}
}
