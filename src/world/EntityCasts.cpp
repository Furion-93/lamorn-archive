// Checked casts of an entity to one type (null unless GetTypeId matches). One instance per type;
// names are guesses. The templates (src/shapes/CastEntityType*.h) give the original's four layouts;
// [[gnu::cold]] keeps clang from shrink-wrapping, `// hot` puts the function into the profile.
#include "game/ComponentTypes.h"
#include "shapes/CastEntityType.h"
#include "shapes/CastEntityTypeFramed.h"
#include "shapes/CastEntityTypeNullFirst.h"
#include "world/EntityCasts.h"

EntityBase* AsTypeFD5075F3(EntityBase* e) __asm__("_Z16CastEntity719A34P10EntityBase");  // 0x7100719A34
[[gnu::cold]] EntityBase* AsTypeFD5075F3(EntityBase* e) {  // hot
    return CastEntityType<0xFD5075F3>(e);
}

EntityBase* AsLine2(EntityBase* e) __asm__("_Z16CastEntity7146A0P10EntityBase");  // 0x71007146A0

// 0x71007146A0
[[gnu::cold]] EntityBase* AsLine2(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeLine>(e);
}

EntityBase* AsDamageParts(EntityBase* e) __asm__("_Z16CastEntity711B54P10EntityBase");  // 0x7100711B54

// 0x7100711B54
[[gnu::cold]] EntityBase* AsDamageParts(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeDamageParts>(e);
}

EntityBase* AsCrowdPlaces2(EntityBase* e) __asm__("_Z16CastEntity6F9160P10EntityBase");  // 0x71006F9160
[[gnu::cold]] EntityBase* AsCrowdPlaces2(EntityBase* e) {  // hot
    return CastEntityType<kTypeCrowdPlaces>(e);
}

[[gnu::cold]] EntityBase* AsWallJump2(EntityBase* e) {  // hot
    return CastEntityType<kTypeWallJump>(e);
}

EntityBase* AsWallJump(EntityBase* e) __asm__("_Z16CastEntity6F557CP10EntityBase");  // 0x71006F557C
[[gnu::cold]] EntityBase* AsWallJump(EntityBase* e) {  // hot
    return CastEntityType<kTypeWallJump>(e);
}

EntityBase* AsAttackPath(EntityBase* e) __asm__("_Z16CastEntity6CDC50P10EntityBase");  // 0x71006CDC50

// 0x71006CDC50
[[gnu::cold]] EntityBase* AsAttackPath(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeAttackPath>(e);
}

EntityBase* AsCrowdPlaces(EntityBase* e) __asm__("_Z16CastEntity6C621CP10EntityBase");  // 0x71006C621C
[[gnu::cold]] EntityBase* AsCrowdPlaces(EntityBase* e) {  // hot
    return CastEntityType<kTypeCrowdPlaces>(e);
}

[[gnu::cold]] EntityBase* AsScriptedPath2(EntityBase* e) {  // hot
    return CastEntityType<kTypeScriptedPath>(e);
}

EntityBase* AsScriptedPath(EntityBase* e) __asm__("_Z16CastEntity6B0DF4P10EntityBase");  // 0x71006B0DF4
[[gnu::cold]] EntityBase* AsScriptedPath(EntityBase* e) {  // hot
    return CastEntityType<kTypeScriptedPath>(e);
}

[[gnu::cold]] EntityBase* AsApproach2(EntityBase* e) {  // hot
    return CastEntityType<kTypeApproach>(e);
}

EntityBase* AsApproach(EntityBase* e) __asm__("_Z16CastEntity6A07E4P10EntityBase");  // 0x71006A07E4

// 0x71006A07E4
[[gnu::cold]] EntityBase* AsApproach(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeApproach>(e);
}

EntityBase* AsTypeF18F27D3(EntityBase* e) __asm__("_Z16CastEntity6806F8P10EntityBase");  // 0x71006806F8
[[gnu::cold]] EntityBase* AsTypeF18F27D3(EntityBase* e) {  // hot
    return CastEntityType<0xF18F27D3>(e);
}

EntityBase* AsActionPointUser(EntityBase* e) __asm__("_Z16CastEntity67D6A8P10EntityBase");  // 0x710067D6A8
[[gnu::cold]] EntityBase* AsActionPointUser(EntityBase* e) {  // hot
    return CastEntityType<kTypeActionPointUser>(e);
}

