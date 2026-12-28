// World lookups through parameter sets (unk/ParamSet.h) and the object table (world/ObjectTable.h).
// Names are guesses.
#include "world/ObjectTable.h"
#include "shapes/ParamTypedEntity.h"

class HashedObject {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeHash();  // +0x10
    virtual u32 GetKindHash();  // +0x18

    u8 unk08[0x10];
    u32 mId;                   // 0x18
    u8 mFlags;                 // 0x1C, bits 1-2 = state (2 = alive)
    u8 unk1D[3];
    const ParamSet* mParams;   // 0x20
};

static inline HashedObject* LiveObject(ObjectTable* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;  // inline-cold
    HashedObject* obj = (HashedObject*)world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;  // inline-cold
    return obj;
}

struct BlendTimer {
    f32 mValue;   // 0x00
    u8 unk04[4];
    u8 mActive;   // 0x08
    u8 unk09[0x17];
};

struct BlendTarget {
    u8 unk00[100];
    f32 mWeight;  // 0x64
};

struct BlendTargetObject {
    u8 unk00[0x38];
    BlendTarget* mTarget;  // 0x38
};

struct BlendResetOwner {
    u8 unk000[0x908];
    u32 mSource;           // 0x908
    u8 unk90C[0x14];
    BlendTimer mTimers[4];  // 0x920

    void ResetTargetWeight(ObjectTable* world);  // 0x7100002C10
};

// 0x7100002C10
void BlendResetOwner::ResetTargetWeight(ObjectTable* world) {
    u32 source = mSource;
    for (const BlendTimer& t : mTimers) {
        if (t.mActive && t.mValue > 0.0f)
            return;
    }
    HashedObject* obj = LiveObject(world, source);
    if (!obj || obj->GetKindHash() != 0x079E2181 || obj->GetTypeHash() != 0xA36CD908)
        return;
    WorldObject* linked = world->Find(obj->mParams->Get(0x6B091E44), 0x6B091E44);
    if (linked && ((BlendTargetObject*)linked)->mTarget)
        ((BlendTargetObject*)linked)->mTarget->mWeight = 1.0f;
}

extern const u32 kNoChannelId;  // 0x71013CB294

struct ChannelEntry {
    u32 mId;
    u8 unk04[0x7C];
};

struct ChannelTable {
    u8 unk00[0x18];
    s32 mCount;             // 0x18
    u8 unk1C[4];
    ChannelEntry* mEntries;  // 0x20
};

struct ChannelSourceInfo {
    u8 unk00[8];
    u32 mChannel;  // 0x08
};

struct ChannelSourceObject {
    u8 unk00[0x30];
    ChannelSourceInfo* mInfo;  // 0x30
};

struct ChannelLink {
    u8 unk00[0x10];
    u32 mHandle;  // 0x10
};

struct ChannelOwnerObject {
    u8 unk00[0xB8];
    ChannelLink** mLinks;  // 0xB8
    u8 unkC0[0x10];
    s32 mLinkCount;        // 0xD0
};

struct ChannelUser {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[8];
    ChannelTable* mChannels;  // 0x30

    ChannelEntry* FindLinkedChannel(ObjectTable* world);  // 0x7100215620
};

// 0x7100215620
ChannelEntry* ChannelUser::FindLinkedChannel(ObjectTable* world) {
    const u32* id = &kNoChannelId;
    WorldObject* owner = world->Find(mParams->Get(0x3449A5DF), 0x3449A5DF);
    if (owner && ((ChannelOwnerObject*)owner)->mLinkCount != 0) {
        HashedObject* source = LiveObject(world, (*((ChannelOwnerObject*)owner)->mLinks)->mHandle);
        if (source && source->GetTypeHash() == 0xE1E1C49C)
            id = &((ChannelSourceObject*)source)->mInfo->mChannel;
    }
    if (*id == 0x1344B4AA || mChannels->mCount == 0)
        return nullptr;
    for (ChannelEntry *it = mChannels->mEntries, *end = it + mChannels->mCount; it != end; ++it) {
        if (it->mId == *id)
            return it;
    }
    return nullptr;
}

