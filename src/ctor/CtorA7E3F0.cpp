// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009747B4(void*, void*) __asm__("Fn_71009747B4");
void ConstructIdQuad7DDAF0(void*) __asm__("_ZN12IdQuad7DDAF0C1Ev");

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
    ConstructIdQuad7DDAF0(&ret);
    ret.mUnk00 = self->mUnk00;
    ret.mUnk08 = self->mUnk08;
    ret.mUnk10 = self->mUnk10;
    At<u64>(&ret, 0x14) = At<u64>(self, 0x14);
    At<u64>(&ret, 0x1C) = At<u64>(self, 0x1C);
    ret.mUnk24 = self->mUnk24;
    Fn_71009747B4((u8*)self + 0x28, (u8*)&ret + 0x28);
    return ret;
}
