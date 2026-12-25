// Refreshes the root motion delta of an animation user: it resolves the "UserState.DisableAnimation*Deltas"
// state properties once, copies their bits, takes the root transform (rotation, translation) of the
// animation block, scales the translation and finally calls the registered listeners. Names are guesses.
// M: REAL-EQUAL with tools/synth/AnimDeltas285230.py (90 %); the translation name init with a guard taken is not run.
#include "types.h"
#include "util/String.h"
#include "util/VectorInsert.h"  // placement new

struct HashedCStr6D7B60 {
    String mString;  // 0x00
    u32 mHash;       // 0x18
};
HashedCStr6D7B60 MakeHashedCStr6D7B60(const char* str);  // 0x71006D7B60

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void DestroyHashedCStr285230(void* s) __asm__("Fn_710041D920");  // 0x710041D920

extern u8 g_71017725E0;                                                 // 0x71017725E0
extern HashedCStr6D7B60 gRotationName285230 __asm__("g_710189B310");    // 0x710189B310
extern u64 gRotationGuard285230 __asm__("g_710189B330");                // 0x710189B330
extern HashedCStr6D7B60 gTranslationName285230 __asm__("g_710189B338"); // 0x710189B338
extern u64 gTranslationGuard285230 __asm__("g_710189B358");             // 0x710189B358
extern const char kRotationName285230[] __asm__("g_71013B973B");     // 0x71013B973B "UserState.DisableAnimationRotationDeltas"
extern const char kTranslationName285230[] __asm__("g_71013AC063");  // 0x71013AC063 "UserState.DisableAnimationTranslationDeltas"

struct Vec3f285230 {
    f32 x, y, z;
};
struct Quat285230 {
    f32 w, x, y, z;
};
extern const Quat285230 kIdentityQuat285230 __asm__("g_71013CE3CC");  // 0x71013CE3CC, {1, 0, 0, 0}

struct RootXform285230 {
    Quat285230 mRotation;      // 0x00
    Vec3f285230 mTranslation;  // 0x10
};

struct ScaleSource285230 {
    u8 _00[0x30];
    Vec3f285230 mScale;  // 0x30
};
struct ScaleComp285230 {
    u8 _00[0x10];
    ScaleSource285230* mSource;  // 0x10
};

struct AnimBlock285230 {
    u8 _00[0x26];
    u8 mFlags;                // 0x26
    u8 _27;
    s16 mScaleOffset;         // 0x28
    s16 mXformOffset;         // 0x2A
    u8 _2C[4];
    u32** mPropBits[8];       // 0x30
};

struct PropTable285230 {
    u64 _00;
    u16* mKeys;        // 0x08: count, then the u32 hashes from +8
    s32 mValues[1];    // 0x10
};
struct TypeInfo285230 {
    u8 _00[0x18];
    PropTable285230* mTable;  // 0x18
};
struct ParentType285230 {
    u64 _00;
    PropTable285230* mTable;  // 0x08
};
struct StateType285230 {
    u8 _00[0x18];
    TypeInfo285230* mInfo;     // 0x18
    u8 _20[8];
    ParentType285230* mParent;  // 0x28
};
struct StateCtx285230 {
    u64 _00;
    StateType285230* mType;  // 0x08
    u8 _10[6];
    u16 mBlockOffset;        // 0x16
};

const Vec3f285230* GetScale28597C(const StateCtx285230* ctx) __asm__("Fn_710028597C");  // 0x710028597C

struct Listener285230;
struct ListenerNode285230 {
    u8 _00[0x10];
    ListenerNode285230* mNext;                       // 0x10
    Listener285230* mObject;                         // 0x18
    void (Listener285230::*mFunc)(void* arg, f32 t);  // 0x20
};

struct RootDelta285230 {
    bool mValid;                 // 0x00
    Vec3f285230 mTranslation;   // 0x04
    Quat285230 mRotation;       // 0x10
};

struct AnimUser285230 {
    s32 mRotationProp;            // 0x00
    s32 mTranslationProp;         // 0x04
    RootDelta285230 mDelta;       // 0x08
    ListenerNode285230* mListeners;  // 0x28
    u8 _30[0x24];
    u8 _54_0 : 2;
    u8 mNoTranslation : 1;        // 0x54 bit 2
    u8 mNoRotation : 1;           // 0x54 bit 3
    u8 _54_4 : 4;
    bool mApplyScale;             // 0x55
    bool mResolved;               // 0x56
};

static inline AnimBlock285230* Block285230(const StateCtx285230* ctx) {
    return (AnimBlock285230*)((u8*)ctx + ctx->mBlockOffset);
}

