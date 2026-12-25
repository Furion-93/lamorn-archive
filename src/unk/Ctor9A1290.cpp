// A constructor: the default 0x14-byte id block, an IdQuad7DDAF0 at +0x14 and 0x40 zeroed bytes at
// +0x68. Names are guesses.
#include "types.h"

const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct DefaultBlock9A1290 {
    DefaultBlock9A1290() { __builtin_memcpy(data, GetDefaultBlock1CFE90(), 0x14); }
    u8 data[0x14];
};

struct IdQuad9A1290 {
    IdQuad9A1290() __asm__("_ZN12IdQuad7DDAF0C1Ev");
    u8 data[0x54];
};

struct Obj9A1290 {
    DefaultBlock9A1290 mBlock;  // 0x00
    IdQuad9A1290 mQuad;   // 0x14
    u64 mZero[8];         // 0x68

    Obj9A1290();  // 0x71009A1290
};

// 0x71009A1290
Obj9A1290::Obj9A1290() {
    for (int i = 0; i < 8; i++)
        mZero[i] = 0;
}
