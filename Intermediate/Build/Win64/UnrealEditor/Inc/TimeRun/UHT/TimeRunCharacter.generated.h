// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TimeRunCharacter.h"

#ifdef TIMERUN_TimeRunCharacter_generated_h
#error "TimeRunCharacter.generated.h already included, missing '#pragma once' in TimeRunCharacter.h"
#endif
#define TIMERUN_TimeRunCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATimeRunCharacter ********************************************************
#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


struct Z_Construct_UClass_ATimeRunCharacter_Statics;
TIMERUN_API UClass* Z_Construct_UClass_ATimeRunCharacter_NoRegister();

#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATimeRunCharacter(); \
	friend struct ::Z_Construct_UClass_ATimeRunCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TIMERUN_API UClass* ::Z_Construct_UClass_ATimeRunCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(ATimeRunCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/TimeRun"), Z_Construct_UClass_ATimeRunCharacter_NoRegister) \
	DECLARE_SERIALIZER(ATimeRunCharacter)


#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATimeRunCharacter(ATimeRunCharacter&&) = delete; \
	ATimeRunCharacter(const ATimeRunCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATimeRunCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATimeRunCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ATimeRunCharacter) \
	NO_API virtual ~ATimeRunCharacter();


#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_21_PROLOG
#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATimeRunCharacter;

// ********** End Class ATimeRunCharacter **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