EntityBase* AsType06E89BE7(EntityBase* e) __asm__("_Z16CastEntity678DB8P10EntityBase");  // 0x7100678DB8

// 0x7100678DB8
[[gnu::cold]] EntityBase* AsType06E89BE7(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0x06E89BE7>(e);
}

[[gnu::cold]] EntityBase* AsType6922FB25_2(EntityBase* e) {  // hot
    return CastEntityType<0x6922FB25>(e);
}

EntityBase* AsType6922FB25(EntityBase* e) __asm__("_Z16CastEntity678920P10EntityBase");  // 0x7100678920
[[gnu::cold]] EntityBase* AsType6922FB25(EntityBase* e) {  // hot
    return CastEntityType<0x6922FB25>(e);
}

EntityBase* AsType6755A944(EntityBase* e) __asm__("_Z16CastEntity673AACP10EntityBase");  // 0x7100673AAC

// 0x7100673AAC
[[gnu::cold]] EntityBase* AsType6755A944(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0x6755A944>(e);
}

EntityBase* AsType71A1C997_2(EntityBase* e) __asm__("_Z16CastEntity673A64P10EntityBase");  // 0x7100673A64
[[gnu::cold]] EntityBase* AsType71A1C997_2(EntityBase* e) {  // hot
    return CastEntityType<0x71A1C997>(e);
}

[[gnu::cold]] EntityBase* AsAberaxWeakPoint2(EntityBase* e) {  // hot
    return CastEntityType<kTypeAberaxWeakPoint>(e);
}

[[gnu::cold]] EntityBase* AsCharacterVariant(EntityBase* e) {  // hot
    return CastEntityType<kTypeCharacterVariant>(e);
}

EntityBase* AsAberaxWeakPoint(EntityBase* e) __asm__("_Z16CastEntity65A44CP10EntityBase");  // 0x710065A44C
[[gnu::cold]] EntityBase* AsAberaxWeakPoint(EntityBase* e) {  // hot
    return CastEntityType<kTypeAberaxWeakPoint>(e);
}

EntityBase* AsPlayer2(EntityBase* e) __asm__("_Z16CastEntity64F548P10EntityBase");  // 0x710064F548
[[gnu::cold]] EntityBase* AsPlayer2(EntityBase* e) {  // hot
    return CastEntityType<kTypePlayer>(e);
}

EntityBase* AsInputBindingSet(EntityBase* e) __asm__("_Z16CastEntity643310P10EntityBase");  // 0x7100643310
[[gnu::cold]] EntityBase* AsInputBindingSet(EntityBase* e) {  // hot
    return CastEntityType<kTypeInputBindingSet>(e);
}

[[gnu::cold]] EntityBase* AsSurfaceAttachment(EntityBase* e) {  // hot
    return CastEntityType<kTypeSurfaceAttachment>(e);
}

EntityBase* AsPlayerCollider(EntityBase* e) __asm__("_Z16CastEntity6201F4P10EntityBase");  // 0x71006201F4
[[gnu::cold]] EntityBase* AsPlayerCollider(EntityBase* e) {  // hot
    return CastEntityType<kTypePlayerCollider>(e);
}

EntityBase* AsInputConfig(EntityBase* e) __asm__("_Z16CastEntity61C228P10EntityBase");  // 0x710061C228

// 0x710061C228
[[gnu::cold]] EntityBase* AsInputConfig(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<kTypeInputConfig>(e);
}

EntityBase* AsGesture(EntityBase* e) __asm__("_Z16CastEntity619D84P10EntityBase");  // 0x7100619D84
[[gnu::cold]] EntityBase* AsGesture(EntityBase* e) {  // hot
    return CastEntityType<kTypeGesture>(e);
}

EntityBase* AsSplinePath2(EntityBase* e) __asm__("_Z16CastEntity616434P10EntityBase");  // 0x7100616434
[[gnu::cold]] EntityBase* AsSplinePath2(EntityBase* e) {  // hot
    return CastEntityType<kTypeSplinePath>(e);
}

EntityBase* AsType5112A065_2(EntityBase* e) __asm__("_Z16CastEntity60E278P10EntityBase");  // 0x710060E278
[[gnu::cold]] EntityBase* AsType5112A065_2(EntityBase* e) {  // hot
    return CastEntityType<0x5112A065>(e);
}

EntityBase* AsType5112A065(EntityBase* e) __asm__("_Z16CastEntity60E1E0P10EntityBase");  // 0x710060E1E0
[[gnu::cold]] EntityBase* AsType5112A065(EntityBase* e) {  // hot
    return CastEntityType<0x5112A065>(e);
}

