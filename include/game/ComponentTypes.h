#pragma once
// The types of components (CEntityComponent::GetType, EntityBase::GetTypeId), as far as they have a name. An entity has
// a list of the types of its components next to their handles, so one of these numbers is also what a component looks
// another one of its entity up with. src/reflect/TypeTable.cpp has nearly all types.
// The names are guesses; what they come from stands behind them: the script functions that use the component, or the
// file with the class. Those without a remark are described in tools/assets/known/types_s3.tsv. Most components have the same number as their class (GetClassType).
#include "types.h"

enum ComponentTypeId : u32 {
    // --- the entity and its parts
    kTypeEntity = 0x749749F1,            // CEntity, ui/Component.h: the component that every entity has
    kTypeScript = 0x8F6C4769,            // game/DamageComponentActivate.cpp
    kTypeRestarter = 0x7DB10F4C,         // tells the others when they have to start again, game/HealthComponent.cpp
    kTypeLife = 0xC0AF4F1D,              // Downed_UpdateHealOutOfCombat: can be killed, game/DamageHandler.cpp
    kTypeAnimatedModel = 0xBCA078F7,     // world/AnimatedModel.h
    kTypeCharacterVariant = 0xFC6F9A0C,  // ui/CharacterVariantComponent.h
    kTypeEffect = 0xA6EED34F,            // effect/EffectVariables.h
    kTypeCollider = 0x97E65DDD,          // world/AnyContainsC8AB80.cpp
    kTypeEmptyGroup = 0xD645278A,        // CEmptyGroupComponent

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
    kTypeHealth = 0xBDE4AB05,         // game/HealthComponent.h
    kTypeHealthHolder = 0x91E6BDC4,   // HealthHolder in game/ProcessedDamage.h
    kTypeOwnHealth = 0x81519976,      // UnkHealth81519976 in game/ProcessedDamage.h
    kTypePartHealth = 0x3E653482,     // PartHealth in game/ProcessedDamage.h
    kTypeDamage = 0xE860F513,         // game/DamageComponent.h
    kTypeDamageParts = 0x6548CFCC,    // DamagePartsComponent in game/DamageComponent.h
    kTypeDamageHandler = 0x4A8D8E14,  // game/DamageComponent.h
    kTypeDamageShield = 0x1F969D66,   // DamageShield in game/ProcessedDamage.h
    kTypeDamageWatcher = 0x6027B2CE,  // game/HealthComponent.h
    kTypeLinkedDamage = 0x48F65231,   // game/DamageComponentProcess.cpp
    kTypeEntityMarks = 0xAFD50F72,    // EntityMarks in game/ProcessedDamage.h
    kTypePartFinder = 0x754A65EF,     // game/DamageComponentEvaluate.cpp

    // --- targets and the player
    kTypeTargeting = 0x2095A979,          // IsResponseToTargetFaction, ForceSwitchToBestTarget: has the entity's target
    kTypeTargetable = 0x3254E042,         // what can be locked on to
    kTypeTargetFinder = 0x7D3512D7,       // lists the targets around an entity, also for the bike's shots
    kTypeTargetPoints = 0xCEAFD99C,       // the points of a target that can be aimed at
    kTypePlayerCharacter = 0x3BBBE401,    // one of the player's characters, world/MorphBallDeath3B4C94.cpp
    kTypePlayerInput = 0xCDF88CA0,        // game/PlayerAim.h
    kTypePlayerMove = 0x97E16E10,         // read by IsPlayerTryingToMove
    kTypePlayerAnimator = 0xE7D5ED8B,     // FirstPersonDoubleJumpArc, BikeDismount, MorphBallInto: plays the movements
    kTypePlayerLocomotion = 0x97EE0FEA,   // AllowJumpOffLedgeFall, UpdateDoubleJumpAllowed, ShouldPlayLandAnimation
    kTypeGunArm = 0x0C7DA72D,             // world/GunArm.h
    kTypePlayerGrab = 0x4F1C9890,         // SNAC_GrabbedPlayerNotifyGrabbed, ShouldHolsterGun
    kTypePlayerCollider = 0x1A4117AB,     // SetFirstPersonCollisionObject
    kTypePlayerInteraction = 0xCEA32A41,  // PCContextInteraction_CanCancel
    kTypeProjectile = 0xB692D28B,         // FireBikeProjectile, ExitRemoteControlBeam; game/HitSide.cpp

