// Compares a value of the linked 0x91E6BDC4 object against a limit, optionally scaled by another of
// its values. Names are guesses.
#include "world/ObjectTable.h"
#include "util/Opaque.h"

struct ValueSource {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual f32 GetScale(ObjectTable* world);  // 0x48
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual f32 GetValue(ObjectTable* world);  // 0x78
};

struct ValueSourceObject : WorldObject {
    u8 unk1D[0x88 - 0x1D];
    ValueSource* mSource;  // 0x88
};

struct LimitDesc {
    u8 unk00[8];
    f32 mLimit;    // 0x08
    u8 unk0C[0x10];
    u8 mScaled;    // 0x1C
};

struct LimitChecker {
    u8 unk00[0x30];
    LimitDesc* mDesc;  // 0x30
    u8 unk38[0x5C];
    u32 mSource;       // 0x94
    u8 unk98[0x2A];
    u8 mDisabled;      // 0xC2
};

static inline ValueSourceObject* FindSource(ObjectTable* world, u32 handle, u32 typeHash) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
        return nullptr;
    if (obj->GetTypeHash() != typeHash)
        return nullptr;
    return (ValueSourceObject*)obj;
}

bool IsLinkedValueBelowLimit(LimitChecker* self, ObjectTable* world);  // 0x71002C7A4C

// m: the original copies self/world into callee-saved registers at the start, clang only before the calls
// 0x71002C7A4C
bool IsLinkedValueBelowLimit(LimitChecker* self, ObjectTable* world) {
    if (self->mDisabled)
        return true;  // cold
    u32 hash = Opaque(0x91E6BDC4u);
    f32 limit;
    if (self->mDesc->mScaled) {
        f32 scale = 0.0f;
        if (ValueSourceObject* obj = FindSource(world, self->mSource, hash))
            scale = obj->mSource->GetScale(world);
        limit = scale * self->mDesc->mLimit;
    } else {
        limit = self->mDesc->mLimit;  // cold
    }
    f32 value = 0.0f;
    if (ValueSourceObject* obj = FindSource(world, self->mSource, hash))
        value = obj->mSource->GetValue(world);
    return value <= limit;
}