EntityBase* AsSplinePath(EntityBase* e) __asm__("_Z16CastEntity60A9BCP10EntityBase");  // 0x710060A9BC

// 0x710060A9BC
[[gnu::cold]] EntityBase* AsSplinePath(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeSplinePath>(e);
}

EntityBase* AsSceneCamera(EntityBase* e) __asm__("_Z16CastEntity605458P10EntityBase");  // 0x7100605458
[[gnu::cold]] EntityBase* AsSceneCamera(EntityBase* e) {  // hot
    return CastEntityType<kTypeSceneCamera>(e);
}

EntityBase* AsRestarter(EntityBase* e) __asm__("_Z16CastEntity5FD19CP10EntityBase");  // 0x71005FD19C
[[gnu::cold]] EntityBase* AsRestarter(EntityBase* e) {  // hot
    return CastEntityType<kTypeRestarter>(e);
}

EntityBase* AsType4490513E(EntityBase* e) __asm__("_Z16CastEntity5FB774P10EntityBase");  // 0x71005FB774

// 0x71005FB774
[[gnu::cold]] EntityBase* AsType4490513E(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x4490513E>(e);
}

EntityBase* AsTargeting(EntityBase* e) __asm__("_Z16CastEntity5F0D4CP10EntityBase");  // 0x71005F0D4C
[[gnu::cold]] EntityBase* AsTargeting(EntityBase* e) {  // hot
    return CastEntityType<kTypeTargeting>(e);
}

[[gnu::cold]] EntityBase* AsType51422A18(EntityBase* e) {  // hot
    return CastEntityType<0x51422A18>(e);
}

[[gnu::cold]] EntityBase* AsLegacyPower2(EntityBase* e) {  // hot
    return CastEntityType<kTypeLegacyPower>(e);
}

EntityBase* AsLegacyPower(EntityBase* e) __asm__("_Z16CastEntity5D0508P10EntityBase");  // 0x71005D0508
[[gnu::cold]] EntityBase* AsLegacyPower(EntityBase* e) {  // hot
    return CastEntityType<kTypeLegacyPower>(e);
}

EntityBase* AsType01B1EBDD(EntityBase* e) __asm__("_Z16CastEntity5C0A88P10EntityBase");  // 0x71005C0A88
[[gnu::cold]] EntityBase* AsType01B1EBDD(EntityBase* e) {  // hot
    return CastEntityType<0x01B1EBDD>(e);
}

EntityBase* AsTypeF5F41A63(EntityBase* e) __asm__("_Z16CastEntity5A1CFCP10EntityBase");  // 0x71005A1CFC
[[gnu::cold]] EntityBase* AsTypeF5F41A63(EntityBase* e) {  // hot
    return CastEntityType<0xF5F41A63>(e);
}

EntityBase* AsLine(EntityBase* e) __asm__("_Z16CastEntity5A1CB4P10EntityBase");  // 0x71005A1CB4
[[gnu::cold]] EntityBase* AsLine(EntityBase* e) {  // hot
    return CastEntityType<kTypeLine>(e);
}

EntityBase* AsPlayer(EntityBase* e) __asm__("_Z16CastEntity55A758P10EntityBase");  // 0x710055A758
[[gnu::cold]] EntityBase* AsPlayer(EntityBase* e) {  // hot
    return CastEntityType<kTypePlayer>(e);
}

EntityBase* AsPathFollower(EntityBase* e) __asm__("_Z16CastEntity528D7CP10EntityBase");  // 0x7100528D7C

// 0x7100528D7C
[[gnu::cold]] EntityBase* AsPathFollower(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypePathFollower>(e);
}

EntityBase* AsPhysics(EntityBase* e) __asm__("_Z16CastEntity4F06ACP10EntityBase");  // 0x71004F06AC
[[gnu::cold]] EntityBase* AsPhysics(EntityBase* e) {  // hot
    return CastEntityType<kTypePhysics>(e);
}

EntityBase* AsDoor(EntityBase* e) __asm__("_Z16CastEntity4AD63CP10EntityBase");  // 0x71004AD63C
[[gnu::cold]] EntityBase* AsDoor(EntityBase* e) {  // hot
    return CastEntityType<kTypeDoor>(e);
}

