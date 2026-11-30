// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class GuildMaster : ModuleRules
{
	public GuildMaster(ReadOnlyTargetRules Target) : base(Target)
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
			"GuildMaster",
			"GuildMaster/Variant_Platforming",
			"GuildMaster/Variant_Platforming/Animation",
			"GuildMaster/Variant_Combat",
			"GuildMaster/Variant_Combat/AI",
			"GuildMaster/Variant_Combat/Animation",
			"GuildMaster/Variant_Combat/Gameplay",
			"GuildMaster/Variant_Combat/Interfaces",
			"GuildMaster/Variant_Combat/UI",
			"GuildMaster/Variant_SideScrolling",
			"GuildMaster/Variant_SideScrolling/AI",
			"GuildMaster/Variant_SideScrolling/Gameplay",
			"GuildMaster/Variant_SideScrolling/Interfaces",
			"GuildMaster/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
