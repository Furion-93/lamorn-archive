// Two setters that copy a 16-byte value from a source's data (+0x10 -> +0x10) and one reached through
// 0x71001C9DE4 (+0x20) into a pair of fields. Names are guesses.
#include "types.h"

struct Quad {
    u32 w[4];
};

struct Holder;
const Quad* QuadOf(const Holder* h) __asm__("Fn_71001C9DE4");

struct Data {
    u8 _00[0x10];
    Quad mValue;  // 0x10
};

struct Src {
    u8 _00[0x10];
    const Data* mData;      // 0x10
    u8 _18[8];
    const Holder* mHolder;  // 0x20
};

struct Dst {
    u8 _00[0xCC];
    Quad mA2;  // 0xCC
    Quad mB2;  // 0xDC
    Quad mA;   // 0xEC
    Quad mB;   // 0xFC

    void Set(const Src* src) __asm__("_ZN9Dst73BFB83SetEPK9Src73BFB8");    // 0x710073BFB8
    void Set2(const Src* src) __asm__("_ZN9Dst73BFB84Set2EPK9Src73BFB8");  // 0x710073C234
};

// 0x710073BFB8
void Dst::Set(const Src* src) {
    mA = src->mData->mValue;
    mB = *QuadOf(src->mHolder);
}

// 0x710073C234
void Dst::Set2(const Src* src) {
    mA2 = src->mData->mValue;
    mB2 = *QuadOf(src->mHolder);
}
