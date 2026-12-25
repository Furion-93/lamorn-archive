// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
u64 Fn_710098E284(u64, u64, u64) __asm__("Fn_710098E284");

struct Obj98E1A8 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u64 Fn_710098E1A8(Obj98E1A8* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710098E1A8");

// 0x710098E1A8
u64 Fn_710098E1A8(Obj98E1A8* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    u64 m34;
    if ((u32)v0 == 0) {
        m34 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(v0 << 2);
        u64 t1 = (u64)(t0 + 0xFull);
        u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t2);
        if (!((s32)(u32)v0 < (s32)0x1u)) {
            u64 l0 = 0x0;
            for (;;) {  // warm
                u64 t3 = (u64)(vla0) + (l0 << 2);  // warm 10
                At<u32>((void*)t3, 0x0) = (u32)l0;  // warm 10
                if (v0 != (u64)((u64)l0 + 0x1)) {  // warm 10
                    l0 = (u64)((u64)l0 + 0x1);  // warm 10
                    continue;  // warm 10
                } else {
                    break;  // warm 10
                }
            }
        }
        u64 m21;
        f32 l1 = f0;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        u64 l4 = (u64)(u64)vla0;
        for (;;) {
            u64 nl4 = (u64)((u64)l4 + 0x4);
            u64 v1 = (u64)(s32)At<u32>((void*)l4, 0x0);
            u64 v2 = self->mUnkAB0;
            u64 t4 = (u64)((u8*)v2) + (v1 << 2);
            u64 v3 = (u64)(s32)At<u32>((void*)t4, 0x0);
            u64 v4 = self->mUnkAA0;
            u64 t5 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
            u32 v5 = At<u32>((void*)t5, 0x7C);
            u64 r0 = Fn_7100837AD0(a1, (u64)v5);
            u64 m13;
            if (r0 == 0) {
                m13 = r0;
            } else {
                u32 v6 = (u32)At<u8>((void*)r0, 0x1C);
                u32 t6 = (u32)(v6 & 0xF8u);
                u32 v7 = At<u32>((void*)r0, 0xDBC);
                u32 t7 = (u32)(v7 & 0x8000u);
                u64 m5;
                if ((t6 == 0xD8u) ? t7 != 0x0u : 1) {
                    m5 = r0;
                } else {
                    u64 r1 = Fn_710098E284(r0, a3, a2);
                    m5 = r1;
                }
                m13 = m5;
            }
            u64 t8 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                u64 nl2 = m13;
                u64 nl3 = t8;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m21 = m13;
                break;
            }
        }
        m34 = m21;
    }
    return m34;
}
