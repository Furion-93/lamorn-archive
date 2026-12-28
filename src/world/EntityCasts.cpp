// Checked casts of an entity to one type (null unless GetTypeId matches). One instance per type;
// names are guesses. The templates (src/shapes/CastEntityType*.h) give the original's four layouts;
// [[gnu::cold]] keeps clang from shrink-wrapping, `// hot` puts the function into the profile.
#include "game/ComponentTypes.h"
#include "shapes/CastEntityType.h"
#include "shapes/CastEntityTypeFramed.h"
#include "shapes/CastEntityTypeNullFirst.h"

EntityBase* CastEntity719A34(EntityBase* e);  // 0x7100719A34
[[gnu::cold]] EntityBase* CastEntity719A34(EntityBase* e) {  // hot
    return CastEntityType<0xFD5075F3>(e);
}

EntityBase* CastEntity7146A0(EntityBase* e);  // 0x71007146A0

// 0x71007146A0
[[gnu::cold]] EntityBase* CastEntity7146A0(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x392DCDF1>(e);
}

EntityBase* CastEntity711B54(EntityBase* e);  // 0x7100711B54

// 0x7100711B54
[[gnu::cold]] EntityBase* CastEntity711B54(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeDamageParts>(e);
}

EntityBase* CastEntity6F9160(EntityBase* e);  // 0x71006F9160
[[gnu::cold]] EntityBase* CastEntity6F9160(EntityBase* e) {  // hot
    return CastEntityType<kTypeCrowdPlaces>(e);
}

EntityBase* CastEntity6F5680(EntityBase* e);  // 0x71006F5680
[[gnu::cold]] EntityBase* CastEntity6F5680(EntityBase* e) {  // hot
    return CastEntityType<0x10F0704A>(e);
}

EntityBase* CastEntity6F557C(EntityBase* e);  // 0x71006F557C
[[gnu::cold]] EntityBase* CastEntity6F557C(EntityBase* e) {  // hot
    return CastEntityType<0x10F0704A>(e);
}

EntityBase* CastEntity6CDC50(EntityBase* e);  // 0x71006CDC50

// 0x71006CDC50
[[gnu::cold]] EntityBase* CastEntity6CDC50(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0xF3133CDF>(e);
}

EntityBase* CastEntity6C621C(EntityBase* e);  // 0x71006C621C
[[gnu::cold]] EntityBase* CastEntity6C621C(EntityBase* e) {  // hot
    return CastEntityType<kTypeCrowdPlaces>(e);
}

EntityBase* CastEntity6B0EF8(EntityBase* e);  // 0x71006B0EF8
[[gnu::cold]] EntityBase* CastEntity6B0EF8(EntityBase* e) {  // hot
    return CastEntityType<0x64BBBBEC>(e);
}

EntityBase* CastEntity6B0DF4(EntityBase* e);  // 0x71006B0DF4
[[gnu::cold]] EntityBase* CastEntity6B0DF4(EntityBase* e) {  // hot
    return CastEntityType<0x64BBBBEC>(e);
}

EntityBase* CastEntity6A0920(EntityBase* e);  // 0x71006A0920
[[gnu::cold]] EntityBase* CastEntity6A0920(EntityBase* e) {  // hot
    return CastEntityType<0x5FF35B9C>(e);
}

EntityBase* CastEntity6A07E4(EntityBase* e);  // 0x71006A07E4

// 0x71006A07E4
[[gnu::cold]] EntityBase* CastEntity6A07E4(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x5FF35B9C>(e);
}

EntityBase* CastEntity6806F8(EntityBase* e);  // 0x71006806F8
[[gnu::cold]] EntityBase* CastEntity6806F8(EntityBase* e) {  // hot
    return CastEntityType<0xF18F27D3>(e);
}

EntityBase* CastEntity67D6A8(EntityBase* e);  // 0x710067D6A8
[[gnu::cold]] EntityBase* CastEntity67D6A8(EntityBase* e) {  // hot
    return CastEntityType<0xFCD5B20F>(e);
}

