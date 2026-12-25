// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjE40E40 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100E40E40(ObjE40E40* self, u8* a1) __asm__("Fn_7100E40E40");

// 0x7100E40E40
u64 Fn_7100E40E40(ObjE40E40* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk08 = 0x0;
    self->mUnk04 = (u32)v1;
    u32 v2 = At<u32>(a1, 0x0);
    u32 v3 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v2 | v3);
    u64 m15;
    if (t0 == 0) {
        m15 = (u64)(u64)self;
    } else {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0x0;
            m6 = v0;
        } else {
            u64 t1 = (u64)(v1 << 2);
            u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        u64 m9;
        if (m6 == 0) {
            m9 = m4;
        } else {
            u64 v5 = At<u64>(a1, 0x8);
            u64 t2 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t2;
            u64 l2 = v5;
            for (;;) {
                u32 v6 = At<u32>((void*)l2, 0x0);
                u64 t3 = (u64)(l1 - 0x1ull);
                At<u32>((void*)l0, 0x0) = v6;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // cold
                    u64 nl1 = t3;  // cold
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;  // cold
                } else {
                    break;
                }
            }
            m9 = (u64)(u64)(u8*)l0 + 0x4;
        }
        m15 = m9;
    }
    return m15;
}
