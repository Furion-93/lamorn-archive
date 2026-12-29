// Constructor: a copy of the default 0x14-byte block, 0xF8 zeroed bytes from +0x18, two pointers into
// the object (+0xB8 -> +0x24, +0x100 -> +0xCC) and two zeroed 16-byte pairs. Three identical copies
// (D). Names are guesses.
#include "types.h"
#include "util/Bytes.h"
#include "util/DefaultId20.h"

struct Pair16 {
    u64 a, b;
};

struct Object {
    u8 mBlock[0x14];   // 0x00
    u8 unk14[4];
    u8 unk18[0x24 - 0x18];
    u8 mInner24[0xB8 - 0x24];  // 0x24
    u8* mPtrB8;        // 0xB8
    u8 unkC0[0xCC - 0xC0];
    u8 mInnerCC[0xF0 - 0xCC];  // 0xCC
    Pair16 mPairF0;    // 0xF0
    u8* mPtr100;       // 0x100
    u8 unk108[8];
    Pair16 mPair110;   // 0x110

    Object() __asm__("Fn_71006EA3C8");
};

// 0x71006EA3C8
Object::Object() {
    __builtin_memcpy(mBlock, GetDefaultBlock(), 0x14);
    u8* inner = mInner24;  // kept in x20 across the memset
    FillBytes(unk18, 0, 0xF8);
    mPtrB8 = inner;
    mPairF0 = {};
    mPtr100 = mInnerCC;
    mPair110 = {};
}