EntityBase* CastEntity678DB8(EntityBase* e);  // 0x7100678DB8

// 0x7100678DB8
[[gnu::cold]] EntityBase* CastEntity678DB8(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0x06E89BE7>(e);
}

EntityBase* CastEntity678A24(EntityBase* e);  // 0x7100678A24
[[gnu::cold]] EntityBase* CastEntity678A24(EntityBase* e) {  // hot
    return CastEntityType<0x6922FB25>(e);
}

EntityBase* CastEntity678920(EntityBase* e);  // 0x7100678920
[[gnu::cold]] EntityBase* CastEntity678920(EntityBase* e) {  // hot
    return CastEntityType<0x6922FB25>(e);
}

EntityBase* CastEntity673AAC(EntityBase* e);  // 0x7100673AAC

// 0x7100673AAC
[[gnu::cold]] EntityBase* CastEntity673AAC(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0x6755A944>(e);
}

EntityBase* CastEntity673A64(EntityBase* e);  // 0x7100673A64
[[gnu::cold]] EntityBase* CastEntity673A64(EntityBase* e) {  // hot
    return CastEntityType<0x71A1C997>(e);
}

EntityBase* CastEntity65F8EC(EntityBase* e);  // 0x710065F8EC
[[gnu::cold]] EntityBase* CastEntity65F8EC(EntityBase* e) {  // hot
    return CastEntityType<kAberaxWeakPointClass>(e);
}

EntityBase* CastEntity65AC6C(EntityBase* e);  // 0x710065AC6C
[[gnu::cold]] EntityBase* CastEntity65AC6C(EntityBase* e) {  // hot
    return CastEntityType<kTypeCharacterVariant>(e);
}

EntityBase* CastEntity65A44C(EntityBase* e);  // 0x710065A44C
[[gnu::cold]] EntityBase* CastEntity65A44C(EntityBase* e) {  // hot
    return CastEntityType<kAberaxWeakPointClass>(e);
}

EntityBase* CastEntity64F548(EntityBase* e);  // 0x710064F548
[[gnu::cold]] EntityBase* CastEntity64F548(EntityBase* e) {  // hot
    return CastEntityType<0x3FFFCCB4>(e);
}

EntityBase* CastEntity643310(EntityBase* e);  // 0x7100643310
[[gnu::cold]] EntityBase* CastEntity643310(EntityBase* e) {  // hot
    return CastEntityType<kTypeInputBindingSet>(e);
}

EntityBase* CastEntity6389AC(EntityBase* e);  // 0x71006389AC
[[gnu::cold]] EntityBase* CastEntity6389AC(EntityBase* e) {  // hot
    return CastEntityType<0x2D0F036C>(e);
}

EntityBase* CastEntity6201F4(EntityBase* e);  // 0x71006201F4
[[gnu::cold]] EntityBase* CastEntity6201F4(EntityBase* e) {  // hot
    return CastEntityType<0x1A4117AB>(e);
}

EntityBase* CastEntity61C228(EntityBase* e);  // 0x710061C228

// 0x710061C228
[[gnu::cold]] EntityBase* CastEntity61C228(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<kTypeInputConfig>(e);
}

EntityBase* CastEntity619D84(EntityBase* e);  // 0x7100619D84
[[gnu::cold]] EntityBase* CastEntity619D84(EntityBase* e) {  // hot
    return CastEntityType<0x16169AEA>(e);
}

EntityBase* CastEntity616434(EntityBase* e);  // 0x7100616434
[[gnu::cold]] EntityBase* CastEntity616434(EntityBase* e) {  // hot
    return CastEntityType<kTypeSplinePath>(e);
}

EntityBase* CastEntity60E278(EntityBase* e);  // 0x710060E278
[[gnu::cold]] EntityBase* CastEntity60E278(EntityBase* e) {  // hot
    return CastEntityType<0x5112A065>(e);
}

