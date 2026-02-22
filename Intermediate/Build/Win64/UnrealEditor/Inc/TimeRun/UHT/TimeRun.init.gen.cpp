// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTimeRun_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	TIMERUN_API UFunction* Z_Construct_UDelegateFunction_TimeRun_OnEnemyDied__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_TimeRun;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_TimeRun()
	{
		if (!Z_Registration_Info_UPackage__Script_TimeRun.OuterSingleton)
		{
		static UObject* (*const SingletonFuncArray[])() = {
			(UObject* (*)())Z_Construct_UDelegateFunction_TimeRun_OnEnemyDied__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/TimeRun",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000000,
			0x0CC2A14B,
			0xF88223D4,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_TimeRun.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_TimeRun.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_TimeRun(Z_Construct_UPackage__Script_TimeRun, TEXT("/Script/TimeRun"), Z_Registration_Info_UPackage__Script_TimeRun, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x0CC2A14B, 0xF88223D4));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
