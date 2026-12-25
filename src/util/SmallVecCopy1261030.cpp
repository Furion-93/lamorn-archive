// Copy constructor of a small vector of u32 (inline storage at +0xC, heap part at +0x50, begin pointer
// at +0x60): empty, then the other one's elements inserted at the begin (0x71012610F8). Names are
// guesses.
#include "types.h"

struct SmallVecU32_1261030 {
    s32 mCount;      // 0x00
    bool mOnHeap;    // 0x04
    u8 _05[3];
    u32 mUnk08;      // 0x08
    u32 mInline[0x11];  // 0x0C
    void* mHeap[2];  // 0x50
    u32* mBegin;     // 0x60

    SmallVecU32_1261030(const SmallVecU32_1261030& other);  // 0x7101261030
};

void InsertRange12610F8(SmallVecU32_1261030* v, u32* pos, const u32* first, const u32* last)
    __asm__("Fn_71012610F8");

// 0x7101261030
SmallVecU32_1261030::SmallVecU32_1261030(const SmallVecU32_1261030& other)
    : mCount(0), mOnHeap(false), mUnk08(0), mHeap{}, mBegin(mInline) {
    InsertRange12610F8(this, mBegin, other.mBegin, other.mBegin + other.mCount);
}

// --- the same with 8-byte elements (heap part at +0x60, begin pointer at +0x70)
struct SmallVecU64_125E410 {
    s32 mCount;      // 0x00
    bool mOnHeap;    // 0x04
    u8 _05[3];
    u32 mUnk08;      // 0x08
    u8 mInline[0x54];   // 0x0C
    void* mHeap[2];  // 0x60
    u64* mBegin;     // 0x70

    SmallVecU64_125E410(const SmallVecU64_125E410& other);  // 0x710125E410
};

void InsertRange125E43C(SmallVecU64_125E410* v, u64* pos, const u64* first, const u64* last)
    __asm__("Fn_710125E43C");

// 0x710125E410
SmallVecU64_125E410::SmallVecU64_125E410(const SmallVecU64_125E410& other)
    : mCount(0), mOnHeap(false), mUnk08(0), mHeap{}, mBegin((u64*)mInline) {
    InsertRange125E43C(this, mBegin, other.mBegin, other.mBegin + other.mCount);
}
