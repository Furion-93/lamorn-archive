// Small constructors, getters and copies found bottom-up (next.py). Names are guesses.
#include "math/Types.h"
#include "res/AssetRequest.h"
#include "util/DefaultId20.h"

// --- 0x7100534318: what an asset is asked for with (res/AssetRequest.h)

// 0x7100534318
void ConstructRequest(AssetRequest* self, u32 kind, const AssetGuid* asset, const AssetGuid* sceneKey, u64 unk28) {
    self->mKind = kind;
    self->mAsset = *asset;
    self->mSceneKey = *sceneKey;
    self->mUnk28 = unk28;
}

// --- 0x7100507B04: empty inline buffer (data points at the inline storage at +0xC)
struct InlineBuf {
    u32 mCount;               // 0x00
    u8 mFlag;                 // 0x04
    u32 mUnk08;               // 0x08
    u8 mStorage[0xC0 - 0xC];  // 0x0C
    struct {
        u64 a, b;
    } mUnkC0;                 // 0xC0
    u8* mData;                // 0xD0
};

void InitInlineBuf(InlineBuf* b) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");  // 0x7100507B04

// 0x7100507B04
void InitInlineBuf(InlineBuf* b) {
    b->mCount = 0;
    b->mFlag = 0;
    b->mUnk08 = 0;
    b->mUnkC0 = {};
    b->mData = b->mStorage;
}

// --- 0x7100900490: slot (index + 42) of the 16-byte table behind +8 -> +0x88 -> +0x38
struct Slot {
    void* mValue;
    u64 mUnk08;
};
struct Table {
    u8 mUnk00[0x38];
    Slot* mSlots;  // 0x38
};
struct Inner {
    u8 mUnk00[0x88];
    Table* mTable;  // 0x88
};
struct Outer {
    void* mUnk00;
    Inner* mInner;  // 0x08
};

void* GetSlot(Outer* o, u32 index) __asm__("_Z13GetSlot900490P11Outer900490j");  // 0x7100900490

// 0x7100900490
void* GetSlot(Outer* o, u32 index) {
    u32 slot = index + 42;
    Slot* slots = o->mInner->mTable->mSlots;
    return slots[slot].mValue;
}

// --- 0x710050D1AC: object with vtable 0x71017FDE70 that points at another one (m: the original
// materializes the vtable address after the flag stores)
extern u8 G_71017FDE70[] __asm__("g_71017FDE70");

struct Watcher {
    void* mVtable;  // 0x00
    void* mTarget;  // 0x08
    bool mActive;   // 0x10
    u32 mUnk14;     // 0x14
    bool mUnk18;    // 0x18
};

void InitWatcher(Watcher* w, void* target) __asm__("_Z17InitWatcher50D1ACP13Watcher50D1ACPv");  // 0x710050D1AC

// 0x710050D1AC
void InitWatcher(Watcher* w, void* target) {
    w->mTarget = target;
    w->mUnk14 = 0;
    w->mActive = true;
    w->mUnk18 = false;
    w->mVtable = G_71017FDE70;
}

// --- 0x71005D6A08: a cleared pointer and two default ids
struct IdPair {
    void* mUnk00;    // 0x00
    DefaultId20 mA;  // 0x08
    DefaultId20 mB;  // 0x1C
};

void InitIdPair(IdPair* p) __asm__("_Z16InitIdPair5D6A08P12IdPair5D6A08");  // 0x71005D6A08

// 0x71005D6A08
void InitIdPair(IdPair* p) {
    p->mUnk00 = nullptr;
    p->mA = kDefaultId20;
    p->mB = kDefaultId20;
}

// --- 0x71011CD27C: a default id
void InitDefaultId(DefaultId20* id) __asm__("_Z20InitDefaultId11CD27CP11DefaultId20");  // 0x71011CD27C

// 0x71011CD27C
void InitDefaultId(DefaultId20* id) {
    *id = kDefaultId20;
}

// --- 0x71011D5578: copies two floats

void CopyFloat2(const Vec2* src, Vec2* dst) __asm__("_Z10CopyFloat2PK6Float2PS_");  // 0x71011D5578

// 0x71011D5578
void CopyFloat2(const Vec2* src, Vec2* dst) {
    dst->x = src->x;
    dst->y = src->y;
}

// --- 0x710082C668: object with vtable 0x7101777AB8 and two u32
extern ENGINE_API u8 G_7101777AB8[] __asm__("g_7101777AB8");

struct Pair {
    void* mVtable;  // 0x00
    u32 mA;         // 0x08
    u32 mB;         // 0x0C
};

void InitPair(Pair* p, u32 a, u32 b) __asm__("_Z14InitPair82C668P10Pair82C668jj");  // 0x710082C668

// 0x710082C668
void InitPair(Pair* p, u32 a, u32 b) {
    p->mVtable = G_7101777AB8 + 0x10;
    p->mA = a;
    p->mB = b;
}