EntityBase* AsCrowdPlaceKeys(EntityBase* e) __asm__("_Z16CastEntity43619CP10EntityBase");  // 0x710043619C
[[gnu::cold]] EntityBase* AsCrowdPlaceKeys(EntityBase* e) {  // hot
    return CastEntityType<kTypeCrowdPlaceKeys>(e);
}

[[gnu::cold]] EntityBase* AsTargetFinder2(EntityBase* e) {  // hot
    return CastEntityType<kTypeTargetFinder>(e);
}

EntityBase* AsTargetFinder(EntityBase* e) __asm__("_Z16CastEntity404288P10EntityBase");  // 0x7100404288
[[gnu::cold]] EntityBase* AsTargetFinder(EntityBase* e) {  // hot
    return CastEntityType<kTypeTargetFinder>(e);
}

EntityBase* AsType35F10BB1_2(EntityBase* e) __asm__("_Z16CastEntity3DDE78P10EntityBase");  // 0x71003DDE78
[[gnu::cold]] EntityBase* AsType35F10BB1_2(EntityBase* e) {  // hot
    return CastEntityType<0x35F10BB1>(e);
}

EntityBase* AsType35F10BB1(EntityBase* e) __asm__("_Z16CastEntity3DDB44P10EntityBase");  // 0x71003DDB44
[[gnu::cold]] EntityBase* AsType35F10BB1(EntityBase* e) {  // hot
    return CastEntityType<0x35F10BB1>(e);
}

[[gnu::cold]] EntityBase* AsType71A1C997(EntityBase* e) {  // hot
    return CastEntityType<0x71A1C997>(e);
}

EntityBase* AsEnumSelector(EntityBase* e) __asm__("_Z16CastEntity38BA74P10EntityBase");  // 0x710038BA74
[[gnu::cold]] EntityBase* AsEnumSelector(EntityBase* e) {  // hot
    return CastEntityType<kTypeEnumSelector>(e);
}

EntityBase* AsType528C1159(EntityBase* e) __asm__("_Z16CastEntity38BA2CP10EntityBase");  // 0x710038BA2C
[[gnu::cold]] EntityBase* AsType528C1159(EntityBase* e) {  // hot
    return CastEntityType<kTypeNumber>(e);
}

EntityBase* AsCharacterCollision(EntityBase* e) __asm__("_Z16CastEntity351F24P10EntityBase");  // 0x7100351F24
[[gnu::cold]] EntityBase* AsCharacterCollision(EntityBase* e) {  // hot
    return CastEntityType<kTypeCharacterCollision>(e);
}

EntityBase* AsDamageWatcher(EntityBase* e) __asm__("_Z16CastEntity71AAFCP10EntityBase");  // 0x710071AAFC
[[gnu::cold]] EntityBase* AsDamageWatcher(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeDamageWatcher>(e);
}

[[gnu::cold]] EntityBase* AsType7A38CC26(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x7A38CC26>(e);
}

EntityBase* AsSpiderBallTrack(EntityBase* e) __asm__("_Z16CastEntity68F39CP10EntityBase");  // 0x710068F39C
[[gnu::cold]] EntityBase* AsSpiderBallTrack(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeSpiderBallTrack>(e);
}

EntityBase* AsType3F341A94(EntityBase* e) __asm__("_Z16CastEntity68F358P10EntityBase");  // 0x710068F358
[[gnu::cold]] EntityBase* AsType3F341A94(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x3F341A94>(e);
}

[[gnu::cold]] EntityBase* AsType06E89BE7_2(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x06E89BE7>(e);
}

EntityBase* AsInputActionScope(EntityBase* e) __asm__("_Z16CastEntity55A940P10EntityBase");  // 0x710055A940
[[gnu::cold]] EntityBase* AsInputActionScope(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeInputActionScope>(e);
}

EntityBase* AsType6B3CDB28(EntityBase* e) __asm__("_Z16CastEntity4C142CP10EntityBase");  // 0x71004C142C
[[gnu::cold]] EntityBase* AsType6B3CDB28(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x6B3CDB28>(e);
}

EntityBase* AsType31A6B255(EntityBase* e) __asm__("_Z16CastEntity494698P10EntityBase");  // 0x7100494698
[[gnu::cold]] EntityBase* AsType31A6B255(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x31A6B255>(e);
}

[[gnu::cold]] EntityBase* AsIdRouter(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeIdRouter>(e);
}

