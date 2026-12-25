// Two setters that copy a 16-byte value from a source's data (+0x10 -> +0x10) and one reached through
// 0x71001C9DE4 (+0x20) into a pair of fields. Names are guesses.
#include "types.h"

struct Quad73BFB8 {
    u32 w[4];
};

struct Holder73BFB8;
const Quad73BFB8* QuadOf1C9DE4(const Holder73BFB8* h) __asm__("Fn_71001C9DE4");

struct Data73BFB8 {
    u8 _00[0x10];
    Quad73BFB8 mValue;  // 0x10
};

struct Src73BFB8 {
    u8 _00[0x10];
    const Data73BFB8* mData;      // 0x10
    u8 _18[8];
    const Holder73BFB8* mHolder;  // 0x20
};

struct Dst73BFB8 {
    u8 _00[0xCC];
    Quad73BFB8 mA2;  // 0xCC
    Quad73BFB8 mB2;  // 0xDC
    Quad73BFB8 mA;   // 0xEC
    Quad73BFB8 mB;   // 0xFC

    void Set(const Src73BFB8* src);   // 0x710073BFB8
    void Set2(const Src73BFB8* src);  // 0x710073C234
};

// 0x710073BFB8
void Dst73BFB8::Set(const Src73BFB8* src) {
    mA = src->mData->mValue;
    mB = *QuadOf1C9DE4(src->mHolder);
}

// 0x710073C234
void Dst73BFB8::Set2(const Src73BFB8* src) {
    mA2 = src->mData->mValue;
    mB2 = *QuadOf1C9DE4(src->mHolder);
}
