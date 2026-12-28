// Picks the slot an actor goes to: the slots of the last pick (0x9D4, count 0x9D0) that are valid, not in
// `taken`, flagged when `flaggedOnly` and accepted by the host's filter delegate (+0x220) are collected
// (at most 5) and one is chosen at random; without such a slot the first taken one, else the host's own
// choice (Fn_710127A398) or a random one of the last pick. The chosen slot is remembered and, when it is
// free, gets the target's handle and the host's notify delegate (+0x148) is called. Names are guesses.
#include "unk/ParamSet.h"
#include "game/EntityWorld.h"
#include "util/Random.h"

class Host;
struct FilterDelegate {
    Host* mObj;                                        // 0x00
    bool (Host::*mFn)(EntityWorld*, u32, void*, f32);  // 0x08
    void* mExtra;                                      // 0x18

    bool operator==(const FilterDelegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};
struct NotifyDelegate {
    Host* mObj;                                 // 0x00
    void (Host::*mFn)(EntityWorld*, u32, u32);  // 0x08
    void* mExtra;                               // 0x18

    bool operator==(const NotifyDelegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};
struct Hooks {
    u8 _00[0x148];
    NotifyDelegate mNotify;  // 0x148
    u8 _168[0x220 - 0x168];
    FilterDelegate mFilter;  // 0x220
};

struct Ref {
    u32 mId;
    u32 mExtra;
};

struct Slot {
    u8 _00[0x14];
    u32 mHandle;  // 0x14
    u8 _18[6];
    bool mFlagged;  // 0x1E
    u8 _1F[0x34 - 0x1F];
    Ref mTarget;  // 0x34
    u32 mState;          // 0x3C
    u8 _40[8];
    bool mNotified;  // 0x48
    u8 _49[3];
};

struct TakenList {
    s32 mCount;
    s32 mIds[1];
};

struct Random {
    u32 mSeed;
};
struct Config {
    u8 _00[0x90];
    Random* mRandom;  // 0x90
};

struct Picker {
    u8 _00[0x20];
    Config* mConfig;  // 0x20
    u8 _28[0x734 - 0x28];
    Slot mSlots[8];  // 0x734
    u8 _994[0x9D0 - 0x994];
    s32 mLastCount;    // 0x9D0
    s32 mLast[10];     // 0x9D4
    s32 mSlotCount;    // 0x9FC
    u8 _A00[4];
    u8 mFlags;  // 0xA04, bit 4: notified
    u8 _A05[0xAE0 - 0xA05];
    Hooks* mHooks;  // 0xAE0
    u8 _AE8[0xC54 - 0xAE8];
    u32 mOwner;  // 0xC54
};

Ref FindTarget(EntityBase* owner, EntityWorld* world, Random* rng, u32 kind, u32 a,
               u32 b) __asm__("Fn_71008ED2A4");  // 0x71008ED2A4
s32 ChooseSlot(Picker* self, EntityWorld* world, void* target, const bool* flaggedOnly)
    __asm__("Fn_710127A398");  // 0x710127A398

[[gnu::always_inline]] inline u32 NextRandom(Random* rng) {
    rng->mSeed = StepRandom(rng->mSeed);
    return rng->mSeed >> 16;
}

static_assert(sizeof(Slot) == 0x4C);
static_assert(__builtin_offsetof(Picker, mLastCount) == 0x9D0);
static_assert(__builtin_offsetof(Picker, mSlotCount) == 0x9FC);
static_assert(__builtin_offsetof(Picker, mHooks) == 0xAE0);
static_assert(__builtin_offsetof(Picker, mOwner) == 0xC54);

s32 Pick(Picker* self, EntityWorld* world, u32 kind, TakenList* taken,
         const bool* flaggedOnly, f32 reach)
    __asm__("_Z11Pick127A990P13Picker127A990P11ObjectTablejP16TakenList127A990PKbf");

// Status M: equiv EQUAL (99 % / 98 %); registers and block order differ.
static constexpr u32 kMaxPicks = 5;

// one of the last pick's slots that are still possible, at random; null without one
[[gnu::always_inline]] static inline const s32* PickLast(Picker* self, EntityWorld* world, void* target,
                                                         TakenList* taken, const bool* flaggedOnly, f32 reach,
                                                         s32* picks) {
    if (!self->mHooks || !self->mLastCount)
        return nullptr;
    u32 n = 0;
    for (s32 *it = self->mLast, *end = it + self->mLastCount; it != end; ++it) {
        s32 slot = *it;
        if (slot < 0 || slot >= self->mSlotCount)
            continue;
        const u32* takenEnd = (const u32*)taken->mIds + taken->mCount;
        if (FindKey((const u32*)taken->mIds, takenEnd, slot) != takenEnd)
            continue;
        Slot* s = &self->mSlots[(u32)slot];
        if ((*(const u8*)flaggedOnly & 1) && !s->mFlagged)
            continue;
        FilterDelegate& f = self->mHooks->mFilter;
        if (f == FilterDelegate())
            continue;
        if ((f.mObj->*f.mFn)(world, s->mHandle, target, reach) && n < kMaxPicks)
            picks[n++] = slot;
    }
    if ((s32)n < 1)
        return nullptr;
    return &picks[NextRandom(self->mConfig->mRandom) % n];
}

// 0x710127A990
s32 Pick(Picker* self, EntityWorld* world, u32 kind, TakenList* taken,
         const bool* flaggedOnly, f32 reach) {
    EntityBase* owner = world->mEntries[SlotOf(self->mOwner)].mEntity;
    owner->GetTypeId();
    Random* rng = self->mConfig->mRandom;
    Ref ref = FindTarget(owner, world, rng, kind, 0, 1);
    if (ref.mId == kNullHandle) {
        self->mLastCount = 0;
        return -1;
    }
    EntityBase* obj = world->mEntries[SlotOf(ref.mId)].mEntity;
    if (!obj || obj->mHandle != ref.mId || !IsAlive(obj))
        return -1;
    void* target = *(void**)((u8*)obj + 0x20);
    if (!target)
        return -1;
    s32* picks = (s32*)__builtin_alloca(kMaxPicks * sizeof(s32));
    const s32* chosen = PickLast(self, world, target, taken, flaggedOnly, reach, picks);
    if (!chosen && taken->mCount != 0)
        chosen = taken->mIds;
    s32 id;
    if (chosen) {
        id = *chosen;
        if (id == -1)
            return -1;
    } else {
        id = ChooseSlot(self, world, target, flaggedOnly);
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
    Hooks* hooks = self->mHooks;
    if (!hooks)
        return id;
    Slot* s = &self->mSlots[slot];
    if (s->mState == 5 || s->mHandle == kNullHandle)
        return id;
    s->mTarget = ref;
    s->mNotified = (self->mFlags >> 4) & 1;
    NotifyDelegate& d = hooks->mNotify;
    if (d == NotifyDelegate())
        return id;
    (d.mObj->*d.mFn)(world, s->mHandle, ref.mId);
    return id;
}
