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
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_ReserveTaggedFloats(void*, u64) __asm__("_Z19ReserveTaggedFloatsP12PolicyVectorIf12TaggedPolicyEm");
f32 Fn_powf(u64, u64, f32, f32) __asm__("powf");

struct Obj3E915C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Init3E915C(Obj3E915C* self, u8* a1);

// 0x71003E915C
void Init3E915C(Obj3E915C* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x10];
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc10, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = At<u32>(loc10, 0x0);
        m16 = v1;
        m8 = r0;
        m9 = y0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m16 = v4;
        m8 = (u64)(u64)self;
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m16);
    At<u8>(loc10, 0x4) = 0x0;
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    self->mUnk10 = t2;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    u64 m35;
    u64 m36;
    u32 m47;
    u64 m26;
    u64 m45;
    u64 m27;
    u64 m46;
    if (!(v7 == 0)) {
        u64 v12 = At<u64>(a1, 0x8);
        u64 v13 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x8) = (u8*)v12 + 0x1;
        At<void*>(a1, 0x30) = (u8*)v13 + 0x1;
        m35 = (u64)((u64)v12 + 0x1);
        m36 = (u64)((u64)v13 + 0x1);
        m26 = m8;
        m27 = m9;
        goto tail0;
    }
    {
        Pair2 p1 = Fn_CInputStream_Read(a1, (loc10 + 0x4), 0x1, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u32 v8 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc10, 0x8) = 0x0;
        if (!(v8 == 0)) {
            u64 v10 = At<u64>(a1, 0x8);
            u64 v11 = At<u64>(a1, 0x30);
            m35 = v10;
            m36 = v11;
            m26 = r1;
            m27 = y1;
            goto tail0;
        }
        Pair2 p2 = Fn_CInputStream_Read(a1, (loc10 + 0x8), 0x4, 0x0);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u32 v9 = At<u32>(loc10, 0x8);
        m47 = v9;
        m45 = r2;
        m46 = y2;
        goto tail1;
    }
    tail0:;
    {
        u64 v14 = At<u64>(a1, 0x20);
        u64 t3 = (u64)((u8*)v14) + m35;
        u32 v15 = At<u32>((void*)t3, 0x0);
        At<void*>(a1, 0x8) = (u8*)m35 + 0x4;
        At<void*>(a1, 0x30) = (u8*)m36 + 0x4;
        m47 = v15;
        m45 = m26;
        m46 = m27;
    }
    tail1:;
    u32 v16 = At<u32>(a1, 0x38);
    u32 t4 = (u32)__builtin_bswap32(m47);
    u64 v17 = (u64)(s32)At<u32>(self, 0x4);
    u32 t5 = (u32)((v16 != 0x0u) ? m47 : t4);
    u64 m86;
    u64 m87;
    if (v17 >= (u64)(u32)t5) {
        m86 = m45;
        m87 = m46;
    } else {
        u64 t6 = (u64)((u64)t5 << 2);
        u64 r3 = Fn_AllocTagged(t6, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v18 = self->mUnk08;
        u64 v19 = (u64)(s32)At<u32>(self, 0x0);
        u64 m59;
        f32 m58;
        if ((u32)v19 != 0) {
            u64 t7 = (u64)(v19 << 2);
            f32 m56;
            u64 l0 = v18;
            u64 l1 = t7;
            u64 l2 = r3;
            for (;;) {
                f32 v20 = At<f32>((void*)l0, 0x0);
                u64 t8 = (u64)(l1 - 0x4ull);
                At<f32>((void*)l2, 0x0) = v20;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t8;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m56 = v20;
                    break;
                }
            }
            u64 v21 = self->mUnk08;
            m59 = v21;
            m58 = m56;
        } else {
            m59 = v18;
            m58 = 0.0f;
        }
        u64 m74;
        u64 m75;
        if (m59 != 0) {
            u64 v22 = G_710182C358;
            u64 v23 = G_710182C348;
            u64 t9 = (u64)(m59 - v23);
            u64 t10 = (u64)(t9 >> 17);
            u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
            u64 t12 = (u64)((u8*)v22) + t11;
            u64 v24 = At<u64>((void*)t12, 0x0);
            u64 v25 = G_710182C368;
            u64 t13 = (u64)((v24 == 0x0ull) ? v25 : v24);
            u64 m66;
            u64 m67;
            if (t13 == 0) {
                m66 = t13;
                m67 = m59;
            } else {
                u64 v26 = At<u64>((void*)t13, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64, f32))v27)(t13, m59, m58);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m66 = r4;
                m67 = y4;
            }
            m74 = m66;
            m75 = m67;
        } else {
            m74 = r3;
            m75 = m59;
        }
        self->mUnk08 = r3;
        At<u32>(self, 0x4) = t5;
        m86 = m74;
        m87 = m75;
    }
    u64 m144;
    if (t5 == 0) {
        m144 = m86;
    } else {
        f32 v28 = G_71013BEA00;
        u64 m126;
        u64 l3 = m86;
        u64 l4 = m87;
        u64 l5 = (u64)t5;
        for (;;) {
            u32 v29 = (u32)At<u8>(a1, 0x29);
            At<u8>(loc10, 0xC) = 0x0;
            u32 m104;
            u64 m102;
            u64 m103;
            if (v29 == 0) {
                Pair2 p5 = Fn_CInputStream_Read(a1, (loc10 + 0xC), 0x1, 0x0);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u32 v30 = (u32)At<u8>(loc10, 0xC);
                m104 = v30;
                m102 = r5;
                m103 = y5;
            } else {
                u64 v31 = At<u64>(a1, 0x20);
                u64 v32 = At<u64>(a1, 0x8);
                u64 t14 = (u64)((u8*)v31) + v32;
                u32 v33 = (u32)At<u8>((void*)t14, 0x0);
                At<void*>(a1, 0x8) = (u8*)v32 + 0x1;
                u64 v34 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v34 + 0x1;
                m104 = v33;
                m102 = l3;
                m103 = l4;
            }
            u32 t15 = (u32)(m104 - 0xC0u);
            f32 t16 = (f32)(s32)t15;
            f32 t17 = t16 * 0.5f;
            f32 t18 = __builtin_fabsf(t17);
            f32 m106;
            u64 m110;
            u64 m111;
            if (t18 < v28) {
                m106 = 1.0f;
                m110 = m102;
                m111 = m103;
            } else {
                f32 t19 = t17 * v28;
                f32 r6 = Fn_powf(m102, m103, 10.0f, t19);
                u64 xj6_0 = JUNK_X(0);
                u64 xj6_1 = JUNK_X(1);
                m106 = r6;
                m110 = xj6_0;
                m111 = xj6_1;
            }
            u32 v35 = At<u32>(self, 0x0);
            u32 v36 = At<u32>(self, 0x4);
            u32 m120;
            f32 m114;
            u64 m118;
            u64 m119;
            if ((s32)v35 >= (s32)v36) {
                u32 t20 = (u32)(v36 << 1);
                At<f32>(locC, 0x0) = m106;
                u32 t21 = (u32)((v36 == 0x0u) ? 0x4u : t20);
                u64 t22 = (u64)(s32)t21;
                Pair2 p7 = Fn_ReserveTaggedFloats(self, t22);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                f32 v37 = At<f32>(locC, 0x0);
                u32 v38 = At<u32>(self, 0x0);
                m120 = v38;
                m114 = v37;
                m118 = r7;
                m119 = y7;
            } else {
                m120 = v35;
                m114 = m106;
                m118 = m110;
                m119 = m111;
            }
            u64 v39 = self->mUnk08;
            u32 t23 = (u32)(m120 + 0x1u);
            u32 t24 = (u32)((u32)l5 - 0x1u);
            At<u32>(self, 0x0) = t23;
            u64 t25 = (u64)((u8*)v39) + ((u64)(s32)m120 << 2);
            At<f32>((void*)t25, 0x0) = m114;
            if ((u32)l5 != 0x1u) {
                u64 nl3 = m118;
                u64 nl4 = m119;
                u64 nl5 = (u64)t24;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m126 = m118;
                break;
            }
        }
        m144 = m126;
    }
}