EntityBase* CastEntity60E1E0(EntityBase* e);  // 0x710060E1E0
[[gnu::cold]] EntityBase* CastEntity60E1E0(EntityBase* e) {  // hot
    return CastEntityType<0x5112A065>(e);
}

EntityBase* CastEntity60A9BC(EntityBase* e);  // 0x710060A9BC

// 0x710060A9BC
[[gnu::cold]] EntityBase* CastEntity60A9BC(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeSplinePath>(e);
}

EntityBase* CastEntity605458(EntityBase* e);  // 0x7100605458
[[gnu::cold]] EntityBase* CastEntity605458(EntityBase* e) {  // hot
    return CastEntityType<kTypeSceneCamera>(e);
}

EntityBase* CastEntity5FD19C(EntityBase* e);  // 0x71005FD19C
[[gnu::cold]] EntityBase* CastEntity5FD19C(EntityBase* e) {  // hot
    return CastEntityType<kTypeRestarter>(e);
}

EntityBase* CastEntity5FB774(EntityBase* e);  // 0x71005FB774

// 0x71005FB774
[[gnu::cold]] EntityBase* CastEntity5FB774(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x4490513E>(e);
}

EntityBase* CastEntity5F0D4C(EntityBase* e);  // 0x71005F0D4C
[[gnu::cold]] EntityBase* CastEntity5F0D4C(EntityBase* e) {  // hot
    return CastEntityType<kTypeTargeting>(e);
}

EntityBase* CastEntity5EA650(EntityBase* e);  // 0x71005EA650
[[gnu::cold]] EntityBase* CastEntity5EA650(EntityBase* e) {  // hot
    return CastEntityType<0x51422A18>(e);
}

EntityBase* CastEntity5D060C(EntityBase* e);  // 0x71005D060C
[[gnu::cold]] EntityBase* CastEntity5D060C(EntityBase* e) {  // hot
    return CastEntityType<0x76A933C3>(e);
}

EntityBase* CastEntity5D0508(EntityBase* e);  // 0x71005D0508
[[gnu::cold]] EntityBase* CastEntity5D0508(EntityBase* e) {  // hot
    return CastEntityType<0x76A933C3>(e);
}

EntityBase* CastEntity5C0A88(EntityBase* e);  // 0x71005C0A88
[[gnu::cold]] EntityBase* CastEntity5C0A88(EntityBase* e) {  // hot
    return CastEntityType<0x01B1EBDD>(e);
}

EntityBase* CastEntity5A1CFC(EntityBase* e);  // 0x71005A1CFC
[[gnu::cold]] EntityBase* CastEntity5A1CFC(EntityBase* e) {  // hot
    return CastEntityType<0xF5F41A63>(e);
}

EntityBase* CastEntity5A1CB4(EntityBase* e);  // 0x71005A1CB4
[[gnu::cold]] EntityBase* CastEntity5A1CB4(EntityBase* e) {  // hot
    return CastEntityType<0x392DCDF1>(e);
}

EntityBase* CastEntity55A758(EntityBase* e);  // 0x710055A758
[[gnu::cold]] EntityBase* CastEntity55A758(EntityBase* e) {  // hot
    return CastEntityType<0x3FFFCCB4>(e);
}

EntityBase* CastEntity528D7C(EntityBase* e);  // 0x7100528D7C

// 0x7100528D7C
[[gnu::cold]] EntityBase* CastEntity528D7C(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x49ECFCA2>(e);
}

EntityBase* CastEntity4F06AC(EntityBase* e);  // 0x71004F06AC
[[gnu::cold]] EntityBase* CastEntity4F06AC(EntityBase* e) {  // hot
    return CastEntityType<kTypePhysics>(e);
}

EntityBase* CastEntity4AD63C(EntityBase* e);  // 0x71004AD63C
[[gnu::cold]] EntityBase* CastEntity4AD63C(EntityBase* e) {  // hot
    return CastEntityType<0x3984067F>(e);
}

