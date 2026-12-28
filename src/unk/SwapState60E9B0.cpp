// Swaps two 0x370-byte states (std::swap: a temporary moved from a, a moved from b, b moved from the
// temporary). A state holds a 21-byte header, a two-ended array of up to 20 {16-byte, 8-byte} entries
// (filled from the front and from the back), a 0x38-byte block, up to 2 0x30-byte entries, up to 4
// 16-byte entries (the entry block move-assigns only to another object; moving clears the source's
// counts) and two plain blocks. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
// memcpy as a plain call (the original never expands these copies inline)
void CopyBytes(void* dst, const void* src, size_t n) __asm__("memcpy");
extern "C" void* memset(void* dst, int c, size_t n);

struct Pair {
    u64 a;
    u64 b;
};

// up to 20 entries, mFront of them from index 0 up and mBack from index 19 down
struct TwoEnded {
    u64 m00;          // 0x00
    u64 m08;          // 0x08
    u32 m10;          // 0x10
    u16 mFront;       // 0x14
    u16 mBack;        // 0x16
    Pair mPairs[20];  // 0x18
    u64 mValues[20];  // 0x158

    void MoveFrom(TwoEnded& o) {
        m00 = o.m00;
        m08 = o.m08;
        m10 = o.m10;
        u16 front = o.mFront;
        u16 back = o.mBack;
        mFront = front;
        mBack = back;
        for (u32 i = 0; i < front; i++) {
            mPairs[i] = o.mPairs[i];
            mValues[i] = o.mValues[i];
        }
        if (back != 0) {
            for (u32 i = 20 - back; i < 20; i++) {
                mPairs[i] = o.mPairs[i];
                mValues[i] = o.mValues[i];
            }
        }
    }
};

// 16 bytes at a 4-byte boundary
struct Quad {
    u32 w[4];
};

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Entry30 {
    u8 mData[0x30];
};

struct Entries {
    s32 mCount;         // 0x00
    Entry30 mItems[2];  // 0x04
    u16 mTag;           // 0x64
    s32 mCount2;        // 0x68
    Quad mItems2[4];    // 0x6C (0x2C0 in the state)

    Entries(Entries& o) {
        mCount = o.mCount;
        if (mCount >= 1)
            CopyBytes(mItems, o.mItems, mCount * sizeof(Entry30));
        o.mCount = 0;
        mTag = o.mTag;
        mCount2 = o.mCount2;
        if (mCount2 >= 1)
            CopyBytes(mItems2, o.mItems2, mCount2 * sizeof(Quad));
        o.mCount2 = 0;
    }

    // from a temporary that is not used again
    void MoveFromTemp(const Entries& o) {
        mCount = o.mCount;
        if (mCount != 0)
            CopyBytes(mItems, o.mItems, mCount * sizeof(Entry30));
        mTag = o.mTag;
        mCount2 = o.mCount2;
        if (mCount2 != 0)
            CopyBytes(mItems2, o.mItems2, mCount2 * sizeof(Quad));
    }

    void MoveAssign(Entries& o) {
        if (this == &o)
            return;
        s32 n = o.mCount;
        mCount = n;
        for (s32 i = 0; i < n; i++)
            CopyBytes(&mItems[i], &o.mItems[i], sizeof(Entry30));
        o.mCount = 0;
        mTag = o.mTag;
        s32 n2 = o.mCount2;
        mCount2 = n2;
        for (s32 i = 0; i < n2; i++)
            mItems2[i] = o.mItems2[i];
        o.mCount2 = 0;
    }
};

struct State {
    u8 mHead[0x15];    // 0x000
    u8 _015[3];
    u32 m18;           // 0x018
    u8 _01C[4];
    TwoEnded mArray;   // 0x020
    u8 mBlock[0x38];   // 0x218
    u32 m250;          // 0x250
    Entries mEntries;  // 0x254
    u8 mBlock2[0x2C];  // 0x300
    u8 mBlock3[0x44];  // 0x32C
};

void SwapState(State* a, State* b) __asm__("fn_710060E9B0");  // 0x710060E9B0

// 0x710060E9B0
void SwapState(State* a, State* b) {
    alignas(8) u8 buf[sizeof(State)];
    State* t = (State*)buf;
    __builtin_memcpy(t->mHead, a->mHead, 0x15);
    memset(&t->mArray.mPairs, 0, sizeof(t->mArray.mPairs));
    t->m18 = a->m18;
    t->mArray.MoveFrom(a->mArray);
    CopyBytes(t->mBlock, a->mBlock, 0x38);
    t->m250 = a->m250;
    new (&t->mEntries) Entries(a->mEntries);
    CopyBytes(t->mBlock2, a->mBlock2, 0x2C);
    CopyBytes(t->mBlock3, a->mBlock3, 0x44);

    __builtin_memcpy(a->mHead, b->mHead, 0x15);
    a->m18 = b->m18;
    a->mArray.MoveFrom(b->mArray);
    CopyBytes(a->mBlock, b->mBlock, 0x38);
    a->m250 = b->m250;
    a->mEntries.MoveAssign(b->mEntries);
    CopyBytes(a->mBlock2, b->mBlock2, 0x2C);
    CopyBytes(a->mBlock3, b->mBlock3, 0x44);

    __builtin_memcpy(b->mHead, t->mHead, 0x15);
    b->m18 = t->m18;
    b->mArray.MoveFrom(t->mArray);
    CopyBytes(b->mBlock, t->mBlock, 0x38);
    b->m250 = t->m250;
    b->mEntries.MoveFromTemp(t->mEntries);
    CopyBytes(b->mBlock2, t->mBlock2, 0x2C);
    CopyBytes(b->mBlock3, t->mBlock3, 0x44);
}
