// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FF0978(void*, u64) __asm__("Fn_7100FF0978");
u64 Fn_7100FF0A04(void*, void*, void*) __asm__("Fn_7100FF0A04");
u64 Fn_InitFF0BF0(void*, u64, void*) __asm__("_Z10InitFF0BF0P9ObjFF0BF0mPh");

struct ObjFF08C0 {
    u8 mPad0[0x210];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
};

u64 Fn_7100FF08C0(ObjFF08C0* self, u64 a1, f32 f0) __asm__("Fn_7100FF08C0");

// 0x7100FF08C0
u64 Fn_7100FF08C0(ObjFF08C0* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(8) u8 loc0[0x8];
    At<u32>(locC, 0x0) = (u32)a1;
    At<f32>(loc8, 0x0) = f0;
    u64 r0 = Fn_7100FF0978((u8*)self + 0x210, 0xA);
    u64 v0 = (u64)(s32)self->mUnk210;
    u32 v1 = self->mUnk214;
    u64 m16;
    if ((s32)(u32)v0 >= (s32)v1) {
        m16 = r0;
    } else {
        u64 m10;
        if ((u32)v0 == 0) {
            u64 r1 = Fn_7100FF0A04((u8*)self + 0x210, (loc8 + 0x0), (locC + 0x0));
            m10 = r1;
        } else {
            u64 v2 = self->mUnk218;
            u64 t0 = (u64)(v0 << 3);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t0;
            u64 l2 = v2;
            for (;;) {
                f32 v3 = At<f32>((void*)l2, 0x0);
                if (v3 > f0) {
                    At<f32>(loc0, 0x0) = f0;
                    At<u32>(loc0, 0x4) = (u32)a1;
                    u64 r2 = Fn_InitFF0BF0((u8*)self + 0x210, l0, (loc0 + 0x0));
                    m4 = r2;
                    break;
                } else {
                    u64 t1 = (u64)(l1 - 0x8ull);
                    if (l1 != 0x8ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                        u64 nl1 = t1;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        u64 r3 = Fn_7100FF0A04((u8*)self + 0x210, (loc8 + 0x0), (locC + 0x0));
                        m4 = r3;
                        break;
                    }
                }
            }
            m10 = m4;
        }
        m16 = m10;
    }
    return m16;
}