EntityBase* CastEntity43619C(EntityBase* e);  // 0x710043619C
[[gnu::cold]] EntityBase* CastEntity43619C(EntityBase* e) {  // hot
    return CastEntityType<kTypeCrowdPlaceKeys>(e);
}

EntityBase* CastEntity40438C(EntityBase* e);  // 0x710040438C
[[gnu::cold]] EntityBase* CastEntity40438C(EntityBase* e) {  // hot
    return CastEntityType<kTypeTargetFinder>(e);
}

EntityBase* CastEntity404288(EntityBase* e);  // 0x7100404288
[[gnu::cold]] EntityBase* CastEntity404288(EntityBase* e) {  // hot
    return CastEntityType<kTypeTargetFinder>(e);
}

EntityBase* CastEntity3DDE78(EntityBase* e);  // 0x71003DDE78
[[gnu::cold]] EntityBase* CastEntity3DDE78(EntityBase* e) {  // hot
    return CastEntityType<0x35F10BB1>(e);
}

EntityBase* CastEntity3DDB44(EntityBase* e);  // 0x71003DDB44
[[gnu::cold]] EntityBase* CastEntity3DDB44(EntityBase* e) {  // hot
    return CastEntityType<0x35F10BB1>(e);
}

EntityBase* CastEntity3DC38C(EntityBase* e);  // 0x71003DC38C
[[gnu::cold]] EntityBase* CastEntity3DC38C(EntityBase* e) {  // hot
    return CastEntityType<0x71A1C997>(e);
}

EntityBase* CastEntity38BA74(EntityBase* e);  // 0x710038BA74
[[gnu::cold]] EntityBase* CastEntity38BA74(EntityBase* e) {  // hot
    return CastEntityType<kTypeEnumSelector>(e);
}

EntityBase* CastEntity38BA2C(EntityBase* e);  // 0x710038BA2C
[[gnu::cold]] EntityBase* CastEntity38BA2C(EntityBase* e) {  // hot
    return CastEntityType<0x528C1159>(e);
}

EntityBase* CastEntity351F24(EntityBase* e);  // 0x7100351F24
[[gnu::cold]] EntityBase* CastEntity351F24(EntityBase* e) {  // hot
    return CastEntityType<0x4368E960>(e);
}

EntityBase* CastEntity71AAFC(EntityBase* e);  // 0x710071AAFC
[[gnu::cold]] EntityBase* CastEntity71AAFC(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeDamageWatcher>(e);
}

EntityBase* CastEntity6B23D4(EntityBase* e);  // 0x71006B23D4
[[gnu::cold]] EntityBase* CastEntity6B23D4(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x7A38CC26>(e);
}

EntityBase* CastEntity68F39C(EntityBase* e);  // 0x710068F39C
[[gnu::cold]] EntityBase* CastEntity68F39C(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x2803C40B>(e);
}

EntityBase* CastEntity68F358(EntityBase* e);  // 0x710068F358
[[gnu::cold]] EntityBase* CastEntity68F358(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x3F341A94>(e);
}

EntityBase* CastEntity679224(EntityBase* e);  // 0x7100679224
[[gnu::cold]] EntityBase* CastEntity679224(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x06E89BE7>(e);
}

EntityBase* CastEntity55A940(EntityBase* e);  // 0x710055A940
[[gnu::cold]] EntityBase* CastEntity55A940(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeInputActionScope>(e);
}

EntityBase* CastEntity4C142C(EntityBase* e);  // 0x71004C142C
[[gnu::cold]] EntityBase* CastEntity4C142C(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x6B3CDB28>(e);
}

EntityBase* CastEntity494698(EntityBase* e);  // 0x7100494698
[[gnu::cold]] EntityBase* CastEntity494698(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0x31A6B255>(e);
}

EntityBase* CastEntity3EC838(EntityBase* e);  // 0x71003EC838
[[gnu::cold]] EntityBase* CastEntity3EC838(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeIdRouter>(e);
}