EntityBase* AsInputCurvePresets(EntityBase* e) __asm__("_Z16CastEntity64D220P10EntityBase");  // 0x710064D220
[[gnu::cold]] EntityBase* AsInputCurvePresets(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeInputCurvePresets>(e);
}

// 0x7100714480
[[gnu::cold]] EntityBase* AsOwnHealth(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<kTypeOwnHealth>(e);
}

EntityBase* AsTypeD0A316F5(EntityBase* e) __asm__("_Z16CastEntity7134F0P10EntityBase");  // 0x71007134F0
[[gnu::cold]] EntityBase* AsTypeD0A316F5(EntityBase* e) {  // hot
    return CastEntityType<0xD0A316F5>(e);
}

[[gnu::cold]] EntityBase* AsTypeDE991E1E(EntityBase* e) {  // hot
    return CastEntityType<0xDE991E1E>(e);
}

EntityBase* AsSight(EntityBase* e) __asm__("_Z16CastEntity6F6E20P10EntityBase");  // 0x71006F6E20
[[gnu::cold]] EntityBase* AsSight(EntityBase* e) {  // hot
    return CastEntityType<kTypeSight>(e);
}

EntityBase* AsTypeC338FD04(EntityBase* e) __asm__("_Z16CastEntity6F4FB8P10EntityBase");  // 0x71006F4FB8

// 0x71006F4FB8
[[gnu::cold]] EntityBase* AsTypeC338FD04(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<kTypeVariableDisplay>(e);
}

EntityBase* AsTypeEB55251D_2(EntityBase* e) __asm__("_Z16CastEntity6EFFE0P10EntityBase");  // 0x71006EFFE0

// 0x71006EFFE0
[[gnu::cold]] EntityBase* AsTypeEB55251D_2(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xEB55251D>(e);
}

// 0x71006EFF98
[[gnu::cold]] EntityBase* AsTypeEB55251D(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xEB55251D>(e);
}

EntityBase* AsSpawn2(EntityBase* e) __asm__("_Z16CastEntity6E8688P10EntityBase");  // 0x71006E8688
[[gnu::cold]] EntityBase* AsSpawn2(EntityBase* e) {  // hot
    return CastEntityType<kTypeSpawn>(e);
}

EntityBase* AsTypeB0C9B2F9(EntityBase* e) __asm__("_Z16CastEntity6D8B10P10EntityBase");  // 0x71006D8B10
[[gnu::cold]] EntityBase* AsTypeB0C9B2F9(EntityBase* e) {  // hot
    return CastEntityType<0xB0C9B2F9>(e);
}

EntityBase* AsHealthHolder2(EntityBase* e) __asm__("_Z16CastEntity6CE9C0P10EntityBase");  // 0x71006CE9C0
[[gnu::cold]] EntityBase* AsHealthHolder2(EntityBase* e) {  // hot
    return CastEntityType<kTypeHealthHolder>(e);
}

EntityBase* AsSpawn(EntityBase* e) __asm__("_Z16CastEntity6CE574P10EntityBase");  // 0x71006CE574
[[gnu::cold]] EntityBase* AsSpawn(EntityBase* e) {  // hot
    return CastEntityType<kTypeSpawn>(e);
}

[[gnu::cold]] EntityBase* AsSnowWolf(EntityBase* e) {  // hot
    return CastEntityType<kTypeSnowWolf>(e);
}

EntityBase* AsMovement(EntityBase* e) __asm__("_Z16CastEntity6BE93CP10EntityBase");  // 0x71006BE93C
[[gnu::cold]] EntityBase* AsMovement(EntityBase* e) {  // hot
    return CastEntityType<kTypeMovement>(e);
}

EntityBase* AsSpawner2(EntityBase* e) __asm__("_Z16CastEntity6B5E68P10EntityBase");  // 0x71006B5E68
[[gnu::cold]] EntityBase* AsSpawner2(EntityBase* e) {  // hot
    return CastEntityType<kTypeSpawner>(e);
}

EntityBase* AsFollowerValueForwarder2(EntityBase* e)
    __asm__("_Z16CastEntity6B5670P10EntityBase");  // 0x71006B5670
[[gnu::cold]] EntityBase* AsFollowerValueForwarder2(EntityBase* e) {  // hot
    return CastEntityType<kTypeFollowerValueForwarder>(e);
}

[[gnu::cold]] EntityBase* AsTypeC49D730E_2(EntityBase* e) {  // hot
    return CastEntityType<0xC49D730E>(e);
}

