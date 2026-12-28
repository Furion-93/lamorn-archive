#pragma once
// The types of components (CEntityComponent::GetType, EntityBase::GetTypeId), as far as they have a name. An entity has
// a list of the types of its components next to their handles, so one of these numbers is also what a component looks
// another one of its entity up with. src/reflect/TypeTable.cpp has all types.
// The names are guesses; what they come from stands behind them: the script functions that use the component, or the
// file with the class. Those without a remark are described in tools/assets/known/types_s3.tsv. Most components have the same number as their class (GetClassType).
#include "types.h"

enum ComponentTypeId : u32 {
    // --- the entity and its parts
    kTypeEntity = 0x749749F1,          // CEntity, ui/Component.h: the component that every entity has
    kTypeScript = 0x8F6C4769,          // game/DamageComponentActivate.cpp
    kTypeRestarter = 0x7DB10F4C,       // tells the others when they have to start again, game/HealthComponent.cpp
    kTypeLife = 0xC0AF4F1D,  // Downed_UpdateHealOutOfCombat: can be killed, game/DamageHandler.cpp
    kTypeAnimatedModel = 0xBCA078F7,   // world/AnimatedModel.h
    kTypeCharacterVariant = 0xFC6F9A0C,  // ui/CharacterVariantComponent.h
    kTypeEffect = 0xA6EED34F,          // effect/EffectVariables.h
    kTypeCollider = 0x97E65DDD,        // world/AnyContainsC8AB80.cpp
    kTypeEmptyGroup = 0xD645278A,      // CEmptyGroupComponent

    // --- movement
    kTypeMovement = 0xD0368513,          // SetMovementContext, Positioning_UpdateLocomotionMode
    kTypeMoveState = 0xA60A6693,         // stands, falls, flies, swims, ...: game/DamageHandlerOwnConditions.cpp
    kTypeNavigation = 0x228A335D,        // "..._UpdateNavigationTarget" of all kinds of enemies
    kTypeAvoider = 0x444959AD,           // corrects the wanted velocity, world/Steer12C8C94.cpp
    kTypePhysics = 0x02C9D30B,           // PsydroidMarauderNav_ApplyPhysics: takes pushes
    kTypeCharacterPhysics = 0x21C57D2B,  // HitReaction_ApplyLaunchVelocity
    kTypeSplinePath = 0xF0240D23,        // SplineFollow_UpdateTransform; TransformFollower in tools/assets/known
    kTypeFollowerValueForwarder = 0xD898656D,

    // --- damage and health
    kTypeHealth = 0xBDE4AB05,          // game/HealthComponent.h
    kTypeHealthHolder = 0x91E6BDC4,    // HealthHolder in game/ProcessedDamage.h
    kTypeOwnHealth = 0x81519976,       // UnkHealth81519976 in game/ProcessedDamage.h
    kTypePartHealth = 0x3E653482,      // PartHealth in game/ProcessedDamage.h
    kTypeDamage = 0xE860F513,          // game/DamageComponent.h
    kTypeDamageParts = 0x6548CFCC,     // DamagePartsComponent in game/DamageComponent.h
    kTypeDamageHandler = 0x4A8D8E14,   // game/DamageComponent.h
    kTypeDamageShield = 0x1F969D66,    // DamageShield in game/ProcessedDamage.h
    kTypeDamageWatcher = 0x6027B2CE,   // game/HealthComponent.h
    kTypeLinkedDamage = 0x48F65231,    // game/DamageComponentProcess.cpp
    kTypeEntityMarks = 0xAFD50F72,     // EntityMarks in game/ProcessedDamage.h
    kTypePartFinder = 0x754A65EF,      // game/DamageComponentEvaluate.cpp

    // --- targets and the player
    kTypeTargeting = 0x2095A979,        // IsResponseToTargetFaction, ForceSwitchToBestTarget: has the entity's target
    kTypeTargetable = 0x3254E042,       // what can be locked on to
    kTypeTargetFinder = 0x7D3512D7,     // lists the targets around an entity, also for the bike's shots
    kTypeTargetPoints = 0xCEAFD99C,     // the points of a target that can be aimed at
    kTypePlayerCharacter = 0x3BBBE401,  // one of the player's characters, world/MorphBallDeath3B4C94.cpp
    kTypePlayerInput = 0xCDF88CA0,      // game/PlayerAim.h
    kTypePlayerMove = 0x97E16E10,       // read by IsPlayerTryingToMove

    // --- enemies
    kTypeCoverPoint = 0xC0366DC7,       // CoverCombat_SearchForCoverPoint
    kTypeInteraction = 0x931B692F,      // ContextInteraction_SearchForInteraction
    kTypeStageCounter = 0xE7C5BA34,     // world/SlotIndex8D2E80.cpp

