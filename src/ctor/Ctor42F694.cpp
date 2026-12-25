// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_710042FB74(void*, u64) __asm__("Fn_710042FB74");
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj42F694 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710042F694(Obj42F694* self, u8* a1) __asm__("Fn_710042F694");

// 0x710042F694
u64 Fn_710042F694(Obj42F694* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc18, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = At<u32>(loc18, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = (u32)(v7 + t2);
    u64 m15;
    if (v8 >= t3) {
        m15 = m4;
    } else {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 2);
        u64 r1 = Fn_AllocTagged(t4, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        u64 t5 = (u64)(v10 << 2);
        u8* e1 = (u8*)((u64)((u8*)v9 + (t5)));
        if ((u8*)v9 != e1) {
            u8* l0 = (u8*)(v9);  // warm 1
            u64 l2 = r1;  // warm 1
            for (;;) {  // warm 1
                u32 v11 = At<u32>(l0, 0x0);  // warm 1
                At<u32>((void*)l2, 0x0) = v11;  // warm 1
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                    l0 = nl0;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk08;  // warm 1
            m9 = v12;  // warm 1
        } else {
            m9 = v9;
        }
        u64 m13;
        if (m9 != 0) {
            u64 v13 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v14 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t7 = (u64)(m9 - v14);  // warm 1
            u64 t8 = (u64)(t7 >> 17);  // warm 1
            u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t10 = (u64)((u8*)v13) + t9;  // warm 1
            u64 v15 = At<u64>((void*)t10, 0x0);  // warm 1
            u64 v16 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t11 = (u64)((v15 == 0x0ull) ? v16 : v15);  // warm 1
            u64 m11;  // warm 1
            if (t11 == 0) {  // warm 1
                m11 = t11;  // warm 1
            } else {
                u64 v17 = At<u64>((void*)t11, 0x0);  // warm 1
                u64 v18 = At<u64>((void*)v17, 0x30);  // warm 1
                Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(t11, m9);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                m11 = r2;  // warm 1
            }
            m13 = m11;  // warm 1
        } else {
            m13 = r1;
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
        m15 = m13;
    }
    u64 m31;
    if ((s32)t2 < (s32)0x1u) {
        m31 = m15;
    } else {
        u64 m24;  // warm 10
        u64 l3 = m15;  // warm 10
        u64 l5 = (u64)t2;  // warm 10
        for (;;) {  // warm 10
            u32 v19 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m19;
            u64 m17;
            if (v19 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // warm 1
                u64 r3 = p3.x;  // warm 1
                u64 y3 = p3.y;  // warm 1
                u32 v20 = At<u32>(loc1C, 0x0);  // warm 1
                m19 = v20;  // warm 1
                m17 = r3;  // warm 1
            } else {
                u64 v21 = At<u64>(a1, 0x20);
                u64 v22 = At<u64>(a1, 0x8);
                u64 t12 = (u64)((u8*)v21) + v22;
                u32 v23 = At<u32>((void*)t12, 0x0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x4;
                u64 v24 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v24 + 0x4;
                m19 = v23;
                m17 = l3;
            }
            u32 v25 = At<u32>(a1, 0x38);
            u32 m20;
            if (v25 == 0) {
                u32 t13 = (u32)((u32)(m19) >> 24 | ((u32)(m19) >> 8 & 0xFF00) | ((u32)(m19) << 8 & 0xFF0000) | (u32)(m19) << 24);  // cold
                m20 = t13;  // cold
            } else {
                m20 = m19;
            }
            u32 v26 = self->mUnk00;
            u32 v27 = self->mUnk04;
            u32 m23;
            u64 m21;
            if ((s32)v26 >= (s32)v27) {
                u32 t14 = (u32)(v27 << 1);  // warm 1
                u32 t15 = (u32)((v27 == 0x0u) ? 0x4u : t14);  // warm 1
                u64 t16 = (u64)(s32)t15;  // warm 1
                Pair2 p4 = Fn_710042FB74(self, t16);  // warm 1
                u64 r4 = p4.x;  // warm 1
                u64 y4 = p4.y;  // warm 1
                u32 v28 = self->mUnk00;  // warm 1
                m23 = v28;  // warm 1
                m21 = r4;  // warm 1
            } else {
                m23 = v26;
                m21 = m17;
            }
            u64 v29 = self->mUnk08;
            u32 t17 = (u32)(m23 + 0x1u);
            u32 t18 = (u32)((u32)l5 - 0x1u);
            self->mUnk00 = t17;
            u64 t19 = (u64)((u8*)v29) + ((u64)(s32)m23 << 2);
            At<u32>((void*)t19, 0x0) = m20;
            if ((u32)l5 != 0x1u) {
                u64 nl3 = m21;
                u64 nl5 = (u64)t18;
                l3 = nl3;
                l5 = nl5;
                continue;
            } else {
                m24 = m21;
                break;
            }
        }
        m31 = m24;  // warm 10
    }
    return m31;
}