static inline s32 FindIn285230(const PropTable285230* table, u32 hash, bool* found) {
    const u16* keys = table->mKeys;
    u32 n = keys[0];
    const u32* k = (const u32*)(keys + 4);
    for (u32 i = 0; i < n; i++) {
        if (k[i] == hash) {
            *found = true;
            return table->mValues[i];
        }
    }
    *found = false;
    return -1;
}

static inline s32 FindProp285230(const StateCtx285230* ctx, u32 hash) {
    StateType285230* type = ctx->mType;
    bool found;
    s32 v = FindIn285230(type->mInfo->mTable, hash, &found);
    if (found && v != -1)
        return v;
    if (!type->mParent)
        return -1;
    return FindIn285230(type->mParent->mTable, hash, &found);
}

static inline u32 PropBit285230(const AnimBlock285230* block, u32 index) {
    u32** words = block->mPropBits[(index >> 21) & 7];
    if (!words)
        return 0;
    return (words[index & 0x3F][((index >> 11) & 0x1F) + 1] >> ((index >> 6) & 0x1F)) & 1;
}

void UpdateRootDelta285230(AnimUser285230* self, void* arg, const StateCtx285230* ctx, bool inverseScale,
                           f32 t) __asm__("fn_7100285230");  // 0x7100285230

// 0x7100285230
void UpdateRootDelta285230(AnimUser285230* self, void* arg, const StateCtx285230* ctx, bool inverseScale, f32 t) {
    AnimBlock285230* block = Block285230(ctx);
    u8 flags = block->mFlags;
    if (flags == 0 || (u16)block->mXformOffset == 0) {
        RootDelta285230 d{};
        d.mRotation = kIdentityQuat285230;
        self->mDelta = d;
        return;
    }
    if (!(__atomic_load_n((u8*)&gRotationGuard285230, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gRotationGuard285230)) {  // cold
            new (&gRotationName285230) HashedCStr6D7B60(MakeHashedCStr6D7B60(kRotationName285230));  // cold
            RegisterExitHandler(DestroyHashedCStr285230, &gRotationName285230, &g_71017725E0);  // cold
            __cxa_guard_release(&gRotationGuard285230);  // cold
        }
    }
    if (!(__atomic_load_n((u8*)&gTranslationGuard285230, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gTranslationGuard285230)) {  // cold
            new (&gTranslationName285230) HashedCStr6D7B60(MakeHashedCStr6D7B60(kTranslationName285230));  // cold
            RegisterExitHandler(DestroyHashedCStr285230, &gTranslationName285230, &g_71017725E0);  // cold
            __cxa_guard_release(&gTranslationGuard285230);  // cold
        }
    }
    if (!self->mResolved) {
        self->mRotationProp = FindProp285230(ctx, gRotationName285230.mHash);
        self->mTranslationProp = FindProp285230(ctx, gTranslationName285230.mHash);
        self->mResolved = true;
    }
    if (self->mRotationProp != -1)
        self->mNoRotation = PropBit285230(Block285230(ctx), self->mRotationProp);
    if (self->mTranslationProp != -1)
        self->mNoTranslation = PropBit285230(Block285230(ctx), self->mTranslationProp);
    AnimBlock285230* b = Block285230(ctx);
    if (s16 off = b->mXformOffset) {
        const RootXform285230* x = (const RootXform285230*)((u8*)b + off);
        RootDelta285230 d;
        d.mValid = true;
        d.mTranslation = x->mTranslation;
        d.mRotation = x->mRotation;
        self->mDelta = d;
        if (flags & 4) {
            if (inverseScale) {
                const Vec3f285230* s = GetScale28597C(ctx);
                self->mDelta.mTranslation.x = (1.0f / s->x) * self->mDelta.mTranslation.x;
                self->mDelta.mTranslation.y = (1.0f / s->y) * self->mDelta.mTranslation.y;
                self->mDelta.mTranslation.z = (1.0f / s->z) * self->mDelta.mTranslation.z;
            }
            if (self->mApplyScale) {
                AnimBlock285230* b2 = Block285230(ctx);
                ScaleSource285230* src = ((ScaleComp285230*)((u8*)b2 + b2->mScaleOffset))->mSource;
                if (src) {
                    self->mDelta.mTranslation.x *= src->mScale.x;
                    self->mDelta.mTranslation.y *= src->mScale.y;
                    self->mDelta.mTranslation.z *= src->mScale.z;
                }
            }
        }
    }
    for (ListenerNode285230* n = self->mListeners; n;) {
        ListenerNode285230* next = n->mNext;
        (n->mObject->*n->mFunc)(arg, t);
        n = next;
    }
}