EntityBase* CastEntity64D220(EntityBase* e);  // 0x710064D220
[[gnu::cold]] EntityBase* CastEntity64D220(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeInputCurvePresets>(e);
}

EntityBase* CastEntity714480(EntityBase* e);  // 0x7100714480

// 0x7100714480
[[gnu::cold]] EntityBase* CastEntity714480(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<kTypeOwnHealth>(e);
}

EntityBase* CastEntity7134F0(EntityBase* e);  // 0x71007134F0
[[gnu::cold]] EntityBase* CastEntity7134F0(EntityBase* e) {  // hot
    return CastEntityType<0xD0A316F5>(e);
}

EntityBase* CastEntity700178(EntityBase* e);  // 0x7100700178
[[gnu::cold]] EntityBase* CastEntity700178(EntityBase* e) {  // hot
    return CastEntityType<0xDE991E1E>(e);
}

EntityBase* CastEntity6F6E20(EntityBase* e);  // 0x71006F6E20
[[gnu::cold]] EntityBase* CastEntity6F6E20(EntityBase* e) {  // hot
    return CastEntityType<0xB1A9ECED>(e);
}

EntityBase* CastEntity6F4FB8(EntityBase* e);  // 0x71006F4FB8

// 0x71006F4FB8
[[gnu::cold]] EntityBase* CastEntity6F4FB8(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xC338FD04>(e);
}

EntityBase* CastEntity6EFFE0(EntityBase* e);  // 0x71006EFFE0

// 0x71006EFFE0
[[gnu::cold]] EntityBase* CastEntity6EFFE0(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xEB55251D>(e);
}

EntityBase* CastEntity6EFF98(EntityBase* e);  // 0x71006EFF98

// 0x71006EFF98
[[gnu::cold]] EntityBase* CastEntity6EFF98(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xEB55251D>(e);
}

EntityBase* CastEntity6E8688(EntityBase* e);  // 0x71006E8688
[[gnu::cold]] EntityBase* CastEntity6E8688(EntityBase* e) {  // hot
    return CastEntityType<0xC1C02476>(e);
}

EntityBase* CastEntity6D8B10(EntityBase* e);  // 0x71006D8B10
[[gnu::cold]] EntityBase* CastEntity6D8B10(EntityBase* e) {  // hot
    return CastEntityType<0xB0C9B2F9>(e);
}

EntityBase* CastEntity6CE9C0(EntityBase* e);  // 0x71006CE9C0
[[gnu::cold]] EntityBase* CastEntity6CE9C0(EntityBase* e) {  // hot
    return CastEntityType<kTypeHealthHolder>(e);
}

EntityBase* CastEntity6CE574(EntityBase* e);  // 0x71006CE574
[[gnu::cold]] EntityBase* CastEntity6CE574(EntityBase* e) {  // hot
    return CastEntityType<0xC1C02476>(e);
}

EntityBase* CastEntity6CDD54(EntityBase* e);  // 0x71006CDD54
[[gnu::cold]] EntityBase* CastEntity6CDD54(EntityBase* e) {  // hot
    return CastEntityType<0xAA8E6057>(e);
}

EntityBase* CastEntity6BE93C(EntityBase* e);  // 0x71006BE93C
[[gnu::cold]] EntityBase* CastEntity6BE93C(EntityBase* e) {  // hot
    return CastEntityType<kTypeMovement>(e);
}

EntityBase* CastEntity6B5E68(EntityBase* e);  // 0x71006B5E68
[[gnu::cold]] EntityBase* CastEntity6B5E68(EntityBase* e) {  // hot
    return CastEntityType<kTypeSpawner>(e);
}

EntityBase* CastEntity6B5670(EntityBase* e);  // 0x71006B5670
[[gnu::cold]] EntityBase* CastEntity6B5670(EntityBase* e) {  // hot
    return CastEntityType<kTypeFollowerValueForwarder>(e);
}

