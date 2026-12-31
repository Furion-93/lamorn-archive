// Copy constructor of a small vector of u32 (inline storage at +0xC, heap part at +0x50, begin pointer
// at +0x60): empty, then the other one's elements inserted at the begin (0x71012610F8). Names are
// guesses.
#include "types.h"
#include "unk/InlineVec.h"
#include "util/SpillArray.h"

struct SmallVecU32_1261030 : SpillArray<u32, 16> {
    SmallVecU32_1261030(const SmallVecU32_1261030& other);  // 0x7101261030
};

void InsertRange(SmallVecU32_1261030* v, u32* pos, const u32* first, const u32* last)
    __asm__("Fn_71012610F8");

// 0x7101261030
SmallVecU32_1261030::SmallVecU32_1261030(const SmallVecU32_1261030& other) {
    Init();
    InsertRange(this, mData, other.mData, other.mData + other.mCount);
}

// --- the same with 8-byte elements (heap part at +0x60, begin pointer at +0x70)
struct SmallVecU64_125E410 : InlineVec {
    SmallVecU64_125E410(const SmallVecU64_125E410& other);  // 0x710125E410
};

void InsertRange(SmallVecU64_125E410* v, EightBytes* pos, const EightBytes* first, const EightBytes* last)
    __asm__("Fn_710125E43C");

// 0x710125E410
SmallVecU64_125E410::SmallVecU64_125E410(const SmallVecU64_125E410& other) {
    Init();
    InsertRange(this, mData, other.mData, other.mData + other.mCount);
}
