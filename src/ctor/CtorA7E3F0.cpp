// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009747B4(void*, void*) __asm__("Fn_71009747B4");
void Fn_IdQuad7DDAF0_C1Ev(void*) __asm__("_ZN12IdQuad7DDAF0C1Ev");

struct ObjA7E3F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
};

struct RetA7E3F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
};

RetA7E3F0 InitA7E3F0(ObjA7E3F0* self);

// 0x7100A7E3F0
RetA7E3F0 InitA7E3F0(ObjA7E3F0* self) {
    RetA7E3F0 ret;
    Fn_IdQuad7DDAF0_C1Ev(&ret);
    u64 v0 = self->mUnk00;
    ret.mUnk00 = v0;
    u64 v1 = self->mUnk08;
    ret.mUnk08 = v1;
    u32 v2 = self->mUnk10;
    ret.mUnk10 = v2;
    u64 v3 = At<u64>(self, 0x14);
    At<u64>(&ret, 0x14) = v3;
    u64 v4 = At<u64>(self, 0x1C);
    At<u64>(&ret, 0x1C) = v4;
    u32 v5 = self->mUnk24;
    ret.mUnk24 = v5;
    Fn_71009747B4((u8*)self + 0x28, (u8*)&ret + 0x28);
    return ret;
}
