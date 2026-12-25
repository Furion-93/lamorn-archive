// Small constructors, getters and copies found bottom-up (next.py). Names are guesses.
#include "util/DefaultId20.h"

// --- 0x7100534318: a u32, two 16-byte values and a pointer
struct Value16 {
    u32 w[4];
};
struct Entry534318 {
    u32 mKind;      // 0x00
    Value16 mA;     // 0x04
    Value16 mB;     // 0x14
    void* mOwner;   // 0x28
};

void InitEntry534318(Entry534318* e, u32 kind, const Value16* a, const Value16* b, void* owner);  // 0x7100534318

// 0x7100534318
void InitEntry534318(Entry534318* e, u32 kind, const Value16* a, const Value16* b, void* owner) {
    e->mKind = kind;
    e->mA = *a;
    e->mB = *b;
    e->mOwner = owner;
}

// --- 0x7100507B04: empty inline buffer (data points at the inline storage at +0xC)
struct InlineBuf507B04 {
    u32 mCount;      // 0x00
    u8 mFlag;        // 0x04
    u32 mUnk08;      // 0x08
    u8 mStorage[0xC0 - 0xC];  // 0x0C
    struct {
        u64 a, b;
    } mUnkC0;        // 0xC0
    u8* mData;       // 0xD0
};

void InitInlineBuf507B04(InlineBuf507B04* b);  // 0x7100507B04

// 0x7100507B04
void InitInlineBuf507B04(InlineBuf507B04* b) {
    b->mCount = 0;
    b->mFlag = 0;
    b->mUnk08 = 0;
    b->mUnkC0 = {};
    b->mData = b->mStorage;
}

// --- 0x7100900490: slot (index + 42) of the 16-byte table behind +8 -> +0x88 -> +0x38
struct Slot900490 {
    void* mValue;
    u64 mUnk08;
};
struct Table900490 {
    u8 mUnk00[0x38];
    Slot900490* mSlots;  // 0x38
};
struct Inner900490 {
    u8 mUnk00[0x88];
    Table900490* mTable;  // 0x88
};
struct Outer900490 {
    void* mUnk00;
    Inner900490* mInner;  // 0x08
};

void* GetSlot900490(Outer900490* o, u32 index);  // 0x7100900490

// 0x7100900490
void* GetSlot900490(Outer900490* o, u32 index) {
    u32 slot = index + 42;
    Slot900490* slots = o->mInner->mTable->mSlots;
    return slots[slot].mValue;
}

// --- 0x710050D1AC: object with vtable 0x71017FDE70 that points at another one (m: the original
// materializes the vtable address after the flag stores)
extern u8 G_71017FDE70[] __asm__("g_71017FDE70");

struct Watcher50D1AC {
    void* mVtable;   // 0x00
    void* mTarget;   // 0x08
    bool mActive;    // 0x10
    u32 mUnk14;      // 0x14
    bool mUnk18;     // 0x18
};

void InitWatcher50D1AC(Watcher50D1AC* w, void* target);  // 0x710050D1AC

// 0x710050D1AC
void InitWatcher50D1AC(Watcher50D1AC* w, void* target) {
    w->mTarget = target;
    w->mUnk14 = 0;
    w->mActive = true;
    w->mUnk18 = false;
    w->mVtable = G_71017FDE70;
}

// --- 0x71005D6A08: a cleared pointer and two default ids
struct IdPair5D6A08 {
    void* mUnk00;                 // 0x00
    DefaultId20 mA;               // 0x08
    DefaultId20 mB;               // 0x1C
};

void InitIdPair5D6A08(IdPair5D6A08* p);  // 0x71005D6A08

// 0x71005D6A08
void InitIdPair5D6A08(IdPair5D6A08* p) {
    p->mUnk00 = nullptr;
    p->mA = kDefaultId20;
    p->mB = kDefaultId20;
}

// --- 0x71011CD27C: a default id
void InitDefaultId11CD27C(DefaultId20* id);  // 0x71011CD27C

// 0x71011CD27C
void InitDefaultId11CD27C(DefaultId20* id) {
    *id = kDefaultId20;
}

// --- 0x71011D5578: copies two floats
struct Float2 {
    f32 x, y;
};

void CopyFloat2(const Float2* src, Float2* dst);  // 0x71011D5578

// 0x71011D5578
void CopyFloat2(const Float2* src, Float2* dst) {
    dst->x = src->x;
    dst->y = src->y;
}

// --- 0x710082C668: object with vtable 0x7101777AB8 and two u32
extern ENGINE_API u8 G_7101777AB8[] __asm__("g_7101777AB8");

struct Pair82C668 {
    void* mVtable;  // 0x00
    u32 mA;         // 0x08
    u32 mB;         // 0x0C
};

void InitPair82C668(Pair82C668* p, u32 a, u32 b);  // 0x710082C668

// 0x710082C668
void InitPair82C668(Pair82C668* p, u32 a, u32 b) {
    p->mVtable = G_7101777AB8 + 0x10;
    p->mA = a;
    p->mB = b;
}
