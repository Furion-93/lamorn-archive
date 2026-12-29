// Casts of a non-null entity to one type (null unless GetTypeId matches). One instance per type;
// names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

EntityBase* AsGrieverRolesNonNull2(EntityBase* e) __asm__("_Z19CastEntityRef7102CCP10EntityBase");  // 0x71007102CC

// 0x71007102CC
EntityBase* AsGrieverRolesNonNull2(EntityBase* e) {
    return e->GetTypeId() == kTypeGrieverRoles ? e : nullptr;
}

EntityBase* AsPsybotManagerNonNull2(EntityBase* e) __asm__("_Z19CastEntityRef70DE00P10EntityBase");  // 0x710070DE00

// 0x710070DE00
EntityBase* AsPsybotManagerNonNull2(EntityBase* e) {
    return e->GetTypeId() == kTypePsybotManager ? e : nullptr;
}

EntityBase* AsTokenPoolNonNull2(EntityBase* e) __asm__("_Z19CastEntityRef700458P10EntityBase");  // 0x7100700458

// 0x7100700458
EntityBase* AsTokenPoolNonNull2(EntityBase* e) {
    return e->GetTypeId() == kTypeTokenPool ? e : nullptr;
}

EntityBase* AsTypeA3B90913NonNull_2(EntityBase* e) __asm__("_Z19CastEntityRef6D3ACCP10EntityBase");  // 0x71006D3ACC

// 0x71006D3ACC
EntityBase* AsTypeA3B90913NonNull_2(EntityBase* e) {
    return e->GetTypeId() == 0xA3B90913 ? e : nullptr;
}

EntityBase* AsCoverPointNonNull(EntityBase* e) __asm__("_Z19CastEntityRef6CBD40P10EntityBase");  // 0x71006CBD40

// 0x71006CBD40
EntityBase* AsCoverPointNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypeCoverPoint ? e : nullptr;
}

EntityBase* AsWanderPointNonNull2(EntityBase* e) __asm__("_Z19CastEntityRef6AD9D4P10EntityBase");  // 0x71006AD9D4

// 0x71006AD9D4
EntityBase* AsWanderPointNonNull2(EntityBase* e) {
    return e->GetTypeId() == kTypeWanderPoint ? e : nullptr;
}

EntityBase* AsGrieverRolesNonNull(EntityBase* e) __asm__("_Z19CastEntityRef65CCD0P10EntityBase");  // 0x710065CCD0

// 0x710065CCD0
EntityBase* AsGrieverRolesNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypeGrieverRoles ? e : nullptr;
}

EntityBase* AsActionPointNonNull(EntityBase* e) __asm__("_Z19CastEntityRef601ED8P10EntityBase");  // 0x7100601ED8

// 0x7100601ED8
EntityBase* AsActionPointNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypeActionPoint ? e : nullptr;
}

EntityBase* AsPsybotManagerNonNull(EntityBase* e) __asm__("_Z19CastEntityRef5FFBD0P10EntityBase");  // 0x71005FFBD0

// 0x71005FFBD0
EntityBase* AsPsybotManagerNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypePsybotManager ? e : nullptr;
}

EntityBase* AsType8C5F6FA1NonNull(EntityBase* e) __asm__("_Z19CastEntityRef5F6E60P10EntityBase");  // 0x71005F6E60

// 0x71005F6E60
EntityBase* AsType8C5F6FA1NonNull(EntityBase* e) {
    return e->GetTypeId() == 0x8C5F6FA1 ? e : nullptr;
}

EntityBase* AsTokenPoolNonNull(EntityBase* e) __asm__("_Z19CastEntityRef5DD7FCP10EntityBase");  // 0x71005DD7FC

// 0x71005DD7FC
EntityBase* AsTokenPoolNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypeTokenPool ? e : nullptr;
}

EntityBase* AsWanderPointNonNull(EntityBase* e) __asm__("_Z19CastEntityRef5C24D8P10EntityBase");  // 0x71005C24D8

// 0x71005C24D8
EntityBase* AsWanderPointNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypeWanderPoint ? e : nullptr;
}

EntityBase* AsTypeA3B90913NonNull(EntityBase* e) __asm__("_Z19CastEntityRef5AE91CP10EntityBase");  // 0x71005AE91C

// 0x71005AE91C
EntityBase* AsTypeA3B90913NonNull(EntityBase* e) {
    return e->GetTypeId() == 0xA3B90913 ? e : nullptr;
}

EntityBase* AsSniperPointNonNull(EntityBase* e) __asm__("_Z19CastEntityRef58FB70P10EntityBase");  // 0x710058FB70

// 0x710058FB70
EntityBase* AsSniperPointNonNull(EntityBase* e) {
    return e->GetTypeId() == kTypeSniperPoint ? e : nullptr;
}


EntityBase* AsTypeA80C06DANonNull(EntityBase* e) __asm__("_Z19CastEntityRefA559C8P10EntityBase");  // 0x7100A559C8

// 0x7100A559C8
EntityBase* AsTypeA80C06DANonNull(EntityBase* e) {
    return e->GetTypeId() == 0xA80C06DA ? e : nullptr;
}
