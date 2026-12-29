// Constructor of a pool view (vtable 0x71017B3528) over a description's buffers: the pointer table
// (+0x40, mPtrCount entries) is cleared and every 32-byte slot (+0x38, mSlotCount) reset. Names are
// guesses.
#include "types.h"

extern u8 kHashTableBaseVtable[] __asm__("g_71017B3528");  // 0x71017B3528

struct Slot {
    u64 mA;       // 0x00
    u64 mB;       // 0x08
    s64 mKey;     // 0x10, -1
    s32 mIndex;   // 0x18, -1
    u16 mFlags;   // 0x1C, 1
    u8 _1E[2];
};

struct Desc {
    u8 _00[8];
    u32 mId;           // 0x08
    s32 mSlotCount;    // 0x0C
    u16 mPtrCount;     // 0x10
    u8 mKind;          // 0x12
    u8 _13[0x25];
    Slot* mSlots;  // 0x38
    void** mPtrs;        // 0x40
};

struct Pool693840 {
    void* mVtable;       // 0x00
    u64 mUnk08;          // 0x08
    u32 mId;             // 0x10
    s32 mFree;           // 0x14, -1
    u16 mPtrCount;       // 0x18
    u16 mKind;           // 0x1A
    s32 mSlotCount;      // 0x1C
    void** mPtrs = nullptr;        // 0x20
    Slot* mSlots = nullptr;  // 0x28

    Pool693840(const Desc* d) __asm__("_ZN10Pool693840C2EPK10Desc693840");  // 0x7100693840
};

// m: register allocation (the original rematerializes -1 instead of keeping the first one) and
// the order of the zero stores
// 0x7100693840
Pool693840::Pool693840(const Desc* d) {
    mVtable = kHashTableBaseVtable;
    mUnk08 = 0;
    mId = d->mId;
    mFree = -1;
    mPtrCount = d->mPtrCount;
    mKind = d->mKind;
    mSlotCount = d->mSlotCount;
    mPtrs = d->mPtrs;
    mSlots = d->mSlots;
    for (u64 i = 0; i < mPtrCount; i++)
        mPtrs[i] = nullptr;  // cold
    for (s64 i = 0; i < mSlotCount; i++) {
        Slot* s = &mSlots[i];  // count 10000
        s->mA = 0;  // count 10000
        s->mB = 0;  // count 10000
        s->mKey = -1;  // count 10000
        s->mIndex = -1;  // count 10000
        s->mFlags = 1;  // count 10000
    }
}
