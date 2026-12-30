// An entity's live component of the type kTypePlayerBlizzard, cast to that type.
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "shapes/ParamTypedEntity.h"
#include "shapes/ParamCastEntity.h"
#include "world/Entity.h"
#include "world/ParamEntityFind.h"

EntityBase* AsPlayerBlizzard(EntityBase* e) __asm__("Fn_7100831B1C");  // shape member, src/shapes/CastEntityType.h

EntityBase* FindParamLinked(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked831A60PK8ParamSetP11ObjectTable");  // 0x7100831A60

// 0x7100831A60
EntityBase* FindParamLinked(const Entity* entity, EntityWorld* world) {  // hot
    return ParamCastEntity<AsPlayerBlizzard, kTypePlayerBlizzard>(entity, world);  // inline ParamCastEntity
}

// the live object whose handle the set holds under Key, when it reports Key as its type hash
template <u32 Key, bool Twice = false>
[[gnu::always_inline]] inline EntityBase* FindParamLinkedTyped(const Entity* entity, EntityWorld* world) {
    u32 key = Opaque(Key);
    EntityBase* obj = LiveOfType(world, entity->Get(key), key);
    if (!obj)
        return nullptr;
    if (Twice && obj->GetTypeId() != key)
        return nullptr;
    return obj;
}

EntityBase* FindParamLinked7A6FB4(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked7A6FB4PK8ParamSetP11ObjectTable");  // 0x71007A6FB4

// 0x71007A6FB4
EntityBase* FindParamLinked7A6FB4(const Entity* entity, EntityWorld* world) {  // hot
    return ParamTypedEntity<kTypeControlBeam>(entity, world);  // inline ParamTypedEntity
}

EntityBase* FindParamLinked8B34E8(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked8B34E8PK8ParamSetP11ObjectTable");  // 0x71008B34E8

// 0x71008B34E8
EntityBase* FindParamLinked8B34E8(const Entity* entity, EntityWorld* world) {  // hot
    return ParamTypedEntity<kTypeEye>(entity, world);  // inline ParamTypedEntity
}

EntityBase* FindParamLinked7BD6FC(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked7BD6FCPK8ParamSetP11ObjectTable");  // 0x71007BD6FC

EntityBase* FindParamLinked862684(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked862684PK8ParamSetP11ObjectTable");  // 0x7100862684

// the type hash checked twice
// 0x7100862684
EntityBase* FindParamLinked862684(const Entity* entity, EntityWorld* world) {  // hot
    return FindParamEntity(*entity, world, 0x986AD9EA);  // inline FindParamEntity
}

EntityBase* FindParamLinked8C0580(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked8C0580PK8ParamSetP11ObjectTable");  // 0x71008C0580

EntityBase* FindParamLinked93FE4C(const Entity* entity, EntityWorld* world)
    __asm__("_Z21FindParamLinked93FE4CPK8ParamSetP11ObjectTable");  // 0x710093FE4C

struct Counted {
    u8 mUnk000[0x138];
    s32 mCount;  // 0x138
};

bool HasLinkedCount(EntityWorld* world, const Entity* entity)
    __asm__("_Z20HasLinkedCount7ABD80P11ObjectTablePK8ParamSet");  // 0x71007ABD80

// whether the linked kTypeBikeMode object counts above zero (M: the same lookup difference)
// 0x71007ABD80
bool HasLinkedCount(EntityWorld* world, const Entity* entity) {
    EntityBase* obj = FindParamLinkedTyped<kTypeBikeMode, true>(entity, world);
    return obj && ((Counted*)obj)->mCount > 0;
}
