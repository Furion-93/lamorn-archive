// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D7020[] __asm__("g_71017D7020");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7101030568(void*) __asm__("Fn_7101030568");

struct ObjFE37A0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u8 mPad70[0x18];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x1F];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x7];
    u64 mUnkB0;  // 0xB0
};

void Fn_7100FE37A0(ObjFE37A0* self, u64 a1) __asm__("Fn_7100FE37A0");

// 0x7100FE37A0
void Fn_7100FE37A0(ObjFE37A0* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_71017D7020;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    asm volatile("" ::: "memory");
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    Fn_7101030568((u8*)self + 0x70);
    u64 v0 = self->mUnk30;
    self->mUnk88 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x60);
    self->mUnk88 = (u8)v1;
}
