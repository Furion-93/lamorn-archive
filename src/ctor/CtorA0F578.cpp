// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180D210[] __asm__("g_710180D210");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitScales5F2E00(void*) __asm__("_Z16InitScales5F2E00P12Scales5F2E00");
void Fn_Obj96C778_C2Ev(void*) __asm__("_ZN9Obj96C778C2Ev");

struct ObjA0F578 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x9C];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x1B0];
    u32 mUnk2A0;  // 0x2A0
};

void Fn_7100A0F578(ObjA0F578* self) __asm__("Fn_7100A0F578");

// 0x7100A0F578
void Fn_7100A0F578(ObjA0F578* self) {
    self->mUnk00 = G_710180D210;
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>((void*)r0, 0x0);
    self->mUnk18 = v0;
    Fn_InitScales5F2E00((u8*)self + 0x20);
    Fn_7100226710((u8*)self + 0x88);
    u64 r3 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0xB8) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkC8 = v3;
    Fn_Obj96C778_C2Ev((u8*)self + 0xF0);
    self->mUnk2A0 = 0x40800000;
}
