// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101786C78[] __asm__("g_7101786C78");
void Fn_71008B6E60(void*, void*) __asm__("Fn_71008B6E60");
void Fn_TSharedArray_I10Audio(void*) __asm__("_ZN12TSharedArrayI10AudioGroupE5ClearEv");
void Fn_TSharedArray_I10Audio_1(void*, u64) __asm__("_ZN12TSharedArrayI10AudioGroupE7ReserveEl");
void Fn_TSharedArray_I10Audio_3(void*, void*) __asm__("_ZN12TSharedArrayI10AudioGroupEaSEOS1_");

struct Obj8B6C3C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x1];
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
    u32 mUnk10;  // 0x10
};

void Init8B6C3C(Obj8B6C3C* self, u64 a1, u64 a2);

// 0x71008B6C3C
void Init8B6C3C(Obj8B6C3C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    self->mUnk00 = a2;
    At<void*>(frame, 0x28) = G_7101786C78;
    At<void*>(frame, 0x0) = G_7101786C78;
    At<u64>(frame, 0x34) = 0x40800000C1100000;
    At<u64>(frame, 0xC) = 0x40800000C1400000;
    self->mUnk08 = (u32)a1;
    At<u8>(frame, 0x30) = 0x1;
    At<u64>(frame, 0x3C) = 0x41F0000040400000;
    At<u64>(frame, 0x44) = 0xBF8000003F800000;
    At<u8>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x14) = 0x41F0000040400000;
    At<u64>(frame, 0x1C) = 0x3F8000003FC00000;
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 0x1);
    Fn_71008B6E60(self, (frame + 0x28));
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x18, (u8*)self + 0x58);
    u32 v0 = (u32)self->mUnk0E;
    if (v0 == 0) {
        self->mUnk0F = 0x0;
        self->mUnk0D = 0x1;
        self->mUnk10 = 0x3F800000;
    }
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 0x1);
    Fn_71008B6E60(self, (frame + 0x28));
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x38, (u8*)self + 0x58);
    u32 v1 = (u32)self->mUnk0E;
    if (v1 == 0x2u) {
        self->mUnk0F = (u8)v1;
        self->mUnk0D = 0x1;
        self->mUnk10 = 0x3F800000;
    }
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 0x1);
    Fn_71008B6E60(self, (frame + 0x28));
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x48, (u8*)self + 0x58);
    u32 v2 = (u32)self->mUnk0E;
    if (v2 == 0x3u) {
        self->mUnk0F = (u8)v2;
        self->mUnk0D = 0x1;
        self->mUnk10 = 0x3F800000;
    }
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 0x1);
    Fn_71008B6E60(self, (frame + 0x0));
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x28, (u8*)self + 0x58);
    u32 v3 = (u32)self->mUnk0E;
    if (v3 == 0x1u) {
        self->mUnk0F = 0x1;
        self->mUnk0D = 0x1;
        self->mUnk10 = 0x3F800000;
    }
}
