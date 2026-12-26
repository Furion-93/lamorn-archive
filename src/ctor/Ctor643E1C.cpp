// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882C90[] __asm__("g_7101882C90");
f32 Fn_7100644054(u64, u64, u64) __asm__("Fn_7100644054");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj643E1C;

void Fn_7100643E1C(Obj643E1C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100643E1C");

// 0x7100643E1C
void Fn_7100643E1C(Obj643E1C* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(G_7101882C90, 0x8);
    u64 v1 = (u64)(s32)At<u32>(G_7101882C90, 0);
    u64 v2 = (u64)(s32)At<u32>(G_7101882C90, 0x4);
    if ((u64)((u64)v1 + 0x1) > v2) {
        u32 t0 = (u32)((u32)v2 << 1);
        u32 t1 = (u32)(((u32)v2 == 0) ? 4 : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u64)v1 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t4 = l0 << 5;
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
            m13 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t4, kAllocTag, 0);
            m19 = At<u64>(G_7101882C90, 0x8);
            m1 = 0.0f;
            m9 = r0;
            m12 = 0;
            m13 = r0;
        }
        u64 t5 = (u64)((u64)self - m19);
        u64 t6 = (u64)((s64)t5 >> 5);
        u64 m47;
        u64 m38;
        if ((s64)t5 < (s64)1) {
            m47 = 0;
            m38 = m12;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)1) ? t6 : 0 + 1);
            At<u64>(frame, 0x8) = t7;
            u64 t8 = t7 << 5;
            f32 l1 = m1;
            u64 l2 = m9;
            u64 l3 = m12;
            u64 l4 = 0;
            for (;;) {
                f32 r1 = Fn_7100644054(m13 + l4, At<u64>(G_7101882C90, 0x8) + l4, l3);
                u64 xj1_0 = JUNK_X(0);
                if (t8 != (u64)((u64)l4 + 0x20)) {
                    l1 = r1;
                    l2 = xj1_0;
                    l4 = (u64)((u64)l4 + 0x20);
                    continue;
                }
                break;
            }
            m47 = At<u64>(frame, 0x8);
            m38 = 0;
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
            u32 m55;
            u64 m53;
            u64 l5 = t11 + 0x20ull;
            u64 l7 = t6;
            u64 l8 = t6 << 5;
            for (;;) {
                u64 r3 = ((u64 (*)(u64, u64, u64))Fn_7100644054)(l5, At<u64>(G_7101882C90, 0x8) + l8, 0);
                u32 v8 = At<u32>(G_7101882C90, 0);
                if ((u64)((u64)l7 + 0x1) < (u64)(s32)v8) {
                    l5 = (u64)((u64)l5 + 0x20);
                    l7 = (u64)((u64)l7 + 0x1);
                    l8 = (u64)((u64)l8 + 0x20);
                    continue;
                }
                m55 = v8;
                m53 = r3;
                break;
            }
            u64 t16 = (u64)(s32)m55;
            m65 = m55;
            m66 = t16;
            m60 = m53;
        }
        if (m65 != 0) {
            u64 l9 = m60;
            u64 l10 = m66 << 5;
            u64 l11 = v0;
            for (;;) {
                u64 v9 = At<u64>((void*)l11, 0x18);
                u64 v10 = At<u64>((void*)l11, 0x8);
                u64 m71;
                if (v10 != v9) {
                    u64 r4 = Free(v9);
                    m71 = r4;
                } else {
                    At<u64>((void*)l11, 0x8) = l11;
                    m71 = v9;
                }
                u64 t18 = l10 - 0x20ull;
                if (l10 == 0x20ull) {
                    break;
                }
                l9 = m71;
                l10 = t18;
                l11 = (u64)((u64)l11 + 0x20);
            }
        }
        u64 r5 = Free(At<u64>(G_7101882C90, 0x8));
        At<u64>(G_7101882C90, 0x8) = m13;
        At<u32>(G_7101882C90, 0x4) = (u32)l0;
    } else {
        u64 t19 = (u64)((u64)self - v0);
        u64 t20 = (u64)((s64)t19 >> 5);
        u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t19 >> 5));
        u64 m119;
        if ((s64)(u64)(t21 + v1) < 0) {
            m119 = a2;
        } else {
            f32 l12 = f0;
            u64 l13 = (u64)self;
            u64 l15 = v1 - t20;
            u64 l16 = v1 << 5;
            for (;;) {
                u64 t24 = v0 + l16;
                Fn_7100644054(t24, (At<u64>(G_7101882C90, 0x8) + l16) - 0x20ull, a2);
                u64 v13 = At<u64>((void*)t24, -8);
                u64 v14 = At<u64>((void*)t24, -0x18);
                u64 m96;
                if (v14 != v13) {
                    u64 r7 = Free(v13);
                    m96 = r7;
                } else {
                    At<u64>((void*)t24, -0x18) = t24 - 0x20ull;
                    m96 = v13;
                }
                u64 t28 = l15 - 1;
                if ((s64)l15 > (s64)1) {
                    l13 = m96;
                    l15 = t28;
                    l16 = (u64)((u64)l16 - 0x20);
                    continue;
                }
                break;
            }
            m119 = 0;
        }
        u64 t29 = (u64)(v0 + (t20 << 5));
        u64 r8 = ((u64 (*)(u64, u64, u64))Fn_7100644054)(t29, a1, m119);
    }
    u32 t30 = (u32)(At<u32>(G_7101882C90, 0) + 1);
    At<u32>(G_7101882C90, 0) = t30;
}