struct LargeChannelEntry {
    u32 mId;
    u8 unk04[0x2E4];
};

struct LargeChannelTable {
    u8 unk00[0x18];
    s32 mCount;                  // 0x18
    u8 unk1C[4];
    LargeChannelEntry* mEntries;  // 0x20
};

struct LargeChannelUser {
    u8 unk00[0x20];
    const ParamSet* mParams;      // 0x20
    u8 unk28[8];
    LargeChannelTable* mChannels;  // 0x30

    LargeChannelEntry* FindLinkedChannel(ObjectTable* world);  // 0x7100253FE0
};

// 0x7100253FE0
LargeChannelEntry* LargeChannelUser::FindLinkedChannel(ObjectTable* world) {
    WorldObject* owner = world->Find(mParams->Get(0x3449A5DF), 0x3449A5DF);
    if (!owner)
        return nullptr;
    const u32* id = &kNoChannelId;
    if (((ChannelOwnerObject*)owner)->mLinkCount != 0) {
        HashedObject* source = LiveObject(world, (*((ChannelOwnerObject*)owner)->mLinks)->mHandle);
        if (source && source->GetTypeHash() == 0xE1E1C49C)
            id = &((ChannelSourceObject*)source)->mInfo->mChannel;
    }
    LargeChannelEntry* begin = mChannels->mEntries;
    LargeChannelEntry* end = begin + mChannels->mCount;
    LargeChannelEntry* it = begin;
    for (; it != end; ++it) {
        if (it->mId == *id)
            break;
    }
    return it != end ? it : nullptr;
}

class ParamSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual const ParamSet* GetParams();  // +0x10
};

struct ResolveLinkObject {
    u8 unk000[0x120];
    u32 mLink;  // 0x120
};

struct ResolvedEntity {
    u8 unk00[0x1C];
    u8 mKind;  // 0x1C, bits 3-7 = 0x1B for the wanted ones
};

struct ResolveGlobals {
    u8 unk000000[0x6F0268];
    ParamUser* mGlobal;  // 0x6F0268
};

struct ResolveSlotTarget {
    u8 unk00[0x20];
    ResolvedEntity* mEntity;  // 0x20
};

const void* ResolveTarget(ObjectTable* world, ParamSource* source, const ParamUser* explicitTarget, s32 mode);  // 0x71001B8E20

// 0x71001B8E20
const void* ResolveTarget(ObjectTable* world, ParamSource* source, const ParamUser* explicitTarget, s32 mode) {
    switch (mode) {
    case 0:
        return source->GetParams();
    case 1:
        return explicitTarget ? *(const void* const*)((const u8*)explicitTarget + 8) : nullptr;
    case 3: {
        const ParamSet* params = source->GetParams();
        WorldObject* obj = world->Find(params->Get(0x2095A979), 0x2095A979);
        if (!obj)
            return nullptr;
        HashedObject* linked = LiveObject(world, ((ResolveLinkObject*)obj)->mLink);
        if (!linked)
            return nullptr;
        ResolvedEntity* entity = ((ResolveSlotTarget*)linked)->mEntity;
        if (entity && (entity->mKind & 0xF8) == 0xD8)
            return entity;
        return nullptr;
    }
    case 2:
        return ((ResolveGlobals*)world)->mGlobal->mParams;
    }
    return nullptr;
}

WorldObject* FindEntityC5CE49CA(ObjectTable* world, u32 handle);  // 0x71001B3C10

// 0x71001B3C10
WorldObject* FindEntityC5CE49CA(ObjectTable* world, u32 handle) {
    HashedObject* obj = LiveObject(world, handle);
    if (!obj || !obj->mParams)
        return nullptr;
    return world->Find(obj->mParams->Get(0xC5CE49CA), 0xC5CE49CA);
}

