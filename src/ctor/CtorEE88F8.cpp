// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");

struct ObjEE88F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

u64 GetEE88F8(ObjEE88F8* self);

// 0x7100EE88F8
u64 GetEE88F8(ObjEE88F8* self) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u8* early0 = (u8*)self + 0x40;
    Fn_71001C2404((u8*)v1 + 0x2C0, early0);
    u32 v2 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v2 & 0xF8u);
    u32 v3 = self->mUnk80;
    u32 m0;
    if ((t0 == 0xD8u) ? (u32)(v3 + 0x1u) != 0 : 0) {
        u32 v4 = self->mUnk84;
        u32 t1 = (u32)(((u32)(v4 + 0x1u) != 0) ? 1 : 0);
        m0 = t1;
    } else {
        m0 = 0x0;
    }
    u64 v5 = self->mUnk48;
    if (v5 == 0) {
        return v5;  // cold
    } else {
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v7)(v5, early0, (u64)m0, v7);
    }
}
