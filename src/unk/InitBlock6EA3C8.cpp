// Constructor: a copy of the default 0x14-byte block, 0xF8 zeroed bytes from +0x18, two pointers into
// the object (+0xB8 -> +0x24, +0x100 -> +0xCC) and two zeroed 16-byte pairs. Three identical copies
// (D). Names are guesses.
#include "types.h"

void FillBytes(void* dst, int value, size_t size) __asm__("memset");
const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct Pair16 {
    u64 a, b;
};

struct Obj6EA3C8 {
    u8 mBlock[0x14];   // 0x00
    u8 unk14[4];
    u8 unk18[0xB8 - 0x18];
    u8* mPtrB8;        // 0xB8
    u8 unkC0[0xF0 - 0xC0];
    Pair16 mPairF0;    // 0xF0
    u8* mPtr100;       // 0x100
    u8 unk108[8];
    Pair16 mPair110;   // 0x110

    Obj6EA3C8() __asm__("Fn_71006EA3C8");
};

// 0x71006EA3C8
Obj6EA3C8::Obj6EA3C8() {
    __builtin_memcpy(mBlock, GetDefaultBlock1CFE90(), 0x14);
    u8* inner = (u8*)this + 0x24;  // kept in x20 across the memset
    FillBytes(unk18, 0, 0xF8);
    mPtrB8 = inner;
    mPairF0 = {};
    mPtr100 = (u8*)this + 0xCC;
    mPair110 = {};
}