EntityBase* CastEntity6A9588(EntityBase* e);  // 0x71006A9588
[[gnu::cold]] EntityBase* CastEntity6A9588(EntityBase* e) {  // hot
    return CastEntityType<0xC49D730E>(e);
}

EntityBase* CastEntity6A9394(EntityBase* e);  // 0x71006A9394
[[gnu::cold]] EntityBase* CastEntity6A9394(EntityBase* e) {  // hot
    return CastEntityType<0xC49D730E>(e);
}

EntityBase* CastEntity68E6B4(EntityBase* e);  // 0x710068E6B4
[[gnu::cold]] EntityBase* CastEntity68E6B4(EntityBase* e) {  // hot
    return CastEntityType<0xB4761087>(e);
}

EntityBase* CastEntity67E018(EntityBase* e);  // 0x710067E018
[[gnu::cold]] EntityBase* CastEntity67E018(EntityBase* e) {  // hot
    return CastEntityType<0x874AA246>(e);
}

EntityBase* CastEntity66DDDC(EntityBase* e);  // 0x710066DDDC
[[gnu::cold]] EntityBase* CastEntity66DDDC(EntityBase* e) {  // hot
    return CastEntityType<kTypeInteraction>(e);
}

EntityBase* CastEntity65C230(EntityBase* e);  // 0x710065C230
[[gnu::cold]] EntityBase* CastEntity65C230(EntityBase* e) {  // hot
    return CastEntityType<0x84C4EDE1>(e);
}

EntityBase* CastEntity65B848(EntityBase* e);  // 0x710065B848
[[gnu::cold]] EntityBase* CastEntity65B848(EntityBase* e) {  // hot
    return CastEntityType<0xB35CAE59>(e);
}

EntityBase* CastEntity63EE98(EntityBase* e);  // 0x710063EE98
[[gnu::cold]] EntityBase* CastEntity63EE98(EntityBase* e) {  // hot
    return CastEntityType<0xC1F64515>(e);
}

EntityBase* CastEntity6388A8(EntityBase* e);  // 0x71006388A8
[[gnu::cold]] EntityBase* CastEntity6388A8(EntityBase* e) {  // hot
    return CastEntityType<0xC8308724>(e);
}

EntityBase* CastEntity635B14(EntityBase* e);  // 0x7100635B14
[[gnu::cold]] EntityBase* CastEntity635B14(EntityBase* e) {  // hot
    return CastEntityType<kTypeMoveState>(e);
}

EntityBase* CastEntity626504(EntityBase* e);  // 0x7100626504
[[gnu::cold]] EntityBase* CastEntity626504(EntityBase* e) {  // hot
    return CastEntityType<0xCDB24FAD>(e);
}

EntityBase* CastEntity61E1A4(EntityBase* e);  // 0x710061E1A4
[[gnu::cold]] EntityBase* CastEntity61E1A4(EntityBase* e) {  // hot
    return CastEntityType<kTypeMoveState>(e);
}

EntityBase* CastEntity6157A0(EntityBase* e);  // 0x71006157A0
[[gnu::cold]] EntityBase* CastEntity6157A0(EntityBase* e) {  // hot
    return CastEntityType<kTypeDamage>(e);
}

EntityBase* CastEntity6040DC(EntityBase* e);  // 0x71006040DC
[[gnu::cold]] EntityBase* CastEntity6040DC(EntityBase* e) {  // hot
    return CastEntityType<kTypeAnimatedModel>(e);
}

EntityBase* CastEntity5EBE90(EntityBase* e);  // 0x71005EBE90
[[gnu::cold]] EntityBase* CastEntity5EBE90(EntityBase* e) {  // hot
    return CastEntityType<0x986AD9EA>(e);
}

EntityBase* CastEntity5EBC5C(EntityBase* e);  // 0x71005EBC5C
[[gnu::cold]] EntityBase* CastEntity5EBC5C(EntityBase* e) {  // hot
    return CastEntityType<0xE262F4AF>(e);
}

