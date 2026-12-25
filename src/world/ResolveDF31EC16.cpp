// Resolves a handle to the 0xDF31EC16 object it is or links to (directly, through its parameter
// object's first entry, or through its 0xDF31EC16 parameter) and returns what that object's
// component (+0x148) reports. Names are guesses.
#include "world/ObjectTable.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"

struct ResolvedTarget;

class TargetComponent {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual ResolvedTarget* GetTarget();  // 0x90
};


struct ResolveParamSet {
    u8 unk000[0xB0];
    u32* mValues;   // 0xB0
    u8 unkB8[0x10];
    s32 mCount;     // 0xC8
    u8 unkCC[4];
    u32* mKeys;     // 0xD0
    u8 unkD8[0x20];
    s32 mLinkCount;              // 0xF8
    u8 unkFC[0x24];
    TargetComponent** mLinks;    // 0x120
};

struct ResolveObject : WorldObject {
    u8 unk1D[3];
    ResolveParamSet* mParams;  // 0x20
    u8 unk28[0x120];
    TargetComponent* mTarget;  // 0x148
};

extern const u32 kParamDefault;  // 0x71013CE3C0

static inline ResolveObject* LiveResolveObject(ObjectTable* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;
    return (ResolveObject*)obj;
}

ResolvedTarget* ResolveTargetDF31EC16(ObjectTable* world, u32 handle);  // 0x71000D2F20

// M: the parameter search keeps the not-found value in another register (see 0x7100295D18)
// 0x71000D2F20
ResolvedTarget* ResolveTargetDF31EC16(ObjectTable* world, u32 handle) {
    u32 hash = Opaque(0xDF31EC16u);
    ResolveObject* obj = LiveResolveObject(world, handle);
    if (obj && obj->GetTypeHash() == hash) {
        if (TargetComponent* c = obj->mTarget)
            return c->GetTarget();
        return nullptr;
    }
    obj = LiveResolveObject(world, handle);
    if (!obj)
        return nullptr;
    ResolveParamSet* params = obj->mParams;
    if (!params)
        return nullptr;
    if (params->mLinkCount != 0 && params->mLinks[0])
        return params->mLinks[0]->GetTarget();
    const u32* begin = params->mKeys;
    const u32* end = begin + params->mCount;
    const u32* it = begin;
    for (; it != end; ++it)
        if (*it == hash)
            break;
    const u32* value = it != end ? &params->mValues[it - begin] : &kParamDefault;
    ResolveObject* linked = LiveResolveObject(world, *value);
    if (linked && linked->GetTypeHash() == hash) {
        if (TargetComponent* c = linked->mTarget)
            return c->GetTarget();
    }
    return nullptr;
}

ResolvedTarget* ResolveParamsDF31EC16(ObjectTable* world, ResolveParamSet* params);  // 0x71005FA4B0

// the parameter-set half of ResolveTargetDF31EC16 (M: the key search loop, see 0x71000D2F20)
// 0x71005FA4B0
ResolvedTarget* ResolveParamsDF31EC16(ObjectTable* world, ResolveParamSet* params) {
    if (params->mLinkCount != 0 && params->mLinks[0])
        return params->mLinks[0]->GetTarget();
    u32 hash = Opaque(0xDF31EC16u);
    const u32* begin = params->mKeys;
    const u32* end = begin + params->mCount;
    const u32* it = FindKey(begin, end, hash);
    const u32* value = &kParamDefault;
    if (it != end)
        value = &params->mValues[it - begin];
    ResolveObject* linked = LiveResolveObject(world, *value);
    if (linked && linked->GetTypeHash() == hash) {
        if (TargetComponent* c = linked->mTarget)
            return c->GetTarget();
    }
    return nullptr;
}
