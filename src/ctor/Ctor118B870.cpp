// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001E382C(void*, u64, f32) __asm__("Fn_71001E382C");
f32 Fn_710118BA44(void*) __asm__("Fn_710118BA44");
u64 CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");

struct Obj118B870 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x1C];
    u8 mUnk74;  // 0x74
};

struct Arg1_118B870 {
    u64 mUnk00;  // 0x00
};

void Fn_710118B870(Obj118B870* self, Arg1_118B870* a1) __asm__("Fn_710118B870");

// 0x710118B870
void Fn_710118B870(Obj118B870* self, Arg1_118B870* a1) {
    f64 value;
    u8* copy = (u8*)a1;
    self->mUnk74 = 1;
    u64 inner = self->mUnk08 + 64;
    u64 method = At<u64>(At<u64>(copy, 0), 0x38);
    u64 made2 = ((u64 (*)(void*, u64, u32))method)(copy, inner, 0xF0240D23);
    u64 found = CastEntity60A9BC(made2);
    if (found == 0 || At<u32>(found, 0x100) == 0 || At<u32>(found, 0x1B0) == 0) {
        return;
    }
    u32 made3 = At<u8>(self->mUnk08, 0xD4);
    if (made3 != 0) {
        value = Fn_710118BA44(self);
    } else {
        u64 field50 = self->mUnk50;  // warm 1
        if (field50 != 0) {  // warm 1
            u64 inner2 = found + 192;
            u8* inner3 = (u8*)self + 32;
            u64 method2 = At<u64>(At<u64>(inner3, 0), 0xC0);
            ((void (*)(void*))method2)(inner3);
            u64 method3 = At<u64>(At<u64>(field50, 0), 0x20);
            value = ((f32 (*)(u64, u64))method3)(field50, inner2);
        } else {
            value = 0.0f;
        }
    }
    Fn_71001E382C((u8*)self + 0x58, found, value);
}
