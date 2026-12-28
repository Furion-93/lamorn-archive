// Compares a value of the linked kTypeHealthHolder object against a limit, optionally scaled by another of
// its values. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct ValueSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual f32 GetScale(EntityWorld* world);  // 0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 GetValue(EntityWorld* world);  // 0x78
};

struct ValueSourceObject {
    u8 _00[0x88];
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

static inline ValueSourceObject* FindSource(EntityWorld* world, u32 handle, u32 typeHash) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
    if (!obj || obj->mHandle != handle || !IsAlive(obj))
        return nullptr;
    if (obj->GetTypeId() != typeHash)
        return nullptr;
    return (ValueSourceObject*)obj;
}

bool IsLinkedValueBelowLimit(LimitChecker* self, EntityWorld* world)
    __asm__("_Z23IsLinkedValueBelowLimitP12LimitCheckerP11ObjectTable");  // 0x71002C7A4C

// m: the original copies self/world into callee-saved registers at the start, clang only before the calls
// 0x71002C7A4C
bool IsLinkedValueBelowLimit(LimitChecker* self, EntityWorld* world) {
    if (self->mDisabled)
        return true;  // cold
    u32 hash = Opaque(kTypeHealthHolder);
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
