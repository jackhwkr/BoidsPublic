// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Boids/boidManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeboidManager() {}

// ********** Begin Cross Module References ********************************************************
BOIDS_API UClass* Z_Construct_UClass_AboidManager();
BOIDS_API UClass* Z_Construct_UClass_AboidManager_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
UPackage* Z_Construct_UPackage__Script_Boids();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AboidManager *************************************************************
void AboidManager::StaticRegisterNativesAboidManager()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AboidManager;
UClass* AboidManager::GetPrivateStaticClass()
{
	using TClass = AboidManager;
	if (!Z_Registration_Info_UClass_AboidManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("boidManager"),
			Z_Registration_Info_UClass_AboidManager.InnerSingleton,
			StaticRegisterNativesAboidManager,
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
	return Z_Registration_Info_UClass_AboidManager.InnerSingleton;
}
UClass* Z_Construct_UClass_AboidManager_NoRegister()
{
	return AboidManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AboidManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "boidManager.h" },
		{ "ModuleRelativePath", "boidManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnCount_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "boidManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnRadius_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "boidManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpawnCount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpawnRadius;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AboidManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AboidManager_Statics::NewProp_SpawnCount = { "SpawnCount", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AboidManager, SpawnCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnCount_MetaData), NewProp_SpawnCount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AboidManager_Statics::NewProp_SpawnRadius = { "SpawnRadius", nullptr, (EPropertyFlags)0x0010000000004015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AboidManager, SpawnRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnRadius_MetaData), NewProp_SpawnRadius_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AboidManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AboidManager_Statics::NewProp_SpawnCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AboidManager_Statics::NewProp_SpawnRadius,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AboidManager_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AboidManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Boids,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AboidManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AboidManager_Statics::ClassParams = {
	&AboidManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AboidManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AboidManager_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AboidManager_Statics::Class_MetaDataParams), Z_Construct_UClass_AboidManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AboidManager()
{
	if (!Z_Registration_Info_UClass_AboidManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AboidManager.OuterSingleton, Z_Construct_UClass_AboidManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AboidManager.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AboidManager);
AboidManager::~AboidManager() {}
// ********** End Class AboidManager ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_s4401106_Documents_GitHub_ct5108_assignment_1_boids_jackhwkr_Boids_Source_Boids_boidManager_h__Script_Boids_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AboidManager, AboidManager::StaticClass, TEXT("AboidManager"), &Z_Registration_Info_UClass_AboidManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AboidManager), 2727025593U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_s4401106_Documents_GitHub_ct5108_assignment_1_boids_jackhwkr_Boids_Source_Boids_boidManager_h__Script_Boids_2852399949(TEXT("/Script/Boids"),
	Z_CompiledInDeferFile_FID_Users_s4401106_Documents_GitHub_ct5108_assignment_1_boids_jackhwkr_Boids_Source_Boids_boidManager_h__Script_Boids_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_s4401106_Documents_GitHub_ct5108_assignment_1_boids_jackhwkr_Boids_Source_Boids_boidManager_h__Script_Boids_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