    // --- enemies
    kTypeCoverPoint = 0xC0366DC7,         // CoverCombat_SearchForCoverPoint
    kTypeInteraction = 0x931B692F,        // ContextInteraction_SearchForInteraction
    kTypeStageCounter = 0xE7C5BA34,       // world/SlotIndex8D2E80.cpp
    kTypeDestination = 0xD5DCB013,        // GroundLogic_ReserveHopPosition: where to go
    kTypeJump = 0x0AE5B877,               // Evade_RequestEvadeJumpUp, SpawnPrepareSpawnJump
    kTypeTurn = 0x8BB84EB1,               // Griever_SetupFaceTargetFromIdle, ActionPoint_SetupTurnToStop
    kTypeApproach = 0x5FF35B9C,           // Guardian_IsApproachingDestination
    kTypePathFollower = 0x49ECFCA2,       // AttackPath, ScriptedPath
    kTypePosture = 0x97422C3F,            // AttackPath_ShouldChangePosture
    kTypeGesture = 0x16169AEA,            // Sylux_IsGestureComplete
    kTypeActionSelector = 0x949E5BBE,     // RangedCombat_TrySelectAttack, CoverCombat_TrySelectAction
    kTypeSight = 0xB1A9ECED,              // Target_HasLostSightOfTarget
    kTypeHitReaction = 0xCDB24FAD,        // HasAnyHitReactionRequest
    kTypeAttachment = 0x5453C979,         // ContextInteraction_ClearRiders, CarvexCore_DetachVines
    kTypeSurfaceAttachment = 0x2D0F036C,  // SurfaceAttachment_CanAttach
    kTypeInteractionUser = 0x81718106,    // IsInteractionTargetReady; it has the handle of a kTypeInteraction
    kTypeSniperPoint = 0xBC5EB9D5,        // Sniper_IsOnAssignedSniperPoint
    kTypeWanderPoint = 0xE262F4AF,        // Wander_HasPoint, Wander_CanSeekPoint
    kTypeActionPoint = 0x42332AE9,        // ActionPoint_SetupTurnToStop
    kTypeScriptedPath = 0x64BBBBEC,       // ScriptedPath_SetTargetToFirst

    // --- crowds, places and rooms
    kTypeCrowdPlaces = 0x7240E1B9,     // PlacesComponent in ui/CrowdRenderer.h: also the parts that damage can hit
    kTypeCrowdPlaceKeys = 0x7BA9E07D,  // PlaceKeysComponent in ui/CrowdRenderer.h
    kTypeCrowdMembers = 0xA45DBE95,    // the entities that stand for members, world/SweepJoints13101AC.cpp
    kTypeCrowdSound = 0x63BC86B0,      // ui/CrowdSoundComponent.h
    kTypeSpawner = 0xDE522669,         // world/Spawner.h
    kTypeRoomPortal = 0x5B5FB670,      // world/RoomManager.h
    kTypeRoomRef = 0x83CC17AA,         // world/RoomManager.h
    kTypeProximityGroup = 0x0289CF4F,  // ui/ImageWidget.cpp
    kTypeTokenPool = 0x3DA7DA05,       // world/RunPendingSelect36751C.cpp
    kTypeLiquid = 0xE1E1C49C,          // IsInLiquidOfType
    kTypeLiquidContact = 0x3449A5DF,   // TargetIsInLiquid: what is in a liquid
    kTypeLine = 0x392DCDF1,            // world/NearestLinked282AEC.cpp
    kTypePoints = 0xCD85A847,          // world/NearestLinked282AEC.cpp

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

    // --- more of the interface: the names are those of the classes in ui/ComponentTypes.cpp
    kTypeAreaCompletionCounter = 0x95BE0480,
    kTypeAudioEqEffect = 0x655C5175,
    kTypeBoolToFloat = 0xDE3024E9,
    kTypeControlParamRef = 0x0E33F78B,
    kTypeControlParamSetter = 0x40F9629D,
    kTypeEnumToFloat = 0x69504ACB,
    kTypeFloatCurveRemap = 0xECFFB88F,
    kTypeGraphicsSettings = 0x3C79664B,
    kTypeInputActionListener = 0xD616EE8B,
    kTypeInputBinding = 0xECDCE2E3,
    kTypeInputGraphCurve = 0x94147BD8,
    kTypeInputGraphNode1A = 0x571F8FD2,
    kTypeInputGraphNode1B = 0xDB4AB61D,
    kTypeInputGraphNode2A = 0xEE0426D8,
    kTypeInputGraphNode2B = 0x81EC3BB6,
    kTypeInputGraphNode2C = 0x66AD5099,
    kTypeInputGraphNode2D = 0xAC392770,
    kTypeInputGraphParamCurve = 0x4CF60332,
    kTypeInputGraphSource = 0x65823457,
    kTypeInputGraphTweakBool = 0xDAEE1AAD,
    kTypeInputGraphTweakDebug = 0x8B123910,
    kTypeInputGraphTweakGrapple = 0xAB505EAB,
    kTypeInputGraphTweakInt = 0xCC5AE725,
    kTypeIntCounterLink = 0x47E7EE64,
    kTypeMenuItemVariant = 0x455285E2,
    kTypeOption = 0xA190EAA2,
    kTypeRandomTrigger = 0x65E2349B,
    kTypeRumbleFilePlayer = 0x12D9053F,
    kTypeSceneReadyTrigger = 0x00C80DDC,
    kTypeSliderBarLink = 0xE493532F,
    kTypeSoundEmitterConfig = 0xEEA718B9,
    kTypeSystemStateWatcher = 0xEA6D58E8,
    kTypeTimelinePlayer = 0xCC8F9FF2,
    kTypeTimerCompanion = 0x2582C855,
    kTypeUserAccountSelector = 0x2376DE64,

