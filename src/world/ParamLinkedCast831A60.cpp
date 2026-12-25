// The live object whose handle a parameter set holds under 0xFB5F652A, cast to that type.
// Names are guesses.
#include "world/ObjectTable.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"
#include "shapes/ParamTypedEntity.h"

EntityBase* CastEntityFB5F652A(EntityBase* e) __asm__("Fn_7100831B1C");  // shape member, src/shapes/CastEntityType.h

EntityBase* FindParamLinked831A60(const ParamSet* params, ObjectTable* world);  // 0x7100831A60

// M: known ParamSet lookup difference (the original compares the found key with the end again).
// 0x7100831A60
EntityBase* FindParamLinked831A60(const ParamSet* params, ObjectTable* world) {  // hot
    u32 handle = params->Lookup(0xFB5F652A);
    if (handle == 0xFFFFFFFF)
        return nullptr;  // cold
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return CastEntityFB5F652A(nullptr);  // cold
    return CastEntityFB5F652A((EntityBase*)obj);
}

// the live object whose handle the set holds under Key, when it reports Key as its type hash
template <u32 Key, bool Twice = false>
[[gnu::always_inline]] inline WorldObject* FindParamLinkedTyped(const ParamSet* params, ObjectTable* world) {
    u32 key = Opaque(Key);
    u32 handle = params->Get(key);
    if (handle == 0xFFFFFFFF)
        return nullptr;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;
    if (obj->GetTypeHash() != key)
        return nullptr;
    if (Twice && obj->GetTypeHash() != key)
        return nullptr;
    return obj;
}

WorldObject* FindParamLinked7A6FB4(const ParamSet* params, ObjectTable* world);  // 0x71007A6FB4

// 0x71007A6FB4
WorldObject* FindParamLinked7A6FB4(const ParamSet* params, ObjectTable* world) {  // hot
    return (WorldObject*)ParamTypedEntity<0x7BC4824B>(params, (EntityWorld*)world);  // inline ParamTypedEntity
}

WorldObject* FindParamLinked8B34E8(const ParamSet* params, ObjectTable* world);  // 0x71008B34E8

// 0x71008B34E8
WorldObject* FindParamLinked8B34E8(const ParamSet* params, ObjectTable* world) {  // hot
    return (WorldObject*)ParamTypedEntity<0xC5CE49CA>(params, (EntityWorld*)world);  // inline ParamTypedEntity
}

WorldObject* FindParamLinked7BD6FC(const ParamSet* params, ObjectTable* world);  // 0x71007BD6FC

WorldObject* FindParamLinked862684(const ParamSet* params, ObjectTable* world);  // 0x7100862684

// the type hash checked twice (M: the same lookup difference; the null block sits before the ret)
// 0x7100862684
WorldObject* FindParamLinked862684(const ParamSet* params, ObjectTable* world) {
    return FindParamLinkedTyped<0x986AD9EA, true>(params, world);
}

WorldObject* FindParamLinked8C0580(const ParamSet* params, ObjectTable* world);  // 0x71008C0580

WorldObject* FindParamLinked93FE4C(const ParamSet* params, ObjectTable* world);  // 0x710093FE4C

struct Counted7ABD80 {
    u8 mUnk000[0x138];
    s32 mCount;  // 0x138
};

bool HasLinkedCount7ABD80(ObjectTable* world, const ParamSet* params);  // 0x71007ABD80

// whether the linked 0xAC126D56 object counts above zero (M: the same lookup difference)
// 0x71007ABD80
bool HasLinkedCount7ABD80(ObjectTable* world, const ParamSet* params) {
    WorldObject* obj = FindParamLinkedTyped<0xAC126D56, true>(params, world);
    return obj && ((Counted7ABD80*)obj)->mCount > 0;
}
