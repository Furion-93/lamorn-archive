// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F410[] __asm__("g_710179F410");

struct Obj22EAD0 {
    u8 mData[1];
};

u32 Fn_710022EAD0(Obj22EAD0* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6, u64 a7) __asm__("Fn_710022EAD0");

// 0x710022EAD0
u32 Fn_710022EAD0(Obj22EAD0* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u8* a6, u64 a7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0xB0];
    u32 v0 = At<u32>(a2, 0x0);
    At<u32>(a6, 0xBD8) = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m47;
    if ((u32)v1 == 0) {
        m47 = 0x0;
    } else {
        f64 v2 = At<f64>(a2, 0xEF8);
        f64 v3 = At<f64>(a2, 0xEF0);
        f64 v4 = At<f64>(a2, 0xEE8);
        u64 t0 = (u64)(v1 << 2);
        At<void*>(loc8, 0x0) = (u8*)a2 + 0xF18;
        f32 t1 = (f32)v2;
        f32 t2 = (f32)v3;
        f32 t3 = (f32)v4;
        f32 t4 = -(t1);
        f32 t5 = -(t2);
        f32 t6 = -(t3);
        f64 t7 = (f64)t6;
        f64 t8 = (f64)t5;
        f64 t9 = (f64)t4;
        u64 m39;
        f32 l0 = t4;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = (u64)(u64)a2;
        u64 l4 = (u64)(u64)(u8*)a1 + 0x4;
        u64 l5 = t0;
        u64 l6 = 0x0;
        u64 l7 = (u64)(u64)a3;
        u64 l8 = a4;
        u64 l9 = a5;
        u64 l10 = (u64)(u64)a6;
        u64 l11 = a7;
        for (;;) {
            u32 v5 = At<u32>((void*)l4, 0x0);
            u64 t10 = (u64)((u64)v5 & 0x7FFull);
            u64 t11 = (u64)&((u64*)((u8*)self + 0x10))[t10];
            u64 v6 = At<u64>((void*)t11, 0x0);
            f32 v7 = At<f32>((void*)v6, 0xE0C);
            f32 v8 = At<f32>((void*)v6, 0xE10);
            f64 v9 = At<f64>((void*)v6, 0xDF0);
            f32 v10 = At<f32>((void*)v6, 0xE08);
            f32 v11 = At<f32>((void*)v6, 0xE14);
            f64 v12 = At<f64>((void*)v6, 0xDF8);
            f64 v13 = At<f64>((void*)v6, 0xE00);
            f32 t12 = v7 + v7;
            f32 t13 = v8 + v8;
            f64 t14 = v9 + t7;
            f32 t15 = v11 + v11;
            f64 t16 = v12 + t8;
            f64 t17 = v13 + t9;
            f32 t18 = v10 * t12;
            f32 t19 = v10 * t13;
            f32 t20 = v7 * t12;
            f32 t21 = t12 * v8;
            f32 t22 = t12 * v11;
            f32 t23 = v8 * t13;
            f32 t24 = (f32)t14;
            f32 t25 = v10 * t15;
            f32 t26 = t13 * v11;
            f32 t27 = v11 * t15;
            f32 t28 = (f32)t16;
            f32 t29 = (f32)t17;
            f32 t30 = 1.0f - t23;
            f32 t31 = t22 + t19;
            f32 t32 = 1.0f - t20;
            f32 t33 = t21 - t25;
            f32 t34 = t21 + t25;
            f32 t35 = t26 - t18;
            f32 t36 = t22 - t19;
            f32 t37 = t18 + t26;
            f32 t38 = t30 - t27;
            f32 t39 = t32 - t27;
            At<f32>(loc10, 0x8) = t31;
            At<f32>(loc10, 0xC) = t24;
            f32 t40 = t32 - t23;
            At<f32>(loc10, 0x18) = t35;
            At<f32>(loc10, 0x1C) = t28;
            At<f32>(loc10, 0x20) = t36;
            At<f32>(loc10, 0x24) = t37;
            At<f32>(loc10, 0x10) = t34;
            At<f32>(loc10, 0x14) = t39;
            At<f32>(loc10, 0x28) = t40;
            At<f32>(loc10, 0x2C) = t29;
            At<f32>(loc10, 0x0) = t38;
            At<f32>(loc10, 0x4) = t33;
            u32 v14 = At<u32>((void*)v6, 0xC);
            u64 m25;
            u64 m26;
            u64 m29;
            if (v14 != 0x2u) {
                u64 v15 = At<u64>((void*)v6, 0xF60);
                u64 v16 = At<u64>(loc8, 0x0);
                u64 v17 = At<u64>((void*)v15, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x10);
                Pair2 p0 = ((Pair2 (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v18)(v15, a3, v16, t40, t28, t29, t34, t32, t36, t23, t37);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 m10;
                u64 m11;
                u64 m14;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    m10 = r0;
                    m11 = y0;
                    m14 = l6;
                } else {
                    u64 v19 = At<u64>((void*)v6, 0xF30);
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x28);
                    u32 r1 = ((u32 (*)(u64))v21)(v19);
                    u64 v22 = At<u64>(a3, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x28);
                    Pair2 p2 = ((Pair2 (*)(void*))v23)(a3);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u32 t41 = (u32)(r1 + ((u32)r2 << 2));
                    u64 t42 = (u64)(0xF080ull >> ((u64)t41 & 63));
                    u64 m4;
                    u64 m5;
                    if ((((u32)t42 >> 0) & 1) == 0) {
                        m4 = r2;
                        m5 = y2;
                    } else {
                        u64 t43 = (u64)&((u64*)(G_710179F410))[(u64)t41];
                        u64 v24 = At<u64>((void*)t43, 0x0);
                        Pair2 p3 = ((Pair2 (*)(void*, u64, u64, void*, u64, void*))v24)(a3, a5, v19, (loc10 + 0x0), a4, a6);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m4 = r3;
                        m5 = y3;
                    }
                    u32 t44 = (u32)((u32)t42 & (u32)m4);
                    u32 t45 = (u32)(t44 | (u32)l6);
                    m10 = m4;
                    m11 = m5;
                    m14 = (u64)t45;
                }
                m25 = m10;
                m26 = m11;
                m29 = m14;
            } else {
                u64 v25 = At<u64>((void*)v6, 0xF30);
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x28);
                u32 r4 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v27)(v25, t40, t28, t29, t34, t32, t36, t23, t37);
                u64 v28 = At<u64>(a3, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x28);
                Pair2 p5 = ((Pair2 (*)(void*))v29)(a3);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                u32 t46 = (u32)(r4 + ((u32)r5 << 2));
                u64 t47 = (u64)(0xF080ull >> ((u64)t46 & 63));
                u64 m19;
                u64 m20;
                if ((((u32)t47 >> 0) & 1) == 0) {
                    m19 = r5;
                    m20 = y5;
                } else {
                    u64 t48 = (u64)&((u64*)(G_710179F410))[(u64)t46];
                    u64 v30 = At<u64>((void*)t48, 0x0);
                    Pair2 p6 = ((Pair2 (*)(void*, u64, u64, void*, u64, void*))v30)(a3, a5, v25, (loc10 + 0x0), a4, a6);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m19 = r6;
                    m20 = y6;
                }
                u32 t49 = (u32)((u32)t47 & (u32)m19);
                u32 t50 = (u32)(t49 | (u32)l6);
                m25 = m19;
                m26 = m20;
                m29 = (u64)t50;
            }
            u64 t51 = (u64)(l5 - 0x4ull);
            if (l5 != 0x4ull) {
                u64 nl1 = m25;
                u64 nl2 = m26;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                u64 nl5 = t51;
                u64 nl6 = m29;
                l1 = nl1;
                l2 = nl2;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m39 = m29;
                break;
            }
        }
        m47 = m39;
    }
    u32 t52 = (u32)((u32)m47 & 0x1u);
    return t52;
}