struct NameRef20 {
    u32 mName;
    u32 mPad[4];
};

struct NameInfo {
    u8 unk00[8];
    u32 mName;  // 0x08
};

struct NamedObject {
    u8 unk00[0x30];
    NameInfo* mInfo;  // 0x30
};

struct NameSource {
    u8 unk000[0x110];
    u32 mName;       // 0x110
    u8 unk114[0x24];
    u8 mHasName;     // 0x138
};

NameRef20 GetSourceName(const NameSource* source, ObjectTable* world, const ParamUser* user);  // 0x710029A2D8

// 0x710029A2D8
NameRef20 GetSourceName(const NameSource* source, ObjectTable* world, const ParamUser* user) {
    NameRef20 r;
    u32 name;
    if (!source->mHasName) {
        WorldObject* obj = world->Find(user->mParams->Get(0x97EE0FEA), 0x97EE0FEA);
        if (!obj) {
            r.mName = 0x1344B4AA;
            r.mPad[0] = r.mPad[1] = r.mPad[2] = r.mPad[3] = 0;
            return r;
        }
        name = ((NamedObject*)obj)->mInfo->mName;
    } else {
        name = source->mName;
    }
    r.mName = name;
    r.mPad[0] = r.mPad[1] = r.mPad[2] = r.mPad[3] = 0;
    return r;
}

// an Itanium member function pointer bound to an object
struct BoundCall {
    void* mObject;  // 0x00
    u64 mFunc;      // 0x08, function or vtable offset
    u64 mAdjust;    // 0x10, this adjustment << 1 | virtual
    u64 unk18;

    f32 Call(ObjectTable* world) const {
        typedef f32 (*Fn)(void*, ObjectTable*);
        void* self = (u8*)mObject + ((s64)mAdjust >> 1);
        Fn fn = (mAdjust & 1) ? *(Fn*)(*(u8**)self + mFunc) : (Fn)mFunc;
        return fn(self, world);
    }
};

struct CallStackObject {
    u8 unk000[0x1C0];
    s32 mCount;          // 0x1C0
    u8 unk1C4[0x2A0 - 0x1C4];
    BoundCall* mCalls;   // 0x2A0
};

f32 CallTopHandler(const ParamSet* params, ObjectTable* world);  // 0x71001D32B0

// 0x71001D32B0
f32 CallTopHandler(const ParamSet* params, ObjectTable* world) {
    WorldObject* obj = world->Find(params->Get(0x97EE0FEA), 0x97EE0FEA);
    if (!obj || ((CallStackObject*)obj)->mCount < 1)
        return 0.0f;
    CallStackObject* stack = (CallStackObject*)obj;
    return stack->mCalls[stack->mCount - 1].Call(world);
}

// the handle comes in a 64-bit register (the low word is the id)
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle);  // 0x71004AE288

// 0x71004AE288: the live object of the handle when its kind hash is 0x7AA90231
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle) {
    HashedObject* obj;
    if ((u32)handle == 0xFFFFFFFF || !(obj = (HashedObject*)world->mSlots[handle & 0x1FFFF].mObject) ||
        obj->mId != (u32)handle || (obj->mFlags & 6) != 2 || obj->GetKindHash() != 0x7AA90231)
        obj = nullptr;  // cold
    return obj;  // hot
}

// what the linked object's +0x120 handle leads to: its part at +0x20, kind bits 3-7 at +0x1C
struct KindedPart {
    u8 unk00[0x1C];
    u8 mKindBits;  // 0x1C, kind in bits 3-7
};

struct PartHolder {
    u8 unk00[0x20];
    KindedPart* mPart;  // 0x20
};

struct LinkedHolderRef {
    u8 unk000[0x120];
    u32 mHolder;  // 0x120, handle
};

KindedPart* FindLinkedPart(ObjectTable* world, const ParamSet* params)
    __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");  // 0x71002DBCD0