EntityBase* AsTypeC49D730E(EntityBase* e) __asm__("_Z16CastEntity6A9394P10EntityBase");  // 0x71006A9394
[[gnu::cold]] EntityBase* AsTypeC49D730E(EntityBase* e) {  // hot
    return CastEntityType<0xC49D730E>(e);
}

EntityBase* AsTelekinetic(EntityBase* e) __asm__("_Z16CastEntity68E6B4P10EntityBase");  // 0x710068E6B4
[[gnu::cold]] EntityBase* AsTelekinetic(EntityBase* e) {  // hot
    return CastEntityType<kTypeTelekinetic>(e);
}

[[gnu::cold]] EntityBase* AsFlinch(EntityBase* e) {  // hot
    return CastEntityType<kTypeFlinch>(e);
}

EntityBase* AsInteraction(EntityBase* e) __asm__("_Z16CastEntity66DDDCP10EntityBase");  // 0x710066DDDC
[[gnu::cold]] EntityBase* AsInteraction(EntityBase* e) {  // hot
    return CastEntityType<kTypeInteraction>(e);
}

EntityBase* AsType84C4EDE1(EntityBase* e) __asm__("_Z16CastEntity65C230P10EntityBase");  // 0x710065C230
[[gnu::cold]] EntityBase* AsType84C4EDE1(EntityBase* e) {  // hot
    return CastEntityType<0x84C4EDE1>(e);
}

[[gnu::cold]] EntityBase* AsTypeB35CAE59(EntityBase* e) {  // hot
    return CastEntityType<0xB35CAE59>(e);
}

EntityBase* AsTypeC1F64515(EntityBase* e) __asm__("_Z16CastEntity63EE98P10EntityBase");  // 0x710063EE98
[[gnu::cold]] EntityBase* AsTypeC1F64515(EntityBase* e) {  // hot
    return CastEntityType<0xC1F64515>(e);
}

[[gnu::cold]] EntityBase* AsSurfaceAttacher(EntityBase* e) {  // hot
    return CastEntityType<kTypeSurfaceAttacher>(e);
}

EntityBase* AsMoveState2(EntityBase* e) __asm__("_Z16CastEntity635B14P10EntityBase");  // 0x7100635B14
[[gnu::cold]] EntityBase* AsMoveState2(EntityBase* e) {  // hot
    return CastEntityType<kTypeMoveState>(e);
}

EntityBase* AsHitReaction(EntityBase* e) __asm__("_Z16CastEntity626504P10EntityBase");  // 0x7100626504
[[gnu::cold]] EntityBase* AsHitReaction(EntityBase* e) {  // hot
    return CastEntityType<kTypeHitReaction>(e);
}

EntityBase* AsMoveState(EntityBase* e) __asm__("_Z16CastEntity61E1A4P10EntityBase");  // 0x710061E1A4
[[gnu::cold]] EntityBase* AsMoveState(EntityBase* e) {  // hot
    return CastEntityType<kTypeMoveState>(e);
}

EntityBase* AsDamage2(EntityBase* e) __asm__("_Z16CastEntity6157A0P10EntityBase");  // 0x71006157A0
[[gnu::cold]] EntityBase* AsDamage2(EntityBase* e) {  // hot
    return CastEntityType<kTypeDamage>(e);
}

EntityBase* AsAnimatedModel2(EntityBase* e) __asm__("_Z16CastEntity6040DCP10EntityBase");  // 0x71006040DC
[[gnu::cold]] EntityBase* AsAnimatedModel2(EntityBase* e) {  // hot
    return CastEntityType<kTypeAnimatedModel>(e);
}

EntityBase* AsType986AD9EA(EntityBase* e) __asm__("_Z16CastEntity5EBE90P10EntityBase");  // 0x71005EBE90
[[gnu::cold]] EntityBase* AsType986AD9EA(EntityBase* e) {  // hot
    return CastEntityType<0x986AD9EA>(e);
}

EntityBase* AsWanderPoint(EntityBase* e) __asm__("_Z16CastEntity5EBC5CP10EntityBase");  // 0x71005EBC5C
[[gnu::cold]] EntityBase* AsWanderPoint(EntityBase* e) {  // hot
    return CastEntityType<kTypeWanderPoint>(e);
}

[[gnu::cold]] EntityBase* AsCollider2(EntityBase* e) {  // hot
    return CastEntityType<kTypeCollider>(e);
}

