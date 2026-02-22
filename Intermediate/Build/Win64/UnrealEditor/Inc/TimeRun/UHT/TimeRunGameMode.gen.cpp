// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TimeRunGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTimeRunGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
TIMERUN_API UClass* Z_Construct_UClass_ATimeRunGameMode();
TIMERUN_API UClass* Z_Construct_UClass_ATimeRunGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_TimeRun();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ATimeRunGameMode *********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_ATimeRunGameMode;
UClass* ATimeRunGameMode::GetPrivateStaticClass()
{
	using TClass = ATimeRunGameMode;
	if (!Z_Registration_Info_UClass_ATimeRunGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TimeRunGameMode"),
			Z_Registration_Info_UClass_ATimeRunGameMode.InnerSingleton,
			StaticRegisterNativesATimeRunGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_ATimeRunGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_ATimeRunGameMode_NoRegister()
{
	return ATimeRunGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATimeRunGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "TimeRunGameMode.h" },
		{ "ModuleRelativePath", "TimeRunGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class ATimeRunGameMode constinit property declarations *************************
// ********** End Class ATimeRunGameMode constinit property declarations ***************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATimeRunGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_ATimeRunGameMode_Statics
UObject* (*const Z_Construct_UClass_ATimeRunGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_TimeRun,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATimeRunGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATimeRunGameMode_Statics::ClassParams = {
	&ATimeRunGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008002ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATimeRunGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ATimeRunGameMode_Statics::Class_MetaDataParams)
};
void ATimeRunGameMode::StaticRegisterNativesATimeRunGameMode()
{
}
UClass* Z_Construct_UClass_ATimeRunGameMode()
{
	if (!Z_Registration_Info_UClass_ATimeRunGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATimeRunGameMode.OuterSingleton, Z_Construct_UClass_ATimeRunGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATimeRunGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATimeRunGameMode);
ATimeRunGameMode::~ATimeRunGameMode() {}
// ********** End Class ATimeRunGameMode ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h__Script_TimeRun_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATimeRunGameMode, ATimeRunGameMode::StaticClass, TEXT("ATimeRunGameMode"), &Z_Registration_Info_UClass_ATimeRunGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATimeRunGameMode), 522877309U) },
	};
}; // Z_CompiledInDeferFile_FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h__Script_TimeRun_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h__Script_TimeRun_2175606025{
	TEXT("/Script/TimeRun"),
	Z_CompiledInDeferFile_FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h__Script_TimeRun_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h__Script_TimeRun_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
