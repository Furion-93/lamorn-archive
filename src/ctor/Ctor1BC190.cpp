// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C4928[] __asm__("g_71013C4928");
extern u8 G_71013C4B4C[] __asm__("g_71013C4B4C");
extern u8 G_7101784528[] __asm__("g_7101784528");
void Fn_ReserveTaggedPairs(u64, u64, u64, u64, u64, u64, u64, u32) __asm__("_Z18ReserveTaggedPairsP12PolicyVectorI11PlainPair1618TaggedInlinePolicyEm");

struct Obj1BC190 {
    u8 mData[1];
};

u32 Fn_71001BC190(Obj1BC190* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71001BC190");

// 0x71001BC190
u32 Fn_71001BC190(Obj1BC190* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x40];
    f32 t0 = (f32)(s32)(u32)a2;
    u32 t1 = (u32)((u32)(u64)(u64)self - 0x6u);
    u32 t2 = (u32)((u32)(u64)(u64)self - 0x3u);
    u64 t3 = (u64)(s32)(u32)a1;
    f32 l0 = t0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = a1;
    u64 l3 = (u64)t1;
    u64 l4 = (u64)t2;
    u64 l5 = (u64)(u64)G_7101784528;
    u64 l6 = t3;
    u64 l7 = 0x5;
    u64 l8 = (u64)(u64)G_71013C4B4C;
    u64 l9 = (u64)(u64)G_71013C4928;
    u64 l10 = 0x3;
    u64 l11 = 0x4;
    u64 l12 = 0x2;
    u64 l13 = a3;
    u64 l14 = a4;
    u64 l15 = a5;
    u64 l16 = 0xF0;
    u64 l17 = 0x0;
    for (;;) {
        u32 m0;
        if ((u32)l2 > 0x3u) {
            m0 = 0x0;
        } else {
            u64 t4 = (u64)((u8*)l5) + (l6 << 3);
            u64 v0 = At<u64>((void*)t4, 0x0);
            u64 t5 = (u64)((u8*)v0) + l17;
            u32 v1 = At<u32>((void*)t5, 0x0);
            m0 = v1;
        }
        u64 v2 = At<u64>((void*)l14, 0x0);
        u32 t6 = (u32)(m0 + (m0 << 1));
        u32 t7 = (u32)(((u32)l4 < 0x3u) ? 1 : 0);
        u64 t8 = (u64)(v2 >> ((u64)t6 & 63));
        u32 t9 = (u32)(t7 & (u32)t8);
        u32 t10 = (u32)(((u32)(t7 & (u32)t8) != 0) ? (u32)l10 : 0x0u);
        u32 t11 = (u32)(((u32)(t9 & 0x1u) != 0) ? (u32)l11 : 0x0u + 1);
        u32 t12 = (u32)(((u32)(t9 & 0x1u) != 0) ? (u32)l7 : (u32)l12);
        u32 t13 = (u32)(((u32)((u32)t8 & 0x4u) == 0) ? t11 : t12);
        u32 t14 = (u32)(((u32)((u32)t8 & 0x2u) == 0) ? t10 : t13);
        u32 t15 = (u32)(t14 + 0x6u);
        u32 t16 = (u32)(((t14 < 0x3u) ? (u32)l3 < 0x3u : 0) ? t15 : t14);
        u64 t17 = (u64)((u8*)l8) + ((u64)(u32)m0 << 2);
        u64 v3 = (u64)(s32)At<u32>((void*)t17, 0x0);
        u32 t18 = (u32)(((s32)t16 < (s32)(u32)l1) ? t16 : (u32)l1);
        u64 t19 = (u64)(l15 + (u64)(s64)(s32)t18 * (u64)(s64)(s32)(u32)l16);
        u64 t20 = (u64)(t19 + (v3 << 4));
        u32 v4 = At<u32>((void*)t20, 0x0);
        u32 v5 = At<u32>((void*)t20, 0x4);
        u32 m23;
        u64 m14;
        u32 m17;
        u64 m20;
        u64 m24;
        f32 m2;
        u64 m6;
        u64 m7;
        u64 m8;
        u64 m9;
        u64 m10;
        u64 m11;
        u64 m12;
        u64 m13;
        u64 m15;
        u64 m16;
        u64 m18;
        u64 m21;
        u64 m22;
        if ((s32)v4 >= (s32)v5) {
            u32 t21 = (u32)(v5 << 1);  // cold
            At<u32>(frame, 0x24) = (u32)l1;  // cold
            u32 t22 = (u32)((v5 == 0x0u) ? 0x4u : t21);  // cold
            At<u64>(frame, 0x18) = l2;  // cold
            At<u64>(frame, 0x30) = l6;  // cold
            At<u64>(frame, 0x38) = l17;  // cold
            u64 t23 = (u64)(s32)t22;  // cold
            At<u32>(frame, 0x28) = (u32)l4;  // cold
            At<u32>(frame, 0x2C) = (u32)l3;  // cold
            At<f32>(frame, 0x14) = l0;  // cold
            At<u32>(frame, 0x20) = m0;  // cold
            At<u64>(frame, 0x0) = l15;  // cold
            At<u64>(frame, 0x8) = l13;  // cold
            Fn_ReserveTaggedPairs(t20, t23, l12, l13, l14, l15, l16, (u64)m0);  // cold
            f32 v6 = At<f32>(frame, 0x14);  // cold
            u32 v7 = At<u32>(frame, 0x20);  // cold
            u64 v8 = At<u64>(frame, 0x30);  // cold
            u64 v9 = At<u64>(frame, 0x38);  // cold
            u32 v10 = At<u32>(frame, 0x28);  // cold
            u32 v11 = At<u32>(frame, 0x2C);  // cold
            u32 v12 = At<u32>(frame, 0x24);  // cold
            u64 v13 = At<u64>(frame, 0x18);  // cold
            u64 v14 = At<u64>(frame, 0x0);  // cold
            u64 v15 = At<u64>(frame, 0x8);  // cold
            u32 v16 = At<u32>((void*)t20, 0x0);  // cold
            m23 = v7;  // cold
            m14 = (u64)(u64)G_71013C4928;  // cold
            m17 = v16;  // cold
            m20 = v15;  // cold
            m24 = v9;  // cold
            m2 = v6;  // cold
            m6 = (u64)v12;  // cold
            m7 = v13;  // cold
            m8 = (u64)v11;  // cold
            m9 = (u64)v10;  // cold
            m10 = (u64)(u64)G_7101784528;  // cold
            m11 = v8;  // cold
            m12 = 0x5;  // cold
            m13 = (u64)(u64)G_71013C4B4C;  // cold
            m15 = 0x3;  // cold
            m16 = 0x4;  // cold
            m18 = 0x2;  // cold
            m21 = v14;  // cold
            m22 = 0xF0;  // cold
        } else {
            m23 = m0;
            m14 = l9;
            m17 = v4;
            m20 = l13;
            m24 = l17;
            m2 = l0;
            m6 = l1;
            m7 = l2;
            m8 = l3;
            m9 = l4;
            m10 = l5;
            m11 = l6;
            m12 = l7;
            m13 = l8;
            m15 = l10;
            m16 = l11;
            m18 = l12;
            m21 = l15;
            m22 = l16;
        }
        u64 t24 = (u64)(m14 + ((u64)(u32)m23 << 3));
        u32 t25 = (u32)(m17 + 0x1u);
        u64 t26 = (u64)(m14 + ((u64)m23 << 3));
        At<u32>((void*)t20, 0x0) = t25;
        u64 v17 = At<u64>((void*)t20, 0x8);
        u32 v18 = At<u32>((void*)t24, 0x0);
        u32 v19 = At<u32>((void*)m20, 0x4);
        u32 v20 = At<u32>((void*)m20, 0x8);
        u32 v21 = At<u32>((void*)t26, 0x4);
        u64 t27 = (u64)(v17 + ((u64)(s32)m17 << 4));
        u32 t28 = (u32)(v18 + v19);
        At<u32>((void*)t27, 0xC) = 0x0;
        f32 t29 = (f32)(s32)t28;
        u32 t30 = (u32)(v21 + v20);
        f32 t31 = (f32)(s32)t30;
        At<f32>((void*)t27, 0x0) = t29;
        At<f32>((void*)t27, 0x4) = t31;
        At<f32>((void*)t27, 0x8) = m2;
        if ((u64)((u64)m24 + 0x4) != 0x4Cull) {
            f32 nl0 = m2;
            u64 nl1 = m6;
            u64 nl2 = m7;
            u64 nl3 = m8;
            u64 nl4 = m9;
            u64 nl5 = m10;
            u64 nl6 = m11;
            u64 nl7 = m12;
            u64 nl8 = m13;
            u64 nl9 = m14;
            u64 nl10 = m15;
            u64 nl11 = m16;
            u64 nl12 = m18;
            u64 nl13 = m20;
            u64 nl15 = m21;
            u64 nl16 = m22;
            u64 nl17 = (u64)((u64)m24 + 0x4);
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            l7 = nl7;
            l8 = nl8;
            l9 = nl9;
            l10 = nl10;
            l11 = nl11;
            l12 = nl12;
            l13 = nl13;
            l15 = nl15;
            l16 = nl16;
            l17 = nl17;
            continue;
        } else {
            break;
        }
    }
    return 0x13;
}

