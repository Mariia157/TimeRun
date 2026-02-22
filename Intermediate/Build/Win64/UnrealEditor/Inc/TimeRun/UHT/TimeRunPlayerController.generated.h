// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TimeRunPlayerController.h"

#ifdef TIMERUN_TimeRunPlayerController_generated_h
#error "TimeRunPlayerController.generated.h already included, missing '#pragma once' in TimeRunPlayerController.h"
#endif
#define TIMERUN_TimeRunPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ATimeRunPlayerController *************************************************
struct Z_Construct_UClass_ATimeRunPlayerController_Statics;
TIMERUN_API UClass* Z_Construct_UClass_ATimeRunPlayerController_NoRegister();

#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATimeRunPlayerController(); \
	friend struct ::Z_Construct_UClass_ATimeRunPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TIMERUN_API UClass* ::Z_Construct_UClass_ATimeRunPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ATimeRunPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/TimeRun"), Z_Construct_UClass_ATimeRunPlayerController_NoRegister) \
	DECLARE_SERIALIZER(ATimeRunPlayerController)


#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATimeRunPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATimeRunPlayerController(ATimeRunPlayerController&&) = delete; \
	ATimeRunPlayerController(const ATimeRunPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATimeRunPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATimeRunPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ATimeRunPlayerController) \
	NO_API virtual ~ATimeRunPlayerController();


#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h_16_PROLOG
#define FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h_19_INCLASS_NO_PURE_DECLS \
	FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATimeRunPlayerController;

// ********** End Class ATimeRunPlayerController ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_projects_TimeRun_Source_TimeRun_TimeRunPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
