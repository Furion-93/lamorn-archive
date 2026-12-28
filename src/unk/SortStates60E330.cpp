// Sorts 0x370-byte states (the ones SwapState60E9B0 swaps) by the key pair at +0x368 / +0x358: quicksort with
// a median of three (Fn_710060EE90), a copy of the pivot (Init60EF8C), recursion into the left part and an
// insertion sort for up to 20 states. The insertion sort copies states (copies keep their source). Names are
// guesses.
#include "types.h"

extern "C" void* memset(void* dst, int c, size_t n);
// memcpy as a plain call (the original never expands these copies inline)
void CopyBytes(void* dst, const void* src, size_t n) __asm__("memcpy");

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

    [[gnu::always_inline]] void CopyFrom(const TwoEnded& o) {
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

struct Entry30 {
    u8 mData[0x30];
};

// 16 bytes at a 4-byte boundary
struct Quad {
    u32 w[4];
};

struct Entries {
    s32 mCount;         // 0x00
    Entry30 mItems[2];  // 0x04
    u16 mTag;           // 0x64
    s32 mCount2;        // 0x68
    Quad mItems2[4];    // 0x6C

    [[gnu::always_inline]] void Construct(const Entries& o) {
        s32 n = o.mCount;
        mCount = n;
        for (s32 i = 0; i != n; i++)
            CopyBytes(&mItems[i], &o.mItems[i], sizeof(Entry30));
        mTag = o.mTag;
        s32 n2 = o.mCount2;
        mCount2 = n2;
        for (s32 i = 0; i != n2; i++)
            mItems2[i] = o.mItems2[i];
    }

    [[gnu::always_inline]] void Assign(const Entries& o) {
        if (this == &o)
            return;
        s32 n = o.mCount;
        for (s32 i = 0; i != n; i++)
            CopyBytes(&mItems[i], &o.mItems[i], sizeof(Entry30));
        mCount = o.mCount;
        mTag = o.mTag;
        s32 n2 = o.mCount2;
        for (s32 i = 0; i != n2; i++)
            mItems2[i] = o.mItems2[i];
        mCount2 = o.mCount2;
    }
};

struct State {
    u8 mHead[0x15];  // 0x000
    u8 _015[3];
    u32 m18;  // 0x018
    u8 _01C[4];
    TwoEnded mArray;   // 0x020
    u8 mBlock[0x38];   // 0x218
    u32 m250;          // 0x250
    Entries mEntries;  // 0x254
    u8 mBlock2[0x2C];  // 0x300
    u8 mBlock3[0x44];  // 0x32C, with the two sort keys

    u64 Key1() const { return *(const u64*)&mBlock3[0x358 - 0x32C]; }
    u64 Key2() const { return *(const u64*)&mBlock3[0x368 - 0x32C]; }
};

void MedianOf3(State* a, State* b, State* c) __asm__("Fn_710060EE90");  // 0x710060EE90
u64 CopyState(State* self, const State* o) __asm__("_Z10Init60EF8CP9Obj60EF8CPh");
void SwapState(State* a, State* b) __asm__("fn_710060E9B0");  // 0x710060E9B0
void SortStates(State* first, State* last) __asm__("Fn_710060E330");  // 0x710060E330

[[gnu::always_inline]] static inline bool Less(const State& a, const State& b) {
    if (a.Key2() == b.Key2())
        return a.Key1() < b.Key1();
    return a.Key2() < b.Key2();
}

[[gnu::always_inline]] static inline void Construct(State* t, const State* o) {
    __builtin_memcpy(t->mHead, o->mHead, 0x15);
    memset(&t->mArray.mPairs, 0, sizeof(t->mArray.mPairs));
    t->m18 = o->m18;
    t->mArray.CopyFrom(o->mArray);
    CopyBytes(t->mBlock, o->mBlock, 0x38);
    t->m250 = o->m250;
    t->mEntries.Construct(o->mEntries);
    CopyBytes(t->mBlock2, o->mBlock2, 0x2C);
    CopyBytes(t->mBlock3, o->mBlock3, 0x44);
}

[[gnu::always_inline]] static inline void Assign(State* d, const State* o) {
    __builtin_memcpy(d->mHead, o->mHead, 0x15);
    d->m18 = o->m18;
    d->mArray.CopyFrom(o->mArray);
    CopyBytes(d->mBlock, o->mBlock, 0x38);
    d->m250 = o->m250;
    d->mEntries.Assign(o->mEntries);
    CopyBytes(d->mBlock2, o->mBlock2, 0x2C);
    CopyBytes(d->mBlock3, o->mBlock3, 0x44);
}

// M: registers and block order differ (gnu::cold keeps the copy loops rolled as in the original);
// REAL-EQUAL with tools/synth/SortStates60E330.py.
// 0x710060E330
[[gnu::cold]] void SortStates(State* first, State* last) {
    while (last - first >= 2) {
        if (last - first <= 20) {
            for (State* i = first + 1; i < last; i++) {
                alignas(8) u8 buf[sizeof(State)];
                State* t = (State*)buf;
                Construct(t, i);
                State* j = i;
                for (; j > first && Less(*t, *(j - 1)); j--)
                    Assign(j, j - 1);
                Assign(j, t);
            }
            return;
        }
        State* mid = first + (last - first) / 2;
        MedianOf3(first, mid, last - 1);
        alignas(8) u8 buf[sizeof(State)];
        State* pivot = (State*)buf;
        CopyState(pivot, mid);
        State* lo = first;
        State* hi = last - 1;
        for (;;) {
            do
                lo++;
            while (Less(*lo, *pivot));
            do
                hi--;
            while (Less(*pivot, *hi));
            if (lo >= hi)
                break;
            SwapState(lo, hi);
        }
        SortStates(first, lo);
        first = lo;
    }
}
