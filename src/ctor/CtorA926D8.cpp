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

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct ObjA926D8 {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mUnkFC;  // 0xFC
};

void Fn_7100A926D8(ObjA926D8* self) __asm__("Fn_7100A926D8");

// 0x7100A926D8
void Fn_7100A926D8(ObjA926D8* self) {
    Fn_InitConvergenceParam(self);
    Fn_7100226710((u8*)self + 0x30);
    Fn_InitConvergenceParam((u8*)self + 0x60);
    Fn_7100226710((u8*)self + 0x90);
    u64 r4 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0xC0) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnkD0 = v0;
    u64 r5 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r5, 0x10);
    At<Copy8<16>>(self, 0xD4) = At<Copy8<16>>((void*)r5, 0x0);
    self->mUnkE8 = 0x41C8000041A00000;
    self->mUnkF0 = 0x140000012C;
    self->mUnkFC = 0x0;
    self->mUnkE4 = v3;
    self->mUnkF8 = 0x3F800000;
}
