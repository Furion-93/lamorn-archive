// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71007879A0(u64) __asm__("Fn_71007879A0");
u64 Fn_7100787B9C(void*, void*, u64) __asm__("Fn_7100787B9C");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj787A98 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_7100787A98(Obj787A98* self, u64 a1) __asm__("Fn_7100787A98");

// 0x7100787A98
u64 Fn_7100787A98(Obj787A98* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 r0 = Fn_7100787B9C(self, (loc18 + 0x0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc18, 0x0);
            u64 t1 = (u64)(v1 + (v2 << 6));
            u64 m0;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<void*>((void*)l0, 0x0) = G_71013BF994;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                u64 r1 = Fn_memcpy((u8*)l1 + 0x18, (u8*)l0 + 0x18, 0x24);
                if ((u64)(u64)((u8*)l0 + 0x40) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x40;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = r1;
                    break;
                }
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m7;
            u64 m5;
            if ((u32)v8 == 0) {
                m7 = v7;
                m5 = m0;
            } else {
                u64 t2 = (u64)(v8 << 6);
                u64 m2;
                u64 l2 = m0;
                u64 l3 = v7;
                u64 l4 = t2;
                for (;;) {
                    u64 r2 = Fn_71007879A0(l3);
                    u64 t3 = (u64)(l4 - 0x40ull);
                    if (l4 != 0x40ull) {
                        u64 nl2 = r2;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x40;
                        u64 nl4 = t3;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m2 = r2;
                        break;
                    }
                }
                u64 v9 = self->mUnk18;
                m7 = v9;
                m5 = m2;
            }
            m11 = m7;
            m9 = m5;
        } else {
            m11 = v1;
            m9 = r0;
        }
        u64 v10 = At<u64>(self, 0x8);
        u64 m12;
        if (v10 != m11) {
            u64 r3 = Fn_Free(m11);
            m12 = r3;
        } else {
            At<void*>(self, 0x8) = self;
            m12 = m9;
        }
        u64 v11 = At<u64>(loc18, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v11;
        m14 = m12;
    }
    return m14;
}
