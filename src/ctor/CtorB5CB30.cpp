// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB5CB30 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100B5CB30(ObjB5CB30* self, u64 a1) __asm__("Fn_7100B5CB30");

// 0x7100B5CB30
u64 Fn_7100B5CB30(ObjB5CB30* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m15;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 2);
        u64 m6;
        if (t0 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v2 << 2);
            u64 l0 = v1;
            u64 l1 = t1;
            u64 l2 = m6;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                u64 t2 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v3;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            m9 = v4;
        } else {
            m9 = v1;
        }
        u64 r1 = Fn_Free(m9);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m15 = r1;
    } else {
        m15 = (u64)(u64)self;
    }
    return m15;
}
