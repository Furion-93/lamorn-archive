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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj11F4468 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71011F4468(Obj11F4468* self, u64 a1) __asm__("Fn_71011F4468");

// 0x71011F4468
u64 Fn_71011F4468(Obj11F4468* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m23;
    if (v0 >= (u64)a1) {
        m23 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 4);  // cold
        u64 m2;  // cold
        if (t0 == 0) {  // cold
            m2 = 0x0;  // cold
        } else {  // cold
            Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m2 = r0;
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m18;  // cold
        if ((u32)v2 == 0) {  // cold
            m18 = v1;
        } else {  // cold
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = m2;
            u64 l1 = v1;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v4;
                u64 v5 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v5;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v3;
                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l1 + 0x10) != t1) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v7 == 0) {
                m15 = v6;
            } else {
                u64 t6 = (u64)(v6 + (v7 << 4));
                u64 l4 = v6;
                for (;;) {
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    ReleaseRefAt((u8*)l4 + 0x8);
                    if ((u64)((u64)l4 + 0x10) != t6) {
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = self->mUnk08;
                m15 = v12;
            }
            m18 = m15;
        }
        u64 r2 = Fn_Free(m18);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
        m23 = r2;  // cold
    }
    return m23;
}
