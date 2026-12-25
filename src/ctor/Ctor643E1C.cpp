// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882C90[] __asm__("g_7101882C90");
f32 Fn_7100644054(u64, u64, u64) __asm__("Fn_7100644054");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj643E1C {
    u8 mData[1];
};

void Fn_7100643E1C(Obj643E1C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100643E1C");

// 0x7100643E1C
void Fn_7100643E1C(Obj643E1C* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(G_7101882C90, 0x8);
    u64 v1 = (u64)(s32)At<u32>(G_7101882C90, 0);
    u64 v2 = (u64)(s32)At<u32>(G_7101882C90, 0x4);
    u64 m135;
    if ((u64)((u64)v1 + 0x1) > v2) {
        u32 t0 = (u32)((u32)v2 << 1);
        u32 t1 = (u32)(((u32)v2 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v1 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 5);
        u64 m19;
        f32 m1;
        u64 m9;
        u64 m12;
        u64 m13;
        if (t4 == 0) {
            m19 = v0;
            m1 = f0;
            m9 = t4;
            m12 = a2;
            m13 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 v3 = At<u64>(G_7101882C90, 0x8);
            m19 = v3;
            m1 = 0.0f;
            m9 = r0;
            m12 = 0x0;
            m13 = r0;
        }
        u64 t5 = (u64)((u64)(u64)self - m19);
        u64 t6 = (u64)((s64)t5 >> 5);
        u64 m47;
        u64 m38;
        if ((s64)t5 < (s64)0x1ull) {
            m47 = 0x0;
            m38 = m12;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)0x1ull) ? t6 : 0x0ull + 1);
            At<u64>(frame, 0x8) = t7;
            u64 t8 = (u64)(t7 << 5);
            f32 l1 = m1;
            u64 l2 = m9;
            u64 l3 = m12;
            u64 l4 = 0x0;
            for (;;) {
                u64 v4 = At<u64>(G_7101882C90, 0x8);
                u64 t9 = (u64)(m13 + l4);
                u64 t10 = (u64)(v4 + l4);
                f32 r1 = Fn_7100644054(t9, t10, l3);
                u64 xj1_0 = JUNK_X(0);
                if (t8 != (u64)((u64)l4 + 0x20)) {
                    f32 nl1 = r1;
                    u64 nl2 = xj1_0;
                    u64 nl4 = (u64)((u64)l4 + 0x20);
                    l1 = nl1;
                    l2 = nl2;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(frame, 0x8);
            m47 = v5;
            m38 = 0x0;
        }
        u64 t11 = (u64)(m13 + (m47 << 5));
        u64 r2 = ((u64 (*)(u64, u64, u64))Fn_7100644054)(t11, a1, m38);
        u32 v6 = At<u32>(G_7101882C90, 0);
        u32 m65;
        u64 m66;
        u64 m60;
        if (t6 >= (u64)(s32)v6) {
            u64 t12 = (u64)(s32)v6;
            m65 = v6;
            m66 = t12;
            m60 = r2;
        } else {
            u64 t13 = (u64)(t6 << 5);
            u64 t14 = (u64)(t11 + 0x20ull);
            u32 m55;
            u64 m53;
            u64 l5 = t14;
            u64 l6 = 0x0;
            u64 l7 = t6;
            u64 l8 = t13;
            for (;;) {
                u64 v7 = At<u64>(G_7101882C90, 0x8);
                u64 t15 = (u64)(v7 + l8);
                u64 r3 = ((u64 (*)(u64, u64, u64))Fn_7100644054)(l5, t15, l6);
                u32 v8 = At<u32>(G_7101882C90, 0);
                if ((u64)((u64)l7 + 0x1) < (u64)(s32)v8) {
                    u64 nl5 = (u64)((u64)l5 + 0x20);
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    u64 nl8 = (u64)((u64)l8 + 0x20);
                    l5 = nl5;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m55 = v8;
                    m53 = r3;
                    break;
                }
            }
            u64 t16 = (u64)(s32)m55;
            m65 = m55;
            m66 = t16;
            m60 = m53;
        }
        if (m65 != 0) {
            u64 t17 = (u64)(m66 << 5);
            u64 l9 = m60;
            u64 l10 = t17;
            u64 l11 = v0;
            for (;;) {
                u64 v9 = At<u64>((void*)l11, 0x18);
                u64 v10 = At<u64>((void*)l11, 0x8);
                u64 m71;
                if (v10 != v9) {
                    u64 r4 = Fn_Free(v9);
                    m71 = r4;
                } else {
                    At<u64>((void*)l11, 0x8) = l11;
                    m71 = v9;
                }
                u64 t18 = (u64)(l10 - 0x20ull);
                if (l10 != 0x20ull) {
                    u64 nl9 = m71;
                    u64 nl10 = t18;
                    u64 nl11 = (u64)((u64)l11 + 0x20);
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v11 = At<u64>(G_7101882C90, 0x8);
        u64 r5 = Fn_Free(v11);
        At<u64>(G_7101882C90, 0x8) = m13;
        At<u32>(G_7101882C90, 0x4) = (u32)l0;
        m135 = r5;
    } else {
        u64 t19 = (u64)((u64)(u64)self - v0);
        u64 t20 = (u64)((s64)t19 >> 5);
        u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t19 >> 5));
        u64 m119;
        if ((s64)(u64)(t21 + v1) < 0) {
            m119 = a2;
        } else {
            u64 t22 = (u64)(v1 - t20);
            u64 t23 = (u64)(v1 << 5);
            f32 l12 = f0;
            u64 l13 = (u64)(u64)self;
            u64 l14 = a2;
            u64 l15 = t22;
            u64 l16 = t23;
            for (;;) {
                u64 v12 = At<u64>(G_7101882C90, 0x8);
                u64 t24 = (u64)(v0 + l16);
                u64 t25 = (u64)(v12 + l16);
                u64 t26 = (u64)(t25 - 0x20ull);
                Fn_7100644054(t24, t26, l14);
                u64 v13 = At<u64>((void*)t24, -0x8);
                u64 v14 = At<u64>((void*)t24, -0x18);
                u64 m96;
                if (v14 != v13) {
                    u64 r7 = Fn_Free(v13);
                    m96 = r7;
                } else {
                    u64 t27 = (u64)(t24 - 0x20ull);
                    At<u64>((void*)t24, -0x18) = t27;
                    m96 = v13;
                }
                u64 t28 = (u64)(l15 - 0x1ull);
                if ((s64)l15 > (s64)0x1ull) {
                    u64 nl13 = m96;
                    u64 nl15 = t28;
                    u64 nl16 = (u64)((u64)l16 - 0x20);
                    l13 = nl13;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    break;
                }
            }
            m119 = 0x0;
        }
        u64 t29 = (u64)(v0 + (t20 << 5));
        u64 r8 = ((u64 (*)(u64, u64, u64))Fn_7100644054)(t29, a1, m119);
        m135 = r8;
    }
    u32 v15 = At<u32>(G_7101882C90, 0);
    u32 t30 = (u32)(v15 + 0x1u);
    At<u32>(G_7101882C90, 0) = t30;
}
