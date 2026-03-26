// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NBC_CH4_HW10 : ModuleRules
{
	public NBC_CH4_HW10(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "MySpartaLog" });
	}
}