EntityBase* AsTypeD36B0797(EntityBase* e) __asm__("_Z16CastEntity5C0B08P10EntityBase");  // 0x71005C0B08

// 0x71005C0B08
[[gnu::cold]] EntityBase* AsTypeD36B0797(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0xD36B0797>(e);
}

EntityBase* AsPosture(EntityBase* e) __asm__("_Z16CastEntity5A445CP10EntityBase");  // 0x71005A445C
[[gnu::cold]] EntityBase* AsPosture(EntityBase* e) {  // hot
    return CastEntityType<kTypePosture>(e);
}

EntityBase* AsTurn(EntityBase* e) __asm__("_Z16CastEntity583324P10EntityBase");  // 0x7100583324
[[gnu::cold]] EntityBase* AsTurn(EntityBase* e) {  // hot
    return CastEntityType<kTypeTurn>(e);
}

EntityBase* AsImageWidget(EntityBase* e) __asm__("_Z16CastEntity58238CP10EntityBase");  // 0x710058238C
[[gnu::cold]] EntityBase* AsImageWidget(EntityBase* e) {  // hot
    return CastEntityType<kTypeImageWidget>(e);
}

// 0x710057CB90
[[gnu::cold]] EntityBase* AsSpawner(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeSpawner>(e);
}

EntityBase* AsPositioning(EntityBase* e) __asm__("_Z16CastEntity575D28P10EntityBase");  // 0x7100575D28
[[gnu::cold]] EntityBase* AsPositioning(EntityBase* e) {  // hot
    return CastEntityType<kTypePositioning>(e);
}

EntityBase* AsHealthHolder(EntityBase* e) __asm__("_Z16CastEntity56B8F8P10EntityBase");  // 0x710056B8F8
[[gnu::cold]] EntityBase* AsHealthHolder(EntityBase* e) {  // hot
    return CastEntityType<kTypeHealthHolder>(e);
}

EntityBase* AsScript(EntityBase* e) __asm__("_Z16CastEntity5697D4P10EntityBase");  // 0x71005697D4
[[gnu::cold]] EntityBase* AsScript(EntityBase* e) {  // hot
    return CastEntityType<kTypeScript>(e);
}

EntityBase* AsAnimatedModel(EntityBase* e) __asm__("_Z16CastEntity569370P10EntityBase");  // 0x7100569370
[[gnu::cold]] EntityBase* AsAnimatedModel(EntityBase* e) {  // hot
    return CastEntityType<kTypeAnimatedModel>(e);
}

EntityBase* AsType89066AB4(EntityBase* e) __asm__("_Z16CastEntity55874CP10EntityBase");  // 0x710055874C
[[gnu::cold]] EntityBase* AsType89066AB4(EntityBase* e) {  // hot
    return CastEntityType<0x89066AB4>(e);
}

EntityBase* AsStateMachine(EntityBase* e) __asm__("_Z16CastEntity54BD10P10EntityBase");  // 0x710054BD10
[[gnu::cold]] EntityBase* AsStateMachine(EntityBase* e) {  // hot
    return CastEntityType<kTypeStateMachine>(e);
}

EntityBase* AsType917FD37D(EntityBase* e) __asm__("_Z16CastEntity532730P10EntityBase");  // 0x7100532730
[[gnu::cold]] EntityBase* AsType917FD37D(EntityBase* e) {  // hot
    return CastEntityType<0x917FD37D>(e);
}

EntityBase* AsTypeCB308399(EntityBase* e) __asm__("_Z16CastEntity4E5624P10EntityBase");  // 0x71004E5624
[[gnu::cold]] EntityBase* AsTypeCB308399(EntityBase* e) {  // hot
    return CastEntityType<0xCB308399>(e);
}

EntityBase* AsDamage(EntityBase* e) __asm__("_Z16CastEntity4CB07CP10EntityBase");  // 0x71004CB07C
[[gnu::cold]] EntityBase* AsDamage(EntityBase* e) {  // hot
    return CastEntityType<kTypeDamage>(e);
}

EntityBase* AsTypeB1409466(EntityBase* e) __asm__("_Z16CastEntity49DF68P10EntityBase");  // 0x710049DF68
[[gnu::cold]] EntityBase* AsTypeB1409466(EntityBase* e) {  // hot
    return CastEntityType<0xB1409466>(e);
}

EntityBase* AsHealth2(EntityBase* e) __asm__("_Z16CastEntity48FC5CP10EntityBase");  // 0x710048FC5C

