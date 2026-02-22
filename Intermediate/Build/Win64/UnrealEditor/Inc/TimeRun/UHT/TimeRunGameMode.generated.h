// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TimeRunGameMode.h"

#ifdef TIMERUN_TimeRunGameMode_generated_h
#error "TimeRunGameMode.generated.h already included, missing '#pragma once' in TimeRunGameMode.h"
#endif
#define TIMERUN_TimeRunGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATimeRunGameMode *********************************************************
struct Z_Construct_UClass_ATimeRunGameMode_Statics;
TIMERUN_API UClass* Z_Construct_UClass_ATimeRunGameMode_NoRegister();

#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATimeRunGameMode(); \
	friend struct ::Z_Construct_UClass_ATimeRunGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TIMERUN_API UClass* ::Z_Construct_UClass_ATimeRunGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(ATimeRunGameMode, AGameModeBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/TimeRun"), Z_Construct_UClass_ATimeRunGameMode_NoRegister) \
	DECLARE_SERIALIZER(ATimeRunGameMode)


#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATimeRunGameMode(ATimeRunGameMode&&) = delete; \
	ATimeRunGameMode(const ATimeRunGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATimeRunGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATimeRunGameMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATimeRunGameMode) \
	NO_API virtual ~ATimeRunGameMode();


#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h_12_PROLOG
#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATimeRunGameMode;

// ********** End Class ATimeRunGameMode ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
