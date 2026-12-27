// build-flags: -fno-builtin-memcpy
// ContextInteraction_SearchForInteraction, ..._SearchForInteractionImmediate: picks the interaction that an enemy does
// next (something in the world it can use, class kInteractionClass). Callbacks can forbid it; the list of possible ones
// is made anew unless one is chosen already; then the nearest one is taken, or a random one. It must be active and
// accept the enemy, else the choice is given up. Names are guesses, except those of the script functions.
#include "ai/AiEntity.h"
#include "util/DefaultId20.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Interaction;
struct Matrix34 {
    f32 m[3][4];  // translation in column 3
};
bool GetPlace(Interaction* self, EntityWorld* world, s32 index, Matrix34* out) __asm__(
    "_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");  // 0x710029C0D4

struct SearchProps {
    u8 _00[0x49];
    bool mPicksNearest;  // 0x49
};

struct Candidate {
    u32 mHandle;
    s32 mPlace;
};

class CallbackObject;
struct SearchCallback {
    CallbackObject* mObj;
    bool (CallbackObject::*mFn)(EntityWorld* world, AiEntity* user);
    u64 _18;
};
static_assert(sizeof(SearchCallback) == 0x20);

struct ContextInteraction {
    u8 _00[0x20];
    AiEntity* mEntity;  // 0x20
    u8 _28[8];
    SearchProps* mProps;  // 0x30
    u8 _38[0x110 - 0x38];
    s32 mCallbackCount;          // 0x110
    SearchCallback* mCallbacks;  // 0x118
    s32 mCount;                  // 0x120
    Candidate* mCandidates;      // 0x128
    u8 _130[4];
    s32 mLinkedSource;  // 0x134
    u32 mInteraction;   // 0x138
    s32 mPlace;         // 0x13C
    s32 mCandidate;     // 0x140
    f32 mTime;          // 0x144
    f32 mInterval;      // 0x148
    u8 _14C[0x2D0 - 0x14C];
    DefaultId20 mWantedId;  // 0x2D0
    bool mIsOn;             // 0x2E4
    bool mIsLinkedOnly;     // 0x2E5
    u8 _2E6[0x2EB - 0x2E6];
    bool mKeepsPlace;  // 0x2EB

    void SearchForInteraction(EntityWorld* world, u32 arg) __asm__("_ZN12Picker29084C10PickTargetEP11EntityWorldj");
};
static_assert(offsetof(ContextInteraction, mWantedId) == 0x2D0);
static_assert(offsetof(ContextInteraction, mKeepsPlace) == 0x2EB);

void FindInteractions(EntityWorld* world, AiEntity* user, u32 arg, DefaultId20* id, u32* seed,
                      s32* list) __asm__("_Z10Init290BD0P9Obj290BD0PhmmmS1_ffffffff");  // 0x7100290BD0
bool AcceptsUser(EntityBase* e, EntityWorld* world, AiEntity* user) __asm__("Fn_7100291700");

// FindTypedEntityOnce, inlined in the cold loop as well
[[gnu::always_inline]] static inline EntityBase* FindInteraction(EntityWorld* world, u32 handle) {
    EntityBase* e;
    if (handle == kNoHandle || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != kInteractionClass)
        e = nullptr;
    return e;
}

static inline Matrix34* MatrixOf(EntityBase* e) { return (Matrix34*)EntityOf(e)->mTransform; }

// 0x710029084C
void ContextInteraction::SearchForInteraction(EntityWorld* world, u32 arg) {  // hot
    ContextInteraction* self = this;
    self->mInteraction = 0xFFFFFFFF;
    if (!self->mIsOn || self->mIsLinkedOnly)
        return;
    s32 index = self->mCandidate;
    AiEntity* user = self->mEntity;
    if (index == -1 && self->mWantedId.w[0] == kDefaultId20.w[0]) {
        if (self->mLinkedSource != -1)
            return;
        if (!(self->mTime >= self->mInterval))
            return;
    }
    if (self->mCallbackCount != 0) {
        SearchCallback* callback = self->mCallbacks;            // cold
        SearchCallback* end = callback + self->mCallbackCount;  // cold
        do {
            if (!(callback->mObj->*callback->mFn)(world, user))  // cold
                return;                                          // cold
        } while (++callback != end);  // cold
        index = self->mCandidate;  // cold
    }
    if (index >= self->mCount)
        self->mCandidate = -1;  // cold
    else if (index != -1)
        goto pick;
    {
        u32* seed = &user->mRoom->mSeed;
        FindInteractions(world, user, arg, &self->mWantedId, seed, &self->mCount);
        self->mWantedId = kDefaultId20;
        s32 count = self->mCount;
        if (count == 0)
            return;
        if (self->mProps->mPicksNearest) {
            const f32* pos = &self->mEntity->mTransform->mPos.x;      // cold
            f32 x = pos[0], y = pos[1], z = pos[2];                   // cold
            f32 nearest = 3.40282347e+38f;                            // cold
            index = -1;                                               // cold
            for (s64 i = 0; i < self->mCount; ++i) {                  // cold
                Candidate* c = &self->mCandidates[i];                 // cold
                EntityBase* e = FindInteraction(world, c->mHandle);   // cold
                if (!e || !IsActive(e))                               // cold
                    continue;                                         // cold
                Matrix34 place;                                       // cold
                memcpy(&place, MatrixOf(e), sizeof(place));           // cold
                GetPlace((Interaction*)e, world, c->mPlace, &place);  // cold
                f32 dx = x - place.m[0][3];                           // cold
                f32 dy = y - place.m[1][3];                           // cold
                f32 dz = z - place.m[2][3];                           // cold
                f32 d = dx * dx + dy * dy + dz * dz;                  // cold
                if (d < nearest) {                                    // cold
                    nearest = d;                                      // cold
                    index = (s32)i;                                   // cold
                }
            }
            if (index != -1)       // cold
                goto pick;         // cold
            count = self->mCount;  // cold
        }
        *seed = *seed * 1103515245 + 12345;
        index = (s32)(*seed >> 16) % count;
    }
pick: {
    Candidate* list = self->mCandidates;
    EntityBase* e = FindInteraction(world, list[index].mHandle);
    if (!e)
        return;
    if (IsActive(e) && AcceptsUser(e, world, self->mEntity)) {
        self->mInteraction = e->mHandle;
        self->mPlace = list[index].mPlace;
        return;
    }
    self->mLinkedSource = -1;  // cold
    self->mCandidate = -1;     // cold
    if (!self->mKeepsPlace)    // cold
        self->mPlace = -1;     // cold
}
}