EntityBase* CastEntity5C2F14(EntityBase* e);  // 0x71005C2F14
[[gnu::cold]] EntityBase* CastEntity5C2F14(EntityBase* e) {  // hot
    return CastEntityType<kTypeCollider>(e);
}

EntityBase* CastEntity5C0B08(EntityBase* e);  // 0x71005C0B08

// 0x71005C0B08
[[gnu::cold]] EntityBase* CastEntity5C0B08(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0xD36B0797>(e);
}

EntityBase* CastEntity5A445C(EntityBase* e);  // 0x71005A445C
[[gnu::cold]] EntityBase* CastEntity5A445C(EntityBase* e) {  // hot
    return CastEntityType<0x97422C3F>(e);
}

EntityBase* CastEntity583324(EntityBase* e);  // 0x7100583324
[[gnu::cold]] EntityBase* CastEntity583324(EntityBase* e) {  // hot
    return CastEntityType<0x8BB84EB1>(e);
}

EntityBase* CastEntity58238C(EntityBase* e);  // 0x710058238C
[[gnu::cold]] EntityBase* CastEntity58238C(EntityBase* e) {  // hot
    return CastEntityType<kTypeImageWidget>(e);
}

EntityBase* CastEntity57CB90(EntityBase* e);  // 0x710057CB90

// 0x710057CB90
[[gnu::cold]] EntityBase* CastEntity57CB90(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeSpawner>(e);
}

EntityBase* CastEntity575D28(EntityBase* e);  // 0x7100575D28
[[gnu::cold]] EntityBase* CastEntity575D28(EntityBase* e) {  // hot
    return CastEntityType<0xD5DCB013>(e);
}

EntityBase* CastEntity56B8F8(EntityBase* e);  // 0x710056B8F8
[[gnu::cold]] EntityBase* CastEntity56B8F8(EntityBase* e) {  // hot
    return CastEntityType<kTypeHealthHolder>(e);
}

EntityBase* CastEntity5697D4(EntityBase* e);  // 0x71005697D4
[[gnu::cold]] EntityBase* CastEntity5697D4(EntityBase* e) {  // hot
    return CastEntityType<kTypeScript>(e);
}

EntityBase* CastEntity569370(EntityBase* e);  // 0x7100569370
[[gnu::cold]] EntityBase* CastEntity569370(EntityBase* e) {  // hot
    return CastEntityType<kTypeAnimatedModel>(e);
}

EntityBase* CastEntity55874C(EntityBase* e);  // 0x710055874C
[[gnu::cold]] EntityBase* CastEntity55874C(EntityBase* e) {  // hot
    return CastEntityType<0x89066AB4>(e);
}

EntityBase* CastEntity54BD10(EntityBase* e);  // 0x710054BD10
[[gnu::cold]] EntityBase* CastEntity54BD10(EntityBase* e) {  // hot
    return CastEntityType<kTypeStateMachine>(e);
}

EntityBase* CastEntity532730(EntityBase* e);  // 0x7100532730
[[gnu::cold]] EntityBase* CastEntity532730(EntityBase* e) {  // hot
    return CastEntityType<0x917FD37D>(e);
}

EntityBase* CastEntity4E5624(EntityBase* e);  // 0x71004E5624
[[gnu::cold]] EntityBase* CastEntity4E5624(EntityBase* e) {  // hot
    return CastEntityType<0xCB308399>(e);
}

EntityBase* CastEntity4CB07C(EntityBase* e);  // 0x71004CB07C
[[gnu::cold]] EntityBase* CastEntity4CB07C(EntityBase* e) {  // hot
    return CastEntityType<kTypeDamage>(e);
}

EntityBase* CastEntity49DF68(EntityBase* e);  // 0x710049DF68
[[gnu::cold]] EntityBase* CastEntity49DF68(EntityBase* e) {  // hot
    return CastEntityType<0xB1409466>(e);
}