// Status M: the last kind test becomes a csel and the not-found key search is laid out differently.
// 0x71002DBCD0: the part (kind 0x1B) of the holder that the 0x2095A979 link points at
KindedPart* FindLinkedPart(ObjectTable* world, const ParamSet* params) {
    WorldObject* linked = world->Find(params->Get(0x2095A979), 0x2095A979);  // inline Find
    if (!linked)
        return nullptr;  // cold
    HashedObject* holder = LiveObject(world, ((LinkedHolderRef*)linked)->mHolder);  // inline LiveObject
    if (!holder)
        return nullptr;  // cold
    KindedPart* part = ((PartHolder*)holder)->mPart;
    if (!part)
        return nullptr;  // cold
    if ((part->mKindBits & 0xF8) != 0xD8)
        return nullptr;  // cold
    return part;
}

struct HandleHolder18 {
    u8 unk00[0x18];
    u32 mHandle;  // 0x18
};

struct HandleSource120764 {
    u8 unk000[8];
    u32 mHandle;                // 0x08, used when neither override is set
    u8 unk00C[0x17C];
    HandleHolder18* mOverride;  // 0x188
    HandleHolder18* mHolder;    // 0x190

    HashedObject* Resolve(ObjectTable* world) const;  // 0x7100120764
};

// Status M: clang shares the ret after the `mov x0, xzr` block (see docs/compiler.md).
// 0x7100120764
HashedObject* HandleSource120764::Resolve(ObjectTable* world) const {
    const u32* handle;
    if (mOverride)
        handle = &mOverride->mHandle;  // cold
    else
        handle = !mHolder ? &mHandle : &mHolder->mHandle;
    u32 h = *handle;
    HashedObject* obj;
    if (h == 0xFFFFFFFF || !(obj = (HashedObject*)world->mSlots[h & 0x1FFFF].mObject) || obj->mId != h ||
        (obj->mFlags & 6) != 2)
        obj = nullptr;  // cold
    return obj;  // hot
}

HashedObject* FindLinked77E8FA5C(ObjectTable* world, u32 handle);  // 0x7100764310

// 0x7100764310
// M: the key search is laid out differently (the original tests the empty set first and branches to the default)
HashedObject* FindLinked77E8FA5C(ObjectTable* world, u32 handle) {
    HashedObject* obj = LiveObject(world, handle);
    if (!obj || !obj->mParams)
        return nullptr;
    return LiveObject(world, obj->mParams->Get(0x77E8FA5C));
}

struct FlaggedObject {
    u8 unk00[0xDBC];
    u32 mStateFlags;  // 0xDBC, bit 15 = disabled
};

HashedObject* FindEnabledLinked77E8FA5C(ObjectTable* world, u32 handle);  // 0x710061738C

// 0x710061738C
// M: as FindLinked77E8FA5C
HashedObject* FindEnabledLinked77E8FA5C(ObjectTable* world, u32 handle) {
    HashedObject* obj = LiveObject(world, handle);
    if (!obj || !obj->mParams)
        return nullptr;
    HashedObject* linked = LiveObject(world, obj->mParams->Get(0x77E8FA5C));
    if (!linked || (linked->mFlags & 0xF8) != 0xD8 || (((FlaggedObject*)linked)->mStateFlags & 0x8000))
        return nullptr;
    return linked;
}

WorldObject* FindParamLinkDD144F63(const ParamSet* params, ObjectTable* world);  // 0x7100AE2D04

// the type hash is checked once here (src/shapes/ParamTypedEntity.h)
// 0x7100AE2D04
WorldObject* FindParamLinkDD144F63(const ParamSet* params, ObjectTable* world) {  // hot
    return (WorldObject*)ParamTypedEntity<0xDD144F63>(params, (EntityWorld*)world);  // inline ParamTypedEntity
}

WorldObject* FindParamLinkB692D28B(const ParamSet* params, ObjectTable* world);  // 0x7100B5D988

