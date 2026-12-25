// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100774F40(void*, u64) __asm__("Fn_7100774F40");

struct Obj774E8C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100774E8C(Obj774E8C* self, u64 a1, u8* a2) __asm__("Fn_7100774E8C");

// 0x7100774E8C
u64 Fn_7100774E8C(Obj774E8C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 4);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    if (t3 > v2) {
        Fn_7100774F40(self, 0x1);
    }
    u64 t4 = (u64)(~t1);
    if (!((s64)(u64)(t4 + t2) < 0)) {
        u64 t5 = (u64)(t1 - t2);
        u64 t6 = (u64)(t2 << 4);
        u64 l0 = t5;
        u64 l1 = t6;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t7 = (u64)(l0 + 0x1ull);
            u64 t8 = (u64)(v3 + l1);
            u64 v4 = At<u64>((void*)t8, -0x10);
            u64 v5 = At<u64>((void*)t8, -0x8);
            At<u64>((void*)t8, 0x0) = v4;
            At<u64>((void*)t8, 0x8) = v5;
            if (!((u64)(l0 + 0x1ull) < l0)) {
                u64 nl0 = t7;
                u64 nl1 = (u64)(u64)(u8*)l1 - 0x10;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v6 = self->mUnk08;
    u64 t9 = (u64)&((Stride<16>*)(v6))[t1];
    u64 v7 = At<u64>(a2, 0x0);
    u64 v8 = At<u64>(a2, 0x8);
    At<u64>((void*)t9, 0x0) = v7;
    At<u64>((void*)t9, 0x8) = v8;
    u32 v9 = self->mUnk00;
    u32 t10 = (u32)(v9 + 0x1u);
    self->mUnk00 = t10;
    u64 v10 = self->mUnk08;
    u64 t11 = (u64)&((Stride<16>*)(v10))[t1];
    return t11;
}
