// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Lab06_SIS457 : ModuleRules
{
	public Lab06_SIS457(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
