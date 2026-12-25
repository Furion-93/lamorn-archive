// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3F3C08 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init3F3C08(Obj3F3C08* self, u64 a1);

// 0x71003F3C08
u64 Init3F3C08(Obj3F3C08* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m18;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 3);
        Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v2 << 3);
            u64 l0 = v1;
            u64 l1 = t1;
            u64 l2 = r0;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                u64 t2 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l2, 0x0) = v3;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t2;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;
            At<u64>(frame, 0x8) = v4;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m8;
            if ((u32)v5 == 0) {
                u64 v6 = At<u64>(frame, 0x8);
                m8 = v6;
            } else {
                u64 t3 = (u64)(v5 << 3);
                u64 l3 = (u64)((u64)l0 + 0x8);
                u64 l4 = y0;
                u64 l5 = t3;
                for (;;) {
                    u64 v7 = At<u64>(frame, 0x8);
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 m2;
                    u64 m3;
                    if (v8 == 0) {
                        m2 = v8;
                        m3 = l4;
                    } else {
                        u64 v9 = At<u64>(frame, 0x8);
                        At<u64>((void*)v9, 0x0) = 0x0;
                        u64 v10 = At<u64>((void*)v8, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v11)(v8);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m2 = r1;
                        m3 = y1;
                    }
                    u64 v12 = At<u64>(frame, 0x8);
                    u64 t4 = (u64)(l5 - 0x8ull);
                    At<void*>(frame, 0x8) = (u8*)v12 + 0x8;
                    if (l5 != 0x8ull) {
                        u64 nl3 = m2;
                        u64 nl4 = m3;
                        u64 nl5 = t4;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk08;
                m8 = v13;
            }
            m11 = m8;
        } else {
            m11 = v1;
        }
        u64 r2 = Fn_Free(m11);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m18 = r2;
    } else {
        m18 = (u64)(u64)self;
    }
    return m18;
}
