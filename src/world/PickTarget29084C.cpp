// Picks one entry of an object's candidate list as its target: callbacks may veto the pick, the list is
// rebuilt (Init290BD0) when no index is kept, then the nearest candidate or a random one (the owner's
// LCG) is taken; the candidate must be an alive target entity of type 0x931B692F that accepts the
// owner (Fn_7100291700). Names are guesses.
// build-flags: -fno-builtin-memcpy
#include "game/EntityWorld.h"
#include "util/DefaultId20.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Self29C0D4;
struct Xform29C0D4 {
    f32 m[3][4];  // translation in column 3
};
bool ResolveTarget29C0D4(Self29C0D4* self, EntityWorld* world, s32 index, Xform29C0D4* out);  // 0x710029C0D4

struct Place29084C {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Owner29084C {
    u8 _00[0x38];
    Place29084C* mPlace;  // 0x38
    u8 _40[0x90 - 0x40];
    u32* mRng;            // 0x90
};

struct Config29084C {
    u8 _00[0x49];
    bool mNearest;  // 0x49
};

struct Candidate29084C {
    u32 mHandle;
    s32 mValue;
};

class Filter29084C;
struct Callback29084C {
    Filter29084C* mObj;
    bool (Filter29084C::*mFn)(EntityWorld* world, Owner29084C* owner);
    u64 _18;
};
static_assert(sizeof(Callback29084C) == 0x20);

struct Picker29084C {
    u8 _00[0x20];
    Owner29084C* mOwner;     // 0x20
    u8 _28[8];
    Config29084C* mConfig;   // 0x30
    u8 _38[0x110 - 0x38];
    s32 mCallbackCount;      // 0x110
    Callback29084C* mCallbacks;  // 0x118
    s32 mCount;              // 0x120
    Candidate29084C* mCandidates;  // 0x128
    u8 _130[4];
    s32 mPending;            // 0x134
    u32 mTargetHandle;       // 0x138
    s32 mTargetValue;        // 0x13C
    s32 mIndex;              // 0x140
    f32 mTime;               // 0x144
    f32 mDelay;              // 0x148
    u8 _14C[0x2D0 - 0x14C];
    DefaultId20 mListId;     // 0x2D0
    bool mEnabled;           // 0x2E4
    bool mPaused;            // 0x2E5
    u8 _2E6[0x2EB - 0x2E6];
    bool mKeepValue;         // 0x2EB

    void PickTarget(EntityWorld* world, u32 arg);
};
static_assert(offsetof(Picker29084C, mListId) == 0x2D0);
static_assert(offsetof(Picker29084C, mKeepValue) == 0x2EB);

void InitCandidates290BD0(EntityWorld* world, Owner29084C* owner, u32 arg, DefaultId20* id, u32* rng,
                          s32* list) __asm__("_Z10Init290BD0P9Obj290BD0PhmmmS1_ffffffff");  // 0x7100290BD0
bool AcceptsOwner291700(EntityBase* e, EntityWorld* world, Owner29084C* owner) __asm__("Fn_7100291700");

// FindTypedEntityOnce, inlined in the cold loop as well
[[gnu::always_inline]] static inline EntityBase* FindTarget(EntityWorld* world, u32 handle) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != 0x931B692F)
        e = nullptr;
    return e;
}

static inline Xform29C0D4* XformOf(EntityBase* e) { return *(Xform29C0D4**)(*(u8**)((u8*)e + 0x20) + 0x38); }

// 0x710029084C
void Picker29084C::PickTarget(EntityWorld* world, u32 arg) {  // hot
    Picker29084C* self = this;
    self->mTargetHandle = 0xFFFFFFFF;
    if (!self->mEnabled || self->mPaused)
        return;
    s32 index = self->mIndex;
    Owner29084C* owner = self->mOwner;
    if (index == -1 && self->mListId.w[0] == kDefaultId20.w[0]) {
        if (self->mPending != -1)
            return;
        if (!(self->mTime >= self->mDelay))
            return;
    }
    if (self->mCallbackCount != 0) {
        Callback29084C* cb = self->mCallbacks;  // cold
        Callback29084C* end = cb + self->mCallbackCount;  // cold
        do {
            if (!(cb->mObj->*cb->mFn)(world, owner))  // cold
                return;  // cold
        } while (++cb != end);  // cold
        index = self->mIndex;  // cold
    }
    if (index >= self->mCount)
        self->mIndex = -1;  // cold
    else if (index != -1)
        goto pick;
    {
        u32* rng = owner->mRng;
        InitCandidates290BD0(world, owner, arg, &self->mListId, rng, &self->mCount);
        self->mListId = kDefaultId20;
        s32 count = self->mCount;
        if (count == 0)
            return;
        if (self->mConfig->mNearest) {
            const f32* pos = self->mOwner->mPlace->mPos;  // cold
            f32 x = pos[0], y = pos[1], z = pos[2];  // cold
            f32 best = 3.40282347e+38f;  // cold
            index = -1;  // cold
            for (s64 i = 0; i < self->mCount; ++i) {  // cold
                Candidate29084C* c = &self->mCandidates[i];  // cold
                EntityBase* e = FindTarget(world, c->mHandle);  // cold
                if (!e || (e->mFlags & 0xF8) != 0xD8)  // cold
                    continue;  // cold
                Xform29C0D4 xf;  // cold
                memcpy(&xf, XformOf(e), sizeof(xf));  // cold
                ResolveTarget29C0D4((Self29C0D4*)e, world, c->mValue, &xf);  // cold
                f32 dx = x - xf.m[0][3];  // cold
                f32 dy = y - xf.m[1][3];  // cold
                f32 dz = z - xf.m[2][3];  // cold
                f32 d = dx * dx + dy * dy + dz * dz;  // cold
                if (d < best) {  // cold
                    best = d;  // cold
                    index = (s32)i;  // cold
                }
            }
            if (index != -1)  // cold
                goto pick;  // cold
            count = self->mCount;  // cold
        }
        *rng = *rng * 1103515245 + 12345;
        index = (s32)(*rng >> 16) % count;
    }
pick:
    {
        Candidate29084C* list = self->mCandidates;
        EntityBase* e = FindTarget(world, list[index].mHandle);
        if (!e)
            return;
        if ((e->mFlags & 0xF8) == 0xD8 && AcceptsOwner291700(e, world, self->mOwner)) {
            self->mTargetHandle = e->mHandle;
            self->mTargetValue = list[index].mValue;
            return;
        }
        self->mPending = -1;  // cold
        self->mIndex = -1;  // cold
        if (!self->mKeepValue)  // cold
            self->mTargetValue = -1;  // cold
    }
}
