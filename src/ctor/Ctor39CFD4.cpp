// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_AllocTagged(u64, s32, s32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ReserveFloats3A30F4(void*, u64) __asm__("_Z19ReserveFloats3A30F4P12PolicyVectorIf12TaggedPolicyEm");

struct Obj39CFD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710039CFD4(Obj39CFD4* self, u8* a1) __asm__("Fn_710039CFD4");

// 0x710039CFD4
u64 Fn_710039CFD4(Obj39CFD4* self, u8* a1) {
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
        if ((u32)v10 != 0) {
            u64 t5 = (u64)(v10 << 2);  // warm 1
            u8* l0 = (u8*)(v9);  // warm 1
            u64 l2 = r1;  // warm 1
            u8* e1 = (u8*)((u64)(l0 + (t5)));
            for (;;) {  // warm 1
                f32 v11 = At<f32>(l0, 0x0);  // warm 1
                At<f32>((void*)l2, 0x0) = v11;  // warm 1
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
            u64 v16 = G_710182C368;  // warm 1
            u64 t11 = (u64)((v15 == 0x0ull) ? v16 : v15);  // warm 1
            u64 m11;  // warm 1
            if (t11 == 0) {  // warm 1
                m11 = t11;  // warm 1
            } else {
                u64 v17 = At<u64>((void*)t11, 0x0);  // warm 1
                u64 v18 = At<u64>((void*)v17, 0x30);  // warm 1
                Pair2 p2 = ((Pair2 (*)(u64, u64, f32))v18)(t11, m9, JUNK_S(0));  // warm 1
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
        u64 m24;
        u64 l3 = m15;
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v19 = (u32)At<u8>(a1, 0x29);  // warm 1
            At<u32>(loc1C, 0x0) = 0x0;  // warm 1
            u32 m19;  // warm 1
            u64 m17;  // warm 1
            if (v19 == 0) {  // warm 1
                Pair2 p3 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // warm 1
                u64 r3 = p3.x;  // warm 1
                u64 y3 = p3.y;  // warm 1
                u32 v20 = At<u32>(loc1C, 0x0);  // warm 1
                m19 = v20;  // warm 1
                m17 = r3;  // warm 1
            } else {  // warm 1
                u64 v21 = At<u64>(a1, 0x20);  // warm 1
                u64 v22 = At<u64>(a1, 0x8);  // warm 1
                u64 t12 = (u64)((u8*)v21) + v22;  // warm 1
                u32 v23 = At<u32>((void*)t12, 0x0);  // warm 1
                At<void*>(a1, 0x8) = (u8*)v22 + 0x4;  // warm 1
                u64 v24 = At<u64>(a1, 0x30);  // warm 1
                At<void*>(a1, 0x30) = (u8*)v24 + 0x4;  // warm 1
                m19 = v23;  // warm 1
                m17 = l3;  // warm 1
            }
            u32 v25 = At<u32>(a1, 0x38);  // warm 1
            u32 m20;  // warm 1
            if (v25 == 0) {  // warm 1
                u32 t13 = (u32)__builtin_bswap32(m19);  // warm 1
                m20 = t13;  // warm 1
            } else {  // warm 1
                m20 = m19;  // warm 1
            }
            u32 v26 = self->mUnk00;  // warm 1
            u32 v27 = self->mUnk04;  // warm 1
            u32 m23;  // warm 1
            u64 m21;  // warm 1
            if ((s32)v26 >= (s32)v27) {  // warm 1
                u32 t14 = (u32)(v27 << 1);  // warm 1
                u32 t15 = (u32)((v27 == 0x0u) ? 0x4u : t14);  // warm 1
                u64 t16 = (u64)(s32)t15;  // warm 1
                Pair2 p4 = Fn_ReserveFloats3A30F4(self, t16);  // warm 1
                u64 r4 = p4.x;  // warm 1
                u64 y4 = p4.y;  // warm 1
                u32 v28 = self->mUnk00;  // warm 1
                m23 = v28;  // warm 1
                m21 = r4;  // warm 1
            } else {  // warm 1
                m23 = v26;  // warm 1
                m21 = m17;  // warm 1
            }
            u64 v29 = self->mUnk08;  // warm 1
            u32 t17 = (u32)(m23 + 0x1u);  // warm 1
            u32 t18 = (u32)((u32)l5 - 0x1u);  // warm 1
            self->mUnk00 = t17;  // warm 1
            u64 t19 = (u64)((u8*)v29) + ((u64)(s32)m23 << 2);  // warm 1
            At<u32>((void*)t19, 0x0) = m20;  // warm 1
            if ((u32)l5 != 0x1u) {  // warm 1
                u64 nl3 = m21;  // warm 1
                u64 nl5 = (u64)t18;  // warm 1
                l3 = nl3;  // warm 1
                l5 = nl5;  // warm 1
                continue;  // warm 1
            } else {  // warm 1
                m24 = m21;  // warm 1
                break;  // warm 1
            }
        }
        m31 = m24;
    }
    return m31;
}
