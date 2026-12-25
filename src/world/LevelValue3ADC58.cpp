// build-flags: -mllvm -sink-common-insts=false
// 0x71003ADC58: a value picked by level from four values of a linked entity's data (the highest
// positive one at or below the level, else the highest positive one at all). Names are guesses.
#include "game/EntityWorld.h"

struct Values4_3ADC58 {
    f32 m[4];
};

struct LevelData3ADC58 {
    u8 mUnk00[0x524];
    Values4_3ADC58 mValues;  // 0x524
};

struct LinkedEnt3ADC58 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();       // +0x10
    u8 mUnk08[0xC8 - 0x08];
    u32 mOwnerHandle;              // 0xC8
    u8 mUnkCC[0x2E8 - 0xCC];
    LevelData3ADC58** mData;       // 0x2E8
};

struct LevelEnt3ADC58 {
    u8 mUnk00[0x44C];
    f32 mFixedValue;  // 0x44C
    bool mUseFixed;   // 0x450
    s32 mLevel;       // 0x454
    bool mHasLevel;   // 0x458
};

struct LevelCtx3ADC58 {
    u8 mUnk00[0x50];
    s32 mLevel;      // 0x50
    f32 mDefault;    // 0x54
    u8 mUnk58[0x78 - 0x58];
    bool mEnabled;   // 0x78
};

struct LevelOwner3ADC58 {
    u8 mUnk00[0x08];
    LevelCtx3ADC58* mCtx;  // 0x08
    u8 mUnk10[0x18 - 0x10];
    u32 mHandle;           // 0x18
};

static inline LinkedEnt3ADC58* EntityAt3ADC58(EntityEntry* entries, u32 handle) {
    LinkedEnt3ADC58* e = (LinkedEnt3ADC58*)entries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

static inline LevelData3ADC58* DataOf3ADC58(LevelOwner3ADC58* self, EntityEntry* entries) {
    LinkedEnt3ADC58* e = EntityAt3ADC58(entries, self->mHandle);
    return *EntityAt3ADC58(entries, e->mOwnerHandle)->mData;
}

[[gnu::always_inline]] static inline f32 MaxValue3ADC58(LevelOwner3ADC58* self, EntityEntry* entries) {
    LevelCtx3ADC58* c = self->mCtx;
    if (!c->mEnabled)
        return c->mDefault;
    LevelData3ADC58* d = DataOf3ADC58(self, entries);
    if (d->mValues.m[3] > 0.0f)
        return d->mValues.m[3];
    if (d->mValues.m[2] > 0.0f)
        return d->mValues.m[2];
    if (d->mValues.m[1] > 0.0f)
        return d->mValues.m[1];
    return d->mValues.m[0];
}

// 0x71003ADC58
f32 LevelValue3ADC58(LevelOwner3ADC58* self, EntityWorld* world) {
    LevelEnt3ADC58* e = (LevelEnt3ADC58*)FindTypedEntityOnce(world, self->mHandle, 0x228A335D);
    LevelCtx3ADC58* c = self->mCtx;
    if (!c->mEnabled)
        return c->mDefault;  // cold
    if (e->mUseFixed)
        return e->mFixedValue;  // cold
    s32 level;
    if (!e->mHasLevel || (level = e->mLevel) == -1)
        level = c->mLevel;  // cold
    EntityEntry* entries = world->mEntries;
    LevelData3ADC58* d = DataOf3ADC58(self, entries);
    f32 v[4] = {d->mValues.m[0], d->mValues.m[1], d->mValues.m[2], d->mValues.m[3]};
    for (s32 i = level; i > 0; i--) {
        if (v[i - 1] > 0.0f)
            return v[i - 1];
    }
    c = self->mCtx;  // warm
    if (!c->mEnabled)  // warm
        return c->mDefault;  // warm
    d = DataOf3ADC58(self, entries);  // warm
    if (d->mValues.m[3] > 0.0f)  // warm
        return d->mValues.m[3];  // warm
    if (d->mValues.m[2] > 0.0f)  // warm
        return d->mValues.m[2];  // warm
    if (d->mValues.m[1] > 0.0f)  // warm
        return d->mValues.m[1];  // warm
    return d->mValues.m[0];  // warm
}
