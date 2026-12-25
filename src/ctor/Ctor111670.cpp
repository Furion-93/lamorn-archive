// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101782C98[] __asm__("g_7101782C98");
extern u64 G_7101822E90 __asm__("g_7101822E90");
extern u64 G_71018231E8 __asm__("g_71018231E8");
void Fn_7100108120(u64, u64, u64) __asm__("Fn_7100108120");
void Fn_7100111BF0(void*, void*, void*, void*, u64) __asm__("Fn_7100111BF0");
void Fn_Init111884(void*, u64, u64, u64) __asm__("_Z10Init111884P9Obj111884PhS1_j");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj111670 {
    u8 mData[1];
};

void Fn_7100111670(Obj111670* self, u8* a1, u64 a2, u64 a3, u8* a4, u32 a5, f32 f0) __asm__("Fn_7100111670");

// 0x7100111670
void Fn_7100111670(Obj111670* self, u8* a1, u64 a2, u64 a3, u8* a4, u32 a5, f32 f0) {
    alignas(8) u8 loc8[0x4238];
    At<u32>(loc8, 0x224) = 0x0;
    u64 t0 = (u64)((u64)a1 + (u64)(s64)(s32)(u32)a5 * (u64)(s64)(s32)0x30u);
    u64 v0 = (u64)(s32)At<u32>((void*)t0, 0x2D8);
    u64 m27;
    if ((u32)v0 == 0) {
        m27 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>((void*)t0, 0x2C8);
        u64 v2 = At<u64>((void*)t0, 0x2E0);
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = 0x0;
        for (;;) {
            u64 t1 = (u64)((u8*)v2) + (l5 << 3);
            u64 v3 = At<u64>((void*)t1, 0x0);
            At<u32>((void*)v3, 0x0) = (u32)l2;
            u32 v4 = At<u32>((void*)v3, 0x4);
            f32 m9;
            u64 m10;
            u64 m11;
            u64 m12;
            u64 m14;
            if (v4 == 0) {
                m9 = l0;
                m10 = l1;
                m11 = l2;
                m12 = l3;
                m14 = l6;
            } else {
                u32 m5;
                f32 m4;
                u64 m7;
                f32 l7 = l0;
                u64 l8 = 0x0;
                u64 l9 = (u64)v4;
                u64 l10 = l6;
                for (;;) {
                    u32 t2 = (u32)((u32)l2 + (u32)l8);
                    u64 m1;
                    f32 m0;
                    u64 m2;
                    if (t2 > 0x3FFu) {
                        At<u32>((void*)v3, 0x0) = 0x0;  // cold
                        m1 = l9;  // cold
                        m0 = l7;  // cold
                        m2 = l10;  // cold
                    } else {
                        u32 t3 = (u32)((u32)l3 + (u32)l8);
                        u64 t4 = (u64)(v1 + (u64)(u64)(u32)t3 * (u64)(u64)(u32)0xCu);
                        f32 v5 = At<f32>((void*)t4, 0x8);
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        u64 t5 = (u64)((u64)(u64)((loc8 + 0x228)) + ((u64)(s32)(u32)l10 << 4));
                        At<u32>((void*)t5, 0xC) = 0x3F800000;
                        At<u64>((void*)t5, 0x0) = v6;
                        At<f32>((void*)t5, 0x8) = v5;
                        u32 v7 = At<u32>(loc8, 0x224);
                        u32 t6 = (u32)(v7 + 0x1u);
                        u32 v8 = At<u32>((void*)v3, 0x4);
                        At<u32>(loc8, 0x224) = t6;
                        m1 = (u64)v8;
                        m0 = v5;
                        m2 = (u64)t6;
                    }
                    u32 t7 = (u32)((u32)l8 + 0x1u);
                    if (t7 < (u32)m1) {
                        f32 nl7 = m0;
                        u64 nl8 = (u64)t7;
                        u64 nl9 = m1;
                        u64 nl10 = m2;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m5 = t7;
                        m4 = m0;
                        m7 = m2;
                        break;
                    }
                }
                u32 t8 = (u32)((u32)l2 + m5);
                u32 t9 = (u32)((u32)l3 + m5);
                m9 = m4;
                m10 = (u64)m5;
                m11 = (u64)t8;
                m12 = (u64)t9;
                m14 = m7;
            }
            u32 t10 = (u32)((u32)l4 + 0x1u);
            if (v0 > (u64)t10) {
                f32 nl0 = m9;
                u64 nl1 = m10;
                u64 nl2 = m11;
                u64 nl3 = m12;
                u64 nl4 = (u64)t10;
                u64 nl5 = (u64)t10;
                u64 nl6 = m14;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m22 = m14;
                break;
            }
        }
        m27 = m22;
    }
    u64 v9 = At<u64>(a1, 0x440);
    Fn_Init111884((loc8 + 0x10), a2, v9, (u64)(u32)a5);
    u64 t11 = (u64)(s32)(u32)m27;
    At<void*>(loc8, 0x0) = (loc8 + 0x228);
    At<u64>(loc8, 0x8) = t11;
    u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    u64 v10 = G_71018231E8;
    Fn_7100108120(r1, v10, 0x0);
    u64 v11 = G_7101822E90;
    At<void*>((void*)r1, 0x0) = (u8*)v11 + 0x10;
    At<void*>((void*)r1, 0x20) = (G_7101782C98 + 0x10);
    At<u64>((void*)r1, 0x28) = 0x500000064;
    u64 v12 = At<u64>(a4, 0x0);
    At<u64>((void*)r1, 0x30) = v12;
    u64 v13 = At<u64>(a4, 0x8);
    At<u64>((void*)r1, 0x38) = v13;
    __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v14 = (u64)(s32)At<u32>((void*)r1, 0x28);
    At<u64>(loc8, 0x4228) = 0x0;
    At<u64>(loc8, 0x4230) = 0x0;
    u64 t16 = (u64)(0x1ull << (v14 & 63));
    u64 t17 = (u64)(v14 >> 3);
    u64 t18 = (u64)(t17 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t19 = (u64)((loc8 + 0x4228)) + t18;
    u64 v15 = At<u64>((void*)t19, 0x0);
    u64 t20 = (u64)(v15 | t16);
    u64 t21 = (u64)((loc8 + 0x4228)) + t18;
    At<u64>((void*)t21, 0x0) = t20;
    u64 v16 = At<u64>((void*)r1, 0x8);
    u64 v17 = At<u64>((void*)r1, 0x10);
    u64 v18 = At<u64>(loc8, 0x4228);
    u64 v19 = At<u64>(loc8, 0x4230);
    At<u64>(loc8, 0x4228) = r1;
    u64 t22 = (u64)(v16 | v18);
    u64 t23 = (u64)(v17 | v19);
    At<u64>((void*)r1, 0x8) = t22;
    At<u64>((void*)r1, 0x10) = t23;
    Fn_7100111BF0(self, (loc8 + 0x10), (loc8 + 0x4228), (loc8 + 0x0), (u64)(u32)a3);
    u64 v20 = At<u64>((void*)r1, 0x0);
    u64 v21 = At<u64>((void*)v20, 0x8);
    ((void (*)(u64))v21)(r1);
}
