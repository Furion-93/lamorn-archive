// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindSortedU32(u64, u64, u64) __asm__("_Z13FindSortedU32PKjS0_S0_");

struct Obj12A0154 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_71012A0154(Obj12A0154* self, u64 a1) __asm__("Fn_71012A0154");

// 0x71012A0154
void Fn_71012A0154(Obj12A0154* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (v1 << 2));
    u64 r0 = Fn_FindSortedU32(v0, t0, a1);
    u64 v2 = self->mUnk08;
    u64 v3 = (u64)(s32)self->mUnk00;
    u64 t1 = (u64)(v2 + (v3 << 2));
    if (!(t1 == r0)) {
        u64 t2 = (u64)(r0 - v2);
        u64 t3 = (u64)((s64)t2 >> 2);
        u64 m7;
        if (t1 == (u64)(u64)((u8*)r0 + 0x4)) {
            m7 = t3;
        } else {
            u64 l0 = t3;
            for (;;) {
                u64 t4 = (u64)((u64)(u64)((u8*)v2 + 0x4) + (l0 << 2));
                u32 v4 = At<u32>((void*)t4, 0x0);
                At<u32>((void*)t4, -0x4) = v4;
                u64 t5 = (u64)(t4 + 0x4ull);
                u64 v5 = self->mUnk08;
                u64 v6 = (u64)(s32)self->mUnk00;
                u64 t6 = (u64)(v5 + (v6 << 2));
                if (t5 != t6) {
                    l0 = (u64)(u64)(u8*)l0 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
            m7 = (u64)(u64)(u8*)l0 + 0x1;
        }
        self->mUnk00 = (u32)m7;
        u64 v7 = self->mUnk18;
        u64 v8 = (u64)(s32)self->mUnk10;
        u64 t7 = (u64)(v7 + (t3 << 2));
        u64 t8 = (u64)(v7 + (v8 << 2));
        u64 t9 = (u64)(t7 + 0x4ull);
        u64 m14;
        if (t8 == t9) {
            m14 = t3;
        } else {
            u64 l1 = t3;
            for (;;) {
                u64 t10 = (u64)((u64)(u64)((u8*)v7 + 0x4) + (l1 << 2));
                u32 v9 = At<u32>((void*)t10, 0x0);
                At<u32>((void*)t10, -0x4) = v9;
                u64 t11 = (u64)(t10 + 0x4ull);
                u64 v10 = self->mUnk18;
                u64 v11 = (u64)(s32)self->mUnk10;
                u64 t12 = (u64)(v10 + (v11 << 2));
                if (t11 != t12) {
                    l1 = (u64)(u64)(u8*)l1 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
            m14 = (u64)(u64)(u8*)l1 + 0x1;
        }
        self->mUnk10 = (u32)m14;
    }
}
