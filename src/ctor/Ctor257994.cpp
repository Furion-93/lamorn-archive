// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj257994 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100257994(Obj257994* self, u64 a1, u8* a2) __asm__("Fn_7100257994");

// 0x7100257994
u64 Fn_7100257994(Obj257994* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 2);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    if (t3 > v2) {
        Fn_U32GrowVector_Grow2(self, 0x1);  // cold
    }
    u64 t4 = (u64)(~t1);
    if (!((s64)(u64)(t4 + t2) < 0)) {
        u64 l0 = t2;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t5 = (u64)&((f32*)(v3))[l0];
            u32 v4 = At<u32>((void*)t5, -0x4);
            At<u32>((void*)t5, 0x0) = v4;
            if (t1 != (u64)(u64)((u8*)l0 - 0x1)) {
                l0 = (u64)(u64)(u8*)l0 - 0x1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v5 = self->mUnk08;
    u32 v6 = At<u32>(a2, 0x0);
    u64 t6 = (u64)&((f32*)(v5))[t1];
    At<u32>((void*)t6, 0x0) = v6;
    u32 v7 = self->mUnk00;
    u32 t7 = (u32)(v7 + 0x1u);
    self->mUnk00 = t7;
    u64 v8 = self->mUnk08;
    u64 t8 = (u64)&((f32*)(v8))[t1];
    return t8;
}
