// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class TimeRun : ModuleRules
{
	public TimeRun(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"TimeRun",
			"TimeRun/Variant_Platforming",
			"TimeRun/Variant_Platforming/Animation",
			"TimeRun/Variant_Combat",
			"TimeRun/Variant_Combat/AI",
			"TimeRun/Variant_Combat/Animation",
			"TimeRun/Variant_Combat/Gameplay",
			"TimeRun/Variant_Combat/Interfaces",
			"TimeRun/Variant_Combat/UI",
			"TimeRun/Variant_SideScrolling",
			"TimeRun/Variant_SideScrolling/AI",
			"TimeRun/Variant_SideScrolling/Gameplay",
			"TimeRun/Variant_SideScrolling/Interfaces",
			"TimeRun/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
