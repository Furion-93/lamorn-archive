// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjF22CBC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100F22CBC(ObjF22CBC* self, u64 a1) __asm__("Fn_7100F22CBC");

// 0x7100F22CBC
void Fn_7100F22CBC(ObjF22CBC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 == 0) {
            m12 = v1;
        } else {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {
                u64 v3 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v3;
                u64 v4 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v4;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<void*>((void*)l1, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v5 = (u32)At<u8>((void*)l1, 0x10);
                At<u8>((void*)l0, 0x10) = (u8)v5;
                if ((u64)((u64)l1 + 0x18) != t2) {
                    u64 nl0 = (u64)((u64)l0 + 0x18);
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v7 == 0) {
                m10 = v6;
            } else {
                u64 t7 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u);
                u64 l3 = v6;
                for (;;) {
                    ReleaseRefAtWarm1((u8*)l3 + 0x8);
                    if ((u64)((u64)l3 + 0x18) != t7) {
                        u64 nl3 = (u64)((u64)l3 + 0x18);
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk08;
                m10 = v12;
            }
            m12 = m10;
        }
        Fn_Free(m12);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
