// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5786DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71005786DC(Obj5786DC* self, u8* a1) __asm__("Fn_71005786DC");

// 0x71005786DC
u64 Fn_71005786DC(Obj5786DC* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk08 = 0x0;
    self->mUnk04 = (u32)v1;
    u32 v2 = At<u32>(a1, 0x0);
    u32 v3 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v2 | v3);
    u64 m16;
    if (t0 == 0) {
        m16 = (u64)(u64)self;
    } else {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0x0;
            m6 = v0;
        } else {
            u64 t1 = (u64)(v1 + (v1 << 2));
            u64 t2 = (u64)(t1 << 2);
            u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        u64 m10;
        if (m6 == 0) {
            m10 = m4;
        } else {
            u64 v5 = At<u64>(a1, 0x8);
            u64 t3 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t3;
            u64 l2 = v5;
            for (;;) {  // warm
                u64 v6 = At<u64>((void*)l2, 0x0);  // warm 10
                u64 v7 = At<u64>((void*)l2, 0x8);  // warm 10
                u64 t4 = (u64)(l1 - 0x1ull);  // warm 10
                At<u64>((void*)l0, 0x0) = v6;  // warm 10
                At<u64>((void*)l0, 0x8) = v7;  // warm 10
                u32 v8 = At<u32>((void*)l2, 0x10);  // warm 10
                At<u32>((void*)l0, 0x10) = v8;  // warm 10
                if (l1 != 0x1ull) {  // warm 10
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x14;  // warm 10
                    u64 nl1 = t4;  // warm 10
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    l2 = nl2;  // warm 10
                    continue;  // warm 10
                } else {
                    break;  // warm 10
                }
            }
            m10 = (u64)(u64)(u8*)l0 + 0x14;
        }
        m16 = m10;
    }
    return m16;
}
