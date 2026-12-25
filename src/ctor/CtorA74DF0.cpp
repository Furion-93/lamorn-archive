// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4");
void Fn_Record5F88A0_C1Ev(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct ObjA74DF0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x8];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mUnk8C;  // 0x8C
};

void InitA74DF0(ObjA74DF0* self);

// 0x7100A74DF0
void InitA74DF0(ObjA74DF0* self) {
    Fn_Record5F88A0_C1Ev(self);
    self->mUnk8C = 0x0;
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3D4, 0);
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk38 = v0;
    self->mUnk40 = v1;
    self->mUnk18 = 0x0;
    u64 v2 = At<u64>(G_71013BFD50, 0);
    u32 v3 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk50 = v3;
    self->mUnk5C = v3;
    self->mUnk48 = v2;
    At<u64>(self, 0x54) = v2;
    self->mUnk60 = 0xFFFFFFFF00000000;
    self->mUnk68 = 0x42340000FFFFFFFF;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x3C23D70A00000000;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFF;
}
