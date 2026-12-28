// Clears an object with two inline arrays and points their {begin, end} pairs at the inline storage.
// Names are guesses.
#include "main/Module.h"
#include "util/Opaque.h"

struct Cleared {
    u32 mUnk00;          // 0x00
    u8 mBufA[0x84];      // 0x04
    u8* mBeginA;         // 0x88
    u8* mEndA;           // 0x90
    u8 mUnk98[0x0C];     // 0x98
    u8 mBufB[0x1C];      // 0xA4
    u8* mBeginB;         // 0xC0
    u8* mEndB;           // 0xC8
    u8 mTail[0x54];      // 0xD0

    void Init() __asm__("_ZN13ClearedA193104InitEv");  // 0x7100A19310
};

// m: the two constant argument moves of the second memset are swapped (scheduling only)
// 0x7100A19310
void Cleared::Init() {
    u8* a = Opaque(mBufA);
    FillBytes(this, 0, 0xC0);
    u8* b = Opaque(mBufB);
    FillBytes(mTail, 0, sizeof(mTail));
    mBeginA = a;
    mEndA = a;
    mBeginB = b;
    mEndB = b;
}