EntityBase* CastEntity48FC5C(EntityBase* e);  // 0x710048FC5C

// 0x710048FC5C
[[gnu::cold]] EntityBase* CastEntity48FC5C(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeHealth>(e);
}

EntityBase* CastEntity3ED408(EntityBase* e);  // 0x71003ED408

// 0x71003ED408
[[gnu::cold]] EntityBase* CastEntity3ED408(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<kTypeHealth>(e);
}

EntityBase* CastEntity38B9E4(EntityBase* e);  // 0x710038B9E4
[[gnu::cold]] EntityBase* CastEntity38B9E4(EntityBase* e) {  // hot
    return CastEntityType<kTypeTimer>(e);
}

EntityBase* CastEntity38B994(EntityBase* e);  // 0x710038B994
[[gnu::cold]] EntityBase* CastEntity38B994(EntityBase* e) {  // hot
    return CastEntityType<0x91C301A5>(e);
}

EntityBase* CastEntity385AE4(EntityBase* e);  // 0x7100385AE4
[[gnu::cold]] EntityBase* CastEntity385AE4(EntityBase* e) {  // hot
    return CastEntityType<0x89F426F2>(e);
}

EntityBase* CastEntity3485FC(EntityBase* e);  // 0x71003485FC
[[gnu::cold]] EntityBase* CastEntity3485FC(EntityBase* e) {  // hot
    return CastEntityType<kTypeFollowerValueForwarder>(e);
}

EntityBase* CastEntity32A484(EntityBase* e);  // 0x710032A484
[[gnu::cold]] EntityBase* CastEntity32A484(EntityBase* e) {  // hot
    return CastEntityType<0xC91DB1DC>(e);
}

EntityBase* CastEntity306264(EntityBase* e);  // 0x7100306264

// 0x7100306264
[[gnu::cold]] EntityBase* CastEntity306264(EntityBase* e) {  // hot
    return CastEntityTypeNullFirst<0xCA87DA7F>(e);
}

EntityBase* CastEntity3000AC(EntityBase* e);  // 0x71003000AC
[[gnu::cold]] EntityBase* CastEntity3000AC(EntityBase* e) {  // hot
    return CastEntityType<kTypeCollider>(e);
}

EntityBase* CastEntity2E38F8(EntityBase* e);  // 0x71002E38F8
[[gnu::cold]] EntityBase* CastEntity2E38F8(EntityBase* e) {  // hot
    return CastEntityType<kTypeEmptyGroup>(e);
}

EntityBase* CastEntity7199F0(EntityBase* e);  // 0x71007199F0
[[gnu::cold]] EntityBase* CastEntity7199F0(EntityBase* e) {  // hot
    return CastEntityTypeFramed<0xD7B10EFD>(e);
}

EntityBase* CastEntity48FCA4(EntityBase* e);  // 0x710048FCA4
[[gnu::cold]] EntityBase* CastEntity48FCA4(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeStageCounter>(e);
}

EntityBase* CastEntity38B8C8(EntityBase* e);  // 0x710038B8C8
[[gnu::cold]] EntityBase* CastEntity38B8C8(EntityBase* e) {  // hot
    return CastEntityTypeFramed<kTypeFloatValue>(e);
}

EntityBase* CastEntityF8A800(EntityBase* e);  // 0x7100F8A800

// 0x7100F8A800
[[gnu::cold]] EntityBase* CastEntityF8A800(EntityBase* e) {  // hot
    return CastEntityTypeNullFirstEq<0x51422A18>(e);
}

EntityBase* CastEntity1C89CC(EntityBase* e);  // 0x71001C89CC

// x19 saved before the null check, the null result kept in x19: no shrink-wrapping, as in a cold
// (optsize) function
// 0x71001C89CC
[[gnu::cold]] EntityBase* CastEntity1C89CC(EntityBase* e) {
    if (!e || e->GetTypeId() != kTypeAudioStateSelector)
        e = nullptr;
    return e;
}