    // --- crowds, places and rooms
    kTypeCrowdPlaces = 0x7240E1B9,      // PlacesComponent in ui/CrowdRenderer.h: also the parts that damage can hit
    kTypeCrowdPlaceKeys = 0x7BA9E07D,   // PlaceKeysComponent in ui/CrowdRenderer.h
    kTypeCrowdMembers = 0xA45DBE95,     // the entities that stand for members, world/SweepJoints13101AC.cpp
    kTypeCrowdSound = 0x63BC86B0,       // ui/CrowdSoundComponent.h
    kTypeSpawner = 0xDE522669,          // world/Spawner.h
    kTypeRoomPortal = 0x5B5FB670,       // world/RoomManager.h
    kTypeRoomRef = 0x83CC17AA,          // world/RoomManager.h
    kTypeProximityGroup = 0x0289CF4F,   // ui/ImageWidget.cpp
    kTypeTokenPool = 0x3DA7DA05,        // world/RunPendingSelect36751C.cpp

    // --- values and switches; the classes are in src/ui
    kTypeBoolSwitch = 0x05DD288E,
    kTypeBoolStore = 0x9340932C,
    kTypeIntCounter = 0xA7DB53C1,
    kTypeFloatValue = 0xD855B36E,
    kTypeEnumSelector = 0x5445F685,
    kTypeCondition = 0xABBCFC6A,
    kTypeStateMachine = 0x8832EA4D,
    kTypeRelay = 0x8FE0BFC9,
    kTypeTimer = 0x9E8A4940,
    kTypeLoopTimer = 0x046FAD23,
    kTypeCurveDriver = 0xA623AFA1,
    kTypeCurveTimeDriver = 0xD81EF16F,
    kTypeCurveTargetDriver = 0xC04D4753,
    kTypeLinkedValueDriver = 0xEB5B364D,
    kTypeIdRouter = 0x7C9B685C,
    kTypeEnumRegistryTrigger = 0xCFC535BC,
    kTypeIndexedEntitySwitch = 0xFFC315E1,

    // --- what the interface consists of; the classes are in src/ui
    kTypeImageWidget = 0xDF31EC16,
    kTypeText = 0x38ACAAF1,
    kTypeSpriteComponent = 0xD8726471,
    kTypeLayoutList = 0x2C4F2D31,
    kTypeListController = 0x07EDF6B2,
    kTypeMenuItem = 0x3CFFFC01,
    kTypeMenuItemArea = 0x013DAAAC,
    kTypeRowLogic = 0x10EA9EC8,
    kTypeSliderBar = 0xAD2098FA,
    kTypeSliderSetting = 0x5F0FA37C,
    kTypeAnimationPlayer = 0xB85D6790,
    kTypeMoviePlayer = 0xBFF963D2,
    kTypeRumblePlayer = 0x224F782C,
    kTypeSoundEmitter = 0xFDD83489,
    kTypeSubtitleSequencer = 0x78ADD45F,
    kTypeAudioStateSelector = 0x5CB0DE9C,
    kTypeSceneCamera = 0x4FE57689,
    kTypeMapModelViewer = 0x4A284A1D,
    kTypeTabSwitchActions = 0x6E91F2AF,
    kTypeSelectionPair = 0x3DE68AF9,
    kTypeHudEntryList = 0x1FB9AF22,
    kTypeScreenRegionEntry = 0xB4361E7B,
    kTypeInputConfig = 0x0637E29A,
    kTypeInputCurvePresets = 0x00682591,
    kTypeInputBindingSet = 0x7CDFBC83,
    kTypeInputActionScope = 0x29B7E32A,
};

// The classes of components (CEntityComponent::GetClassType, vtable slot +0x18) that are asked for as such: several
// types can belong to one class. None of these is a type of its own.
enum ComponentClassId : u32 {
    kMoverClass = 0x0FBBDACD, // game/PlayerAim.h
    kPhasedHealthClass = 0xA6491363,    // CarvexVine_IsInPhase, SyluxS2_GetPhase: a health with phases
    kFreeAimClass = 0x23766EB1,          // game/PlayerAim.h
    kLockOnClass = 0xF29B7124,           // game/PlayerAim.h
    kPlayerGunClass = 0x48DC4314,        // read by AllowShooting
    kFirstPersonViewClass = 0x5148C30E,  // reset by RecenterPsychicVaultAim and ClearGrappleFPSControlScaleIfNeeded
    kPointerClass = 0x4B348F82,          // gives a point on the screen
    kAberaxWeakPointClass = 0x0340E196,  // Aberax_LastWeakPointDamaged_LS
    kNaniteArmClass = 0x77E8FA5C,        // SNAC_IsLeadArmOperative, SNAC_SelectArmNearestToTarget
    kCarvexCoreClass = 0xB9CAA8E0,       // CarvexVine_IsInPhase, CarvexVine_ShouldRevive
    kVarmisClass = 0xA1C91362,           // Varmis_IncrementPhase
};
