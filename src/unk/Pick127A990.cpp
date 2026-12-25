// Picks the slot an actor goes to: the slots of the last pick (0x9D4, count 0x9D0) that are valid, not in
// `taken`, flagged when `flaggedOnly` and accepted by the host's filter delegate (+0x220) are collected
// (at most 5) and one is chosen at random; without such a slot the first taken one, else the host's own
// choice (Fn_710127A398) or a random one of the last pick. The chosen slot is remembered and, when it is
// free, gets the target's handle and the host's notify delegate (+0x148) is called. Names are guesses.
#include "unk/ParamSet.h"
#include "world/ObjectTable.h"

class Host127A990;
struct FilterDelegate127A990 {
    Host127A990* mObj;                                            // 0x00
    bool (Host127A990::*mFn)(ObjectTable*, u32, void*, f32);      // 0x08
    void* mExtra;                                                 // 0x18

    bool operator==(const FilterDelegate127A990& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};
struct NotifyDelegate127A990 {
    Host127A990* mObj;                                     // 0x00
    void (Host127A990::*mFn)(ObjectTable*, u32, u32);      // 0x08
    void* mExtra;                                          // 0x18

    bool operator==(const NotifyDelegate127A990& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};
struct Hooks127A990 {
    u8 _00[0x148];
    NotifyDelegate127A990 mNotify;  // 0x148
    u8 _168[0x220 - 0x168];
    FilterDelegate127A990 mFilter;  // 0x220
};

struct Ref127A990 {
    u32 mId;
    u32 mExtra;
};

struct Slot127A990 {
    u8 _00[0x14];
    u32 mHandle;  // 0x14
    u8 _18[6];
    bool mFlagged;  // 0x1E
    u8 _1F[0x34 - 0x1F];
    Ref127A990 mTarget;  // 0x34
    u32 mState;          // 0x3C
    u8 _40[8];
    bool mNotified;  // 0x48
    u8 _49[3];
};

struct TakenList127A990 {
    s32 mCount;
    s32 mIds[1];
};

struct Random127A990 {
    u32 mSeed;
};
struct Config127A990 {
    u8 _00[0x90];
    Random127A990* mRandom;  // 0x90
};

struct Picker127A990 {
    u8 _00[0x20];
    Config127A990* mConfig;  // 0x20
    u8 _28[0x734 - 0x28];
    Slot127A990 mSlots[8];  // 0x734
    u8 _994[0x9D0 - 0x994];
    s32 mLastCount;    // 0x9D0
    s32 mLast[10];     // 0x9D4
    s32 mSlotCount;    // 0x9FC
    u8 _A00[4];
    u8 mFlags;  // 0xA04, bit 4: notified
    u8 _A05[0xAE0 - 0xA05];
    Hooks127A990* mHooks;  // 0xAE0
    u8 _AE8[0xC54 - 0xAE8];
    u32 mOwner;  // 0xC54
};

Ref127A990 FindTarget127A990(WorldObject* owner, ObjectTable* world, Random127A990* rng, u32 kind, u32 a,
                             u32 b) __asm__("Fn_71008ED2A4");  // 0x71008ED2A4
s32 ChooseSlot127A990(Picker127A990* self, ObjectTable* world, void* target, const bool* flaggedOnly)
    __asm__("Fn_710127A398");  // 0x710127A398

[[gnu::always_inline]] inline u32 NextRandom(Random127A990* rng) {
    rng->mSeed = rng->mSeed * 0x41C64E6D + 12345;
    return rng->mSeed >> 16;
}

static_assert(sizeof(Slot127A990) == 0x4C);
static_assert(__builtin_offsetof(Picker127A990, mLastCount) == 0x9D0);
static_assert(__builtin_offsetof(Picker127A990, mSlotCount) == 0x9FC);
static_assert(__builtin_offsetof(Picker127A990, mHooks) == 0xAE0);
static_assert(__builtin_offsetof(Picker127A990, mOwner) == 0xC54);

s32 Pick127A990(Picker127A990* self, ObjectTable* world, u32 kind, TakenList127A990* taken,
                const bool* flaggedOnly, f32 reach);

// Status M: equiv EQUAL (99 % / 98 %); registers and block order differ.
// 0x710127A990
s32 Pick127A990(Picker127A990* self, ObjectTable* world, u32 kind, TakenList127A990* taken,
                const bool* flaggedOnly, f32 reach) {
    WorldObject* owner = world->mSlots[self->mOwner & 0x1FFFF].mObject;
    owner->GetTypeHash();
    Random127A990* rng = self->mConfig->mRandom;
    Ref127A990 ref = FindTarget127A990(owner, world, rng, kind, 0, 1);
    if (ref.mId == 0xFFFFFFFF) {
        self->mLastCount = 0;
        return -1;
    }
    WorldObject* obj = world->mSlots[ref.mId & 0x1FFFF].mObject;
    if (!obj || obj->mId != ref.mId || (obj->mFlags & 6) != 2)
        return -1;
    void* target = *(void**)((u8*)obj + 0x20);
    if (!target)
        return -1;
    s32* picks = (s32*)__builtin_alloca(5 * sizeof(s32));
    const s32* chosen;
    s32 id;
    if (self->mHooks && self->mLastCount) {
        u32 n = 0;
        for (s32 *it = self->mLast, *end = it + self->mLastCount; it != end; ++it) {
            s32 slot = *it;
            if (slot < 0 || slot >= self->mSlotCount)
                continue;
            if (FindKey((const u32*)taken->mIds, (const u32*)taken->mIds + taken->mCount, slot) !=
                (const u32*)taken->mIds + taken->mCount)
                continue;
            Slot127A990* s = &self->mSlots[(u32)slot];
            if ((*(const u8*)flaggedOnly & 1) && !s->mFlagged)
                continue;
            FilterDelegate127A990& f = self->mHooks->mFilter;
            if (f == FilterDelegate127A990())
                continue;
            if ((f.mObj->*f.mFn)(world, s->mHandle, target, reach) && n <= 4)
                picks[n++] = slot;
        }
        if ((s32)n >= 1) {
            chosen = &picks[NextRandom(rng) % n];
            goto have;
        }
    }
    if (taken->mCount != 0) {
        chosen = taken->mIds;
    have:
        id = *chosen;
        if (id == -1)
            return -1;
    } else {
        id = ChooseSlot127A990(self, world, target, flaggedOnly);
        if (id == -1) {
            if (!self->mLastCount)
                return -1;
            id = (s32)NextRandom(rng) % self->mLastCount;
        }
    }
    self->mLastCount = 0;
    s32 slot;
    if (id < 0 || id >= self->mSlotCount) {
        slot = self->mLast[0];
    } else {
        self->mLast[0] = id;
        self->mLastCount = 1;
        slot = id;
    }
    Hooks127A990* hooks = self->mHooks;
    if (!hooks)
        return id;
    Slot127A990* s = &self->mSlots[slot];
    if (s->mState == 5 || s->mHandle == 0xFFFFFFFF)
        return id;
    s->mTarget = ref;
    s->mNotified = (self->mFlags >> 4) & 1;
    NotifyDelegate127A990& d = hooks->mNotify;
    if (d == NotifyDelegate127A990())
        return id;
    (d.mObj->*d.mFn)(world, s->mHandle, ref.mId);
    return id;
}
