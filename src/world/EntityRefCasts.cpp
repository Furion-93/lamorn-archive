// Casts of a non-null entity to one type (null unless GetTypeId matches). One instance per type;
// names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

EntityBase* CastEntityRef7102CC(EntityBase* e);  // 0x71007102CC

// 0x71007102CC
EntityBase* CastEntityRef7102CC(EntityBase* e) {
    return e->GetTypeId() == kTypeGrieverRoles ? e : nullptr;
}

EntityBase* CastEntityRef70DE00(EntityBase* e);  // 0x710070DE00

// 0x710070DE00
EntityBase* CastEntityRef70DE00(EntityBase* e) {
    return e->GetTypeId() == kTypePsybotManager ? e : nullptr;
}

EntityBase* CastEntityRef700458(EntityBase* e);  // 0x7100700458

// 0x7100700458
EntityBase* CastEntityRef700458(EntityBase* e) {
    return e->GetTypeId() == kTypeTokenPool ? e : nullptr;
}

EntityBase* CastEntityRef6D3ACC(EntityBase* e);  // 0x71006D3ACC

// 0x71006D3ACC
EntityBase* CastEntityRef6D3ACC(EntityBase* e) {
    return e->GetTypeId() == 0xA3B90913 ? e : nullptr;
}

EntityBase* CastEntityRef6CBD40(EntityBase* e);  // 0x71006CBD40

// 0x71006CBD40
EntityBase* CastEntityRef6CBD40(EntityBase* e) {
    return e->GetTypeId() == kTypeCoverPoint ? e : nullptr;
}

EntityBase* CastEntityRef6AD9D4(EntityBase* e);  // 0x71006AD9D4

// 0x71006AD9D4
EntityBase* CastEntityRef6AD9D4(EntityBase* e) {
    return e->GetTypeId() == kTypeWanderPoint ? e : nullptr;
}

EntityBase* CastEntityRef65CCD0(EntityBase* e);  // 0x710065CCD0

// 0x710065CCD0
EntityBase* CastEntityRef65CCD0(EntityBase* e) {
    return e->GetTypeId() == kTypeGrieverRoles ? e : nullptr;
}

EntityBase* CastEntityRef601ED8(EntityBase* e);  // 0x7100601ED8

// 0x7100601ED8
EntityBase* CastEntityRef601ED8(EntityBase* e) {
    return e->GetTypeId() == kTypeActionPoint ? e : nullptr;
}

EntityBase* CastEntityRef5FFBD0(EntityBase* e);  // 0x71005FFBD0

// 0x71005FFBD0
EntityBase* CastEntityRef5FFBD0(EntityBase* e) {
    return e->GetTypeId() == kTypePsybotManager ? e : nullptr;
}

EntityBase* CastEntityRef5F6E60(EntityBase* e);  // 0x71005F6E60

// 0x71005F6E60
EntityBase* CastEntityRef5F6E60(EntityBase* e) {
    return e->GetTypeId() == 0x8C5F6FA1 ? e : nullptr;
}

EntityBase* CastEntityRef5DD7FC(EntityBase* e);  // 0x71005DD7FC

// 0x71005DD7FC
EntityBase* CastEntityRef5DD7FC(EntityBase* e) {
    return e->GetTypeId() == kTypeTokenPool ? e : nullptr;
}

EntityBase* CastEntityRef5C24D8(EntityBase* e);  // 0x71005C24D8

// 0x71005C24D8
EntityBase* CastEntityRef5C24D8(EntityBase* e) {
    return e->GetTypeId() == kTypeWanderPoint ? e : nullptr;
}

EntityBase* CastEntityRef5AE91C(EntityBase* e);  // 0x71005AE91C

// 0x71005AE91C
EntityBase* CastEntityRef5AE91C(EntityBase* e) {
    return e->GetTypeId() == 0xA3B90913 ? e : nullptr;
}

EntityBase* CastEntityRef58FB70(EntityBase* e);  // 0x710058FB70

// 0x710058FB70
EntityBase* CastEntityRef58FB70(EntityBase* e) {
    return e->GetTypeId() == kTypeSniperPoint ? e : nullptr;
}


EntityBase* CastEntityRefA559C8(EntityBase* e);  // 0x7100A559C8

// 0x7100A559C8
EntityBase* CastEntityRefA559C8(EntityBase* e) {
    return e->GetTypeId() == 0xA80C06DA ? e : nullptr;
}
