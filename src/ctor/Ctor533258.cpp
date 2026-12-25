// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100532BA0(u64) __asm__("Fn_7100532BA0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj533258 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100533258(Obj533258* self, u64 a1) __asm__("Fn_7100533258");

// 0x7100533258
u64 Fn_7100533258(Obj533258* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m21;
    if (v0 >= (u64)a1) {
        m21 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 3);
        u64 m2;
        if (t0 == 0) {
            m2 = 0x0;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m15;
        u64 t1 = (u64)(v2 << 3);
        u8* e1 = (u8*)((u64)((u8*)v1 + (t1)));
        if ((u8*)v1 != e1) {
            u8* l0 = (u8*)(v1);  // warm 1
            u64 l2 = m2;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>(l0, 0x0);  // warm 1
                At<u64>(l0, 0x0) = 0x0;  // warm 1
                At<u64>((void*)l2, 0x0) = v3;  // warm 1
                u8* nl0 = l0 + 0x8;
                if (nl0 != e1) {  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x8);  // warm 1
                    l0 = nl0;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = self->mUnk08;  // warm 2
            u64 v5 = (u64)(s32)self->mUnk00;  // warm 2
            u64 m12;  // warm 2
            if ((u32)v5 == 0) {  // warm 2
                m12 = v4;  // warm 2
            } else {
                u64 t3 = (u64)(v5 << 3);  // warm 3
                u64 l3 = (u64)(l0 + 0x8);  // warm 3
                u64 l4 = v4;  // warm 3
                u64 l5 = t3;  // warm 3
                for (;;) {  // warm 3
                    u64 r1 = Fn_7100532BA0(l4);  // warm 3
                    u64 t4 = (u64)(l5 - 0x8ull);  // warm 3
                    if (l5 != 0x8ull) {  // warm 3
                        u64 nl3 = r1;  // warm 3
                        u64 nl4 = (u64)((u64)l4 + 0x8);  // warm 3
                        u64 nl5 = t4;  // warm 3
                        l3 = nl3;  // warm 3
                        l4 = nl4;  // warm 3
                        l5 = nl5;  // warm 3
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v6 = self->mUnk08;  // warm 4
                m12 = v6;  // warm 4
            }
            m15 = m12;  // warm 5
        } else {
            m15 = v1;
        }
        u64 r2 = Fn_Free(m15);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m21 = r2;
    }
    return m21;
}
