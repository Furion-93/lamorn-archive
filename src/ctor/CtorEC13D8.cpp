// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjEC13D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100EC13D8(ObjEC13D8* self, u64 a1) __asm__("Fn_7100EC13D8");

// 0x7100EC13D8
u64 Fn_7100EC13D8(ObjEC13D8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m16;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        At<u64>(frame, 0x8) = a1;
        u64 t1 = (u64)(t0 << 2);
        u64 m6;
        if (t1 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)&((u16*)(v2))[v2];
            u64 t3 = (u64)(t2 << 2);
            u64 l0 = v1;
            u64 l1 = t3;
            u64 l2 = m6;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                u64 t4 = (u64)(l1 - 0xCull);
                u32 v4 = At<u32>((void*)l0, 0x8);
                At<u32>((void*)l2, 0x8) = v4;
                At<u64>((void*)l2, 0x0) = v3;
                if (l1 != 0xCull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;
            m10 = v5;
        } else {
            m10 = v1;
        }
        u64 r1 = Fn_Free(m10);
        u64 v6 = At<u64>(frame, 0x8);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)v6;
        m16 = r1;
    } else {
        m16 = (u64)(u64)self;
    }
    return m16;
}
