// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710043C264(void*, u64) __asm__("Fn_710043C264");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj658700 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100658700(Obj658700* self, u8* a1) __asm__("Fn_7100658700");

// 0x7100658700
u64 Fn_7100658700(Obj658700* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    u64 m4;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);  // cold
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        u64 r0 = Fn_710043C264(self, t2);  // cold
        u32 v2 = self->mUnk00;  // cold
        m6 = v2;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
    }
    u64 v3 = self->mUnk08;
    u32 t3 = (u32)(m6 + 0x1u);
    self->mUnk00 = t3;
    u64 t4 = (u64)(v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x28u);
    u32 v4 = At<u32>(a1, 0x10);
    u64 v5 = At<u64>(a1, 0x0);
    u64 v6 = At<u64>(a1, 0x8);
    At<u32>((void*)t4, 0x10) = v4;
    At<u64>((void*)t4, 0x0) = v5;
    At<u64>((void*)t4, 0x8) = v6;
    u32 v7 = At<u32>(a1, 0x18);
    At<u32>((void*)t4, 0x18) = v7;
    u64 v8 = (u64)(s32)At<u32>(a1, 0x1C);
    At<u64>((void*)t4, 0x20) = 0x0;
    At<u32>((void*)t4, 0x1C) = (u32)v8;
    u32 v9 = At<u32>(a1, 0x18);
    u32 v10 = At<u32>(a1, 0x1C);
    u32 t5 = (u32)(v9 | v10);
    u64 m24;
    if (t5 == 0) {
        m24 = m4;
    } else {
        u64 m9;
        u32 m10;
        u64 m7;
        if ((u32)v8 == 0) {
            m9 = 0x0;  // cold
            m10 = v7;  // cold
            m7 = m4;  // cold
        } else {
            u64 t6 = (u64)(v8 + (v8 << 3));
            u64 t7 = (u64)(t6 << 2);
            u64 r1 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v11 = At<u32>((void*)t4, 0x18);
            m9 = r1;
            m10 = v11;
            m7 = r1;
        }
        At<u64>((void*)t4, 0x20) = m9;
        u64 m18;
        if (m10 == 0) {
            m18 = m7;
        } else {
            u64 v12 = At<u64>(a1, 0x20);
            u64 t8 = (u64)(s32)m10;
            u64 m15;
            u64 l0 = m7;
            u64 l1 = v12;
            u64 l2 = m9;
            u64 l3 = t8;
            bool again;
#pragma nounroll
            do {  // warm
                u64 nl1 = (u64)((u64)l1 + 0x24);  // warm
                u64 nl2 = (u64)((u64)l2 + 0x24);  // warm
                u64 r2 = Fn_memcpy(l2, l1, 0x24);  // warm
                u64 t9 = (u64)(l3 - 0x1ull);  // warm
                again = l3 != 0x1ull;  // warm
                m15 = r2;  // warm
                u64 nl0 = r2;  // warm
                u64 nl3 = t9;  // warm
                l0 = nl0;  // warm
                l1 = nl1;  // warm
                l2 = nl2;  // warm
                l3 = nl3;  // warm
            } while (again);  // warm
            m18 = m15;
        }
        m24 = m18;
    }
    return m24;
}
