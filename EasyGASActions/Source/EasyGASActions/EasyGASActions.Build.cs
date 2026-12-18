// Copyright Epic Games, Inc. All Rights Reserved.

using System.IO;
using UnrealBuildTool;

public class EasyGASActions : ModuleRules
{
	public EasyGASActions(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicIncludePaths.AddRange(
			new string[]
			{
				Path.Combine(ModuleDirectory, "Public/Input"),
				Path.Combine(ModuleDirectory, "Public/Abilities"),
				Path.Combine(ModuleDirectory, "Public/Effects"),
				Path.Combine(ModuleDirectory, "Public/Interaction")
			}
		);

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"InputCore",
				"EnhancedInput",
				"GameplayAbilities",
				"GameplayTags",
				"GameplayTasks"
			}
		);

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
                "Projects",
                "Slate",
				"SlateCore"
			}
		);
	}
}