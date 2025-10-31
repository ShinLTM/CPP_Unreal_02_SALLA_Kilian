// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class CPP_Unreal_02_SALLA : ModuleRules
{
	public CPP_Unreal_02_SALLA(ReadOnlyTargetRules Target) : base(Target)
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
			"CPP_Unreal_02_SALLA",
			"CPP_Unreal_02_SALLA/Variant_Platforming",
			"CPP_Unreal_02_SALLA/Variant_Platforming/Animation",
			"CPP_Unreal_02_SALLA/Variant_Combat",
			"CPP_Unreal_02_SALLA/Variant_Combat/AI",
			"CPP_Unreal_02_SALLA/Variant_Combat/Animation",
			"CPP_Unreal_02_SALLA/Variant_Combat/Gameplay",
			"CPP_Unreal_02_SALLA/Variant_Combat/Interfaces",
			"CPP_Unreal_02_SALLA/Variant_Combat/UI",
			"CPP_Unreal_02_SALLA/Variant_SideScrolling",
			"CPP_Unreal_02_SALLA/Variant_SideScrolling/AI",
			"CPP_Unreal_02_SALLA/Variant_SideScrolling/Gameplay",
			"CPP_Unreal_02_SALLA/Variant_SideScrolling/Interfaces",
			"CPP_Unreal_02_SALLA/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
