// build-flags: -mllvm -sink-common-insts=false
// 0x71003ADC58: a value picked by level from four values of a linked entity's data (the highest
// positive one at or below the level, else the highest positive one at all). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct Values4 {
    f32 m[4];
};

struct LevelData {
    u8 mUnk00[0x524];
    Values4 mValues;  // 0x524
};

struct LinkedEnt {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10
    u8 mUnk08[0xC8 - 0x08];
    u32 mOwnerHandle;         // 0xC8
    u8 mUnkCC[0x2E8 - 0xCC];
    LevelData** mData;        // 0x2E8
};

struct LevelEnt {
    u8 mUnk00[0x44C];
    f32 mFixedValue;  // 0x44C
    bool mUseFixed;   // 0x450
    s32 mLevel;       // 0x454
    bool mHasLevel;   // 0x458
};

struct LevelCtx {
    u8 mUnk00[0x50];
    s32 mLevel;      // 0x50
    f32 mDefault;    // 0x54
    u8 mUnk58[0x78 - 0x58];
    bool mEnabled;   // 0x78
};

struct LevelOwner {
    u8 mUnk00[0x08];
    LevelCtx* mCtx;  // 0x08
    u8 mUnk10[0x18 - 0x10];
    u32 mHandle;     // 0x18
};

static inline LinkedEnt* EntityAt(EntityEntry* entries, u32 handle) {
    LinkedEnt* e = (LinkedEnt*)entries[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return e;
}

static inline LevelData* DataOf(LevelOwner* self, EntityEntry* entries) {
    LinkedEnt* e = EntityAt(entries, self->mHandle);
    return *EntityAt(entries, e->mOwnerHandle)->mData;
}

[[gnu::always_inline]] static inline f32 MaxValue(LevelOwner* self, EntityEntry* entries) {
    LevelCtx* c = self->mCtx;
    if (!c->mEnabled)
        return c->mDefault;
    LevelData* d = DataOf(self, entries);
    if (d->mValues.m[3] > 0.0f)
        return d->mValues.m[3];
    if (d->mValues.m[2] > 0.0f)
        return d->mValues.m[2];
    if (d->mValues.m[1] > 0.0f)
        return d->mValues.m[1];
    return d->mValues.m[0];
}

f32 LevelValue(LevelOwner* self, EntityWorld* world)
    __asm__("_Z16LevelValue3ADC58P16LevelOwner3ADC58P11EntityWorld");

// 0x71003ADC58
f32 LevelValue(LevelOwner* self, EntityWorld* world) {
    LevelEnt* e = (LevelEnt*)FindTypedEntityOnce(world, self->mHandle, kTypeNavigation);
    LevelCtx* c = self->mCtx;
    if (!c->mEnabled)
        return c->mDefault;  // cold
    if (e->mUseFixed)
        return e->mFixedValue;  // cold
    s32 level;
    if (!e->mHasLevel || (level = e->mLevel) == -1)
        level = c->mLevel;  // cold
    EntityEntry* entries = world->mEntries;
    LevelData* d = DataOf(self, entries);
    f32 v[4] = {d->mValues.m[0], d->mValues.m[1], d->mValues.m[2], d->mValues.m[3]};
    for (s32 i = level; i > 0; i--) {
        if (v[i - 1] > 0.0f)
            return v[i - 1];
    }
    c = self->mCtx;  // warm
    if (!c->mEnabled)  // warm
        return c->mDefault;  // warm
    d = DataOf(self, entries);  // warm
    if (d->mValues.m[3] > 0.0f)  // warm
        return d->mValues.m[3];  // warm
    if (d->mValues.m[2] > 0.0f)  // warm
        return d->mValues.m[2];  // warm
    if (d->mValues.m[1] > 0.0f)  // warm
        return d->mValues.m[1];  // warm
    return d->mValues.m[0];  // warm
}