// 0x710048FC5C
[[gnu::cold]] EntityBase* AsHealth2(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeHealth>(e);
}

EntityBase* AsHealth(EntityBase* e) __asm__("_Z16CastEntity3ED408P10EntityBase");  // 0x71003ED408

// 0x71003ED408
[[gnu::cold]] EntityBase* AsHealth(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeHealth>(e);
}

EntityBase* AsTimer(EntityBase* e) __asm__("_Z16CastEntity38B9E4P10EntityBase");  // 0x710038B9E4
[[gnu::cold]] EntityBase* AsTimer(EntityBase* e) {  // hot
    return CastEntityType<kTypeTimer>(e);
}

EntityBase* AsType91C301A5(EntityBase* e) __asm__("_Z16CastEntity38B994P10EntityBase");  // 0x710038B994
[[gnu::cold]] EntityBase* AsType91C301A5(EntityBase* e) {  // hot
    return CastEntityType<kTypeItemSwitch>(e);
}

EntityBase* AsType89F426F2(EntityBase* e) __asm__("_Z16CastEntity385AE4P10EntityBase");  // 0x7100385AE4
[[gnu::cold]] EntityBase* AsType89F426F2(EntityBase* e) {  // hot
    return CastEntityType<kTypeSceneShot>(e);
}

EntityBase* AsFollowerValueForwarder(EntityBase* e)
    __asm__("_Z16CastEntity3485FCP10EntityBase");  // 0x71003485FC
[[gnu::cold]] EntityBase* AsFollowerValueForwarder(EntityBase* e) {  // hot
    return CastEntityType<kTypeFollowerValueForwarder>(e);
}

EntityBase* AsTypeC91DB1DC(EntityBase* e) __asm__("_Z16CastEntity32A484P10EntityBase");  // 0x710032A484
[[gnu::cold]] EntityBase* AsTypeC91DB1DC(EntityBase* e) {  // hot
    return CastEntityType<0xC91DB1DC>(e);
}

EntityBase* AsTypeCA87DA7F(EntityBase* e) __asm__("_Z16CastEntity306264P10EntityBase");  // 0x7100306264

// 0x7100306264
[[gnu::cold]] EntityBase* AsTypeCA87DA7F(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xCA87DA7F>(e);
}

EntityBase* AsCollider(EntityBase* e) __asm__("_Z16CastEntity3000ACP10EntityBase");  // 0x71003000AC
[[gnu::cold]] EntityBase* AsCollider(EntityBase* e) {  // hot
    return CastEntityType<kTypeCollider>(e);
}

EntityBase* AsEmptyGroup(EntityBase* e) __asm__("_Z16CastEntity2E38F8P10EntityBase");  // 0x71002E38F8
[[gnu::cold]] EntityBase* AsEmptyGroup(EntityBase* e) {  // hot
    return CastEntityType<kTypeEmptyGroup>(e);
}

EntityBase* AsTypeD7B10EFD(EntityBase* e) __asm__("_Z16CastEntity7199F0P10EntityBase");  // 0x71007199F0
[[gnu::cold]] EntityBase* AsTypeD7B10EFD(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0xD7B10EFD>(e);
}

EntityBase* AsStageCounter(EntityBase* e) __asm__("_Z16CastEntity48FCA4P10EntityBase");  // 0x710048FCA4
[[gnu::cold]] EntityBase* AsStageCounter(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeStageCounter>(e);
}

EntityBase* AsFloatValue(EntityBase* e) __asm__("_Z16CastEntity38B8C8P10EntityBase");  // 0x710038B8C8
[[gnu::cold]] EntityBase* AsFloatValue(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeFloatValue>(e);
}

EntityBase* AsType51422A18_2(EntityBase* e) __asm__("_Z16CastEntityF8A800P10EntityBase");  // 0x7100F8A800

// 0x7100F8A800
[[gnu::cold]] EntityBase* AsType51422A18_2(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x51422A18>(e);
}

EntityBase* AsAudioStateSelector(EntityBase* e) __asm__("_Z16CastEntity1C89CCP10EntityBase");  // 0x71001C89CC

// x19 saved before the null check, the null result kept in x19: no shrink-wrapping, as in a cold
// (optsize) function
// 0x71001C89CC
[[gnu::cold]] EntityBase* AsAudioStateSelector(EntityBase* e) {
    if (!e || e->GetTypeId() != kTypeAudioStateSelector)
        e = nullptr;
    return e;
}
