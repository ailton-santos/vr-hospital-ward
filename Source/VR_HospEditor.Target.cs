using UnrealBuildTool;

public class VR_HospEditorTarget : TargetRules
{
	public VR_HospEditorTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Editor;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.Add("VR_Hosp");
	}
}