    // --- types that are not in src/reflect/TypeTable.cpp
    kTypeFreeAim = 0x23766EB1,          // game/PlayerAim.h
    kTypeLockOn = 0xF29B7124,           // game/PlayerAim.h
    kTypePlayerGun = 0x48DC4314,        // read by AllowShooting
    kTypeFirstPersonView = 0x5148C30E,  // reset by RecenterPsychicVaultAim and ClearGrappleFPSControlScaleIfNeeded
    kTypePointer = 0x4B348F82,          // gives a point on the screen
    kTypeAberaxWeakPoint = 0x0340E196,  // Aberax_LastWeakPointDamaged_LS
    kTypeNaniteArm = 0x77E8FA5C,        // SNAC_IsLeadArmOperative, SNAC_SelectArmNearestToTarget
    kTypeCarvexCore = 0xB9CAA8E0,       // CarvexVine_IsInPhase, CarvexVine_ShouldRevive
    kTypeVarmis = 0xA1C91362,           // Varmis_IncrementPhase
    kTypePlayer = 0x3FFFCCB4,           // IsInMorphBall, SummonBike, EnsureFirstPersonCameraOn
    kTypeMorphBall = 0x9007569F,        // ShouldMorphBallBoostUpWall, ApplyMorphBallAirBoost
    kTypeControlBeam = 0x7BC4824B,      // SyluxS2_IsControlBeamActive
    kTypeBike = 0xD77368BB,             // BikeBoostLevelStarted, BikePowerSlideSubflow
    kTypeBikeMode = 0xAC126D56,         // UpdateCurrentBikeMode, IsBikeInAir
    kTypeBikeShape = 0x647EFCCA,        // UpdateHoverRayCasts, IsInsideHoverInnerRange
    kTypeGrappleLasso = 0x92A21416,     // BeginGrappleLasso
    kTypeTelekinetic = 0xB4761087,      // IsOrbitTargetTelekinetic
    kTypeScannable = 0x157533DD,        // IsOrbitTargetScannable, HasBeenScanned
    kTypeSpiderBallTrack = 0x2803C40B,  // FoundSpiderBallTrackOrSurface, ApplySpiderBallBoost
    kTypeBlizzard = 0xC9B91BDB,         // IsInsideBlizzard
    kTypeViewDistance = 0x351763D9,     // how near the camera has to be, world/CollectNodes12FEF8C.cpp
    kTypeEye = 0xC5CE49CA,              // where a character looks from, world/LinkedMatrix6DE460.cpp
    kTypeHintSystem = 0x91666769,       // ui/HintSystemComponent.h
    kTypeConversation = 0xD293B02F,     // BuddyConversation_IsSpeaking
    kTypePsybotManager = 0xA2BFA246,    // Psybot_RegisterWithManager, Psybot_AttackPattern
    kTypeGrieverRoles = 0xA2EF0D7C,     // Griever_RequestRole, Griever_RoleExists
    kTypeWallJump = 0x10F0704A,         // OmegaGriever_StartWallJump
    kTypeOnOff = 0x3B81DCA3,            // sends a state when its flag changes, world/ForEachTyped.cpp
};

// The classes of components (CEntityComponent::GetClassType, vtable slot +0x18) that are asked for as such: several
// types can belong to one class.
enum ComponentClassId : u32 {
    kMoverClass = 0x0FBBDACD,           // game/PlayerAim.h
    kPhasedHealthClass = 0xA6491363,    // CarvexVine_IsInPhase, SyluxS2_GetPhase: a health with phases
    kPlayerBaseClass = 0x7AA90231,      // of kTypePlayer
    kPlayerPartClass = 0x327E6E8A,      // what the player consists of: kTypePlayerGun, kTypeMorphBall, kTypeBike, ...
    kBehaviorClass = 0x47DD70D9,        // what moves an enemy: kTypeNavigation, kTypeTargeting, kTypeHitReaction, ...
    kPointClass = 0xE5F0B0FD,           // where enemies go: kTypeCoverPoint, kTypeSniperPoint, kTypeWanderPoint, ...
    kProjectileClass = 0x49AD3E69,      // Griever_ShouldEvadeProjectile; of kTypeProjectile
    kColliderClass = 0x3F069BE4,        // of kTypeCollider and kTypePlayerCollider, game/HitSource.h
    kVariableTargetClass = 0x56ADBAB3,  // what has variables, effect/EffectVariables.h; of kTypeLine
    kCrowdPartClass = 0xA6DF0C4C,       // of kTypeCrowdSound, kTypeCrowdMembers, kTypePartHealth, ...
    kTextClass = 0x47F1169B,            // of kTypeText
    kInputGraphNodeClass = 0x9042A665,  // of the nodes of the input graph, kTypeInputGraphSource, ...
};
