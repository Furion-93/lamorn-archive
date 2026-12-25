// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F590[] __asm__("g_710179F590");

struct Obj8A320 {
    u8 mData[1];
};

u32 Fn_710008A320(Obj8A320* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u64 a9, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710008A320");

// 0x710008A320
u32 Fn_710008A320(Obj8A320* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u64 a9, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xB0];
    At<u64>(loc0, 0x8) = a5;
    u32 v0 = At<u32>(a2, 0x0);
    At<u64>(loc0, 0x10) = a6;
    At<u64>(loc0, 0x18) = a7;
    f64 v1 = At<f64>(a2, 0xEE8);
    f64 v2 = At<f64>(a2, 0xEF0);
    f64 v3 = At<f64>(a2, 0xEF8);
    At<u32>(a8, 0xBD8) = v0;
    u64 v4 = (u64)(s32)At<u32>(a1, 0x0);
    u64 m56;
    if ((u32)v4 == 0) {
        m56 = 0x0;
    } else {
        f32 t0 = (f32)v3;
        f32 t1 = (f32)v2;
        f32 t2 = (f32)v1;
        u64 t3 = (u64)(v4 << 2);
        At<void*>(loc0, 0x0) = (u8*)a2 + 0xF18;
        f32 t4 = -(t0);
        f32 t5 = -(t1);
        f32 t6 = -(t2);
        f64 t7 = (f64)t6;
        f64 t8 = (f64)t5;
        f64 t9 = (f64)t4;
        u64 m51;
        f32 l0 = t6;
        f32 l1 = t5;
        f32 l2 = t4;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = t3;
        u64 l12 = (u64)(u64)(u8*)a1 + 0x4;
        u64 l13 = 0x0;
        u64 l14 = (u64)(u64)a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        for (;;) {
            u64 v5 = At<u64>(loc0, 0x18);
            u32 v6 = At<u32>((void*)l12, 0x0);
            u32 v7 = At<u32>((void*)v5, 0x0);
            u64 m39;
            u64 m40;
            u64 m42;
            if (v6 == v7) {
                m39 = l8;
                m40 = l9;
                m42 = l13;
            } else {
                u64 m3;
                if ((u32)(v6 + 0x1u) == 0) {
                    m3 = 0x0;
                } else {
                    u64 t10 = (u64)((u64)v6 & 0x7FFull);
                    u64 t11 = (u64)&((u64*)((u8*)self + 0x10))[t10];
                    u64 v8 = At<u64>((void*)t11, 0x0);
                    u64 m1;
                    if (v8 == 0) {
                        m1 = 0x0;
                    } else {
                        u32 v9 = At<u32>((void*)v8, 0x0);
                        u64 m0;
                        if (v9 != v6) {
                            m0 = 0x0;
                        } else {
                            m0 = v8;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                u32 v10 = At<u32>((void*)m3, 0xC);
                u64 m30;
                u64 m31;
                u64 m34;
                if (v10 != 0x2u) {
                    u64 v11 = At<u64>((void*)m3, 0xF60);
                    u64 v12 = At<u64>(loc0, 0x0);
                    u64 v13 = At<u64>((void*)v11, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64, void*, u64, f32, f32, f32))v14)(v11, a3, v12, l0, l1, l2);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m15;
                    u64 m16;
                    u64 m19;
                    if ((((u32)r0 >> 0) & 1) != 0) {
                        f32 v15 = At<f32>((void*)m3, 0xE0C);
                        f32 t12 = v15 + v15;
                        f32 v16 = At<f32>((void*)m3, 0xE10);
                        f32 t13 = v16 + v16;
                        f32 v17 = At<f32>((void*)m3, 0xE14);
                        f64 v18 = At<f64>((void*)m3, 0xDF0);
                        f64 v19 = At<f64>((void*)m3, 0xDF8);
                        f64 v20 = At<f64>((void*)m3, 0xE00);
                        f32 t14 = v17 + v17;
                        f64 t15 = v18 + t7;
                        f64 t16 = v19 + t8;
                        f64 t17 = v20 + t9;
                        f32 t18 = v15 * t12;
                        f32 v21 = At<f32>((void*)m3, 0xE08);
                        f32 t19 = t12 * v16;
                        f32 t20 = v16 * t13;
                        f32 t21 = v21 * t12;
                        f32 t22 = v21 * t13;
                        f32 t23 = v21 * t14;
                        f32 t24 = t12 * v17;
                        f32 t25 = t13 * v17;
                        f32 t26 = v17 * t14;
                        f32 t27 = (f32)t15;
                        f32 t28 = (f32)t16;
                        f32 t29 = (f32)t17;
                        u64 v22 = At<u64>((void*)m3, 0xF30);
                        f32 t30 = 1.0f - t20;
                        f32 t31 = 1.0f - t18;
                        f32 t32 = t19 - t23;
                        f32 t33 = t24 + t22;
                        f32 t34 = t19 + t23;
                        f32 t35 = t25 - t21;
                        f32 t36 = t24 - t22;
                        f32 t37 = t21 + t25;
                        f32 t38 = t30 - t26;
                        f32 t39 = t31 - t26;
                        f32 t40 = t31 - t20;
                        At<f32>(loc20, 0x8) = t33;
                        At<f32>(loc20, 0xC) = t27;
                        At<f32>(loc20, 0x18) = t35;
                        At<f32>(loc20, 0x1C) = t28;
                        At<f32>(loc20, 0x20) = t36;
                        At<f32>(loc20, 0x24) = t37;
                        At<f32>(loc20, 0x0) = t38;
                        At<f32>(loc20, 0x4) = t32;
                        At<f32>(loc20, 0x10) = t34;
                        At<f32>(loc20, 0x14) = t39;
                        At<f32>(loc20, 0x28) = t40;
                        At<f32>(loc20, 0x2C) = t29;
                        u64 v23 = At<u64>((void*)v22, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x28);
                        u32 r1 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v24)(v22, t27, t28, t29, t34, t40, t36, t20, t37);
                        u64 v25 = At<u64>(a3, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x28);
                        Pair2 p2 = ((Pair2 (*)(void*))v26)(a3);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u32 t41 = (u32)(r1 + ((u32)r2 << 2));
                        u64 t42 = (u64)((u64)t41 & 0xFFFFFFFCull);
                        u64 m9;
                        u64 m10;
                        if (t42 != 0xCull) {
                            m9 = 0x0;
                            m10 = y2;
                        } else {
                            u64 t43 = (u64)&((u64*)(G_710179F590))[(u64)t41];
                            u64 v27 = At<u64>((void*)t43, 0x0);
                            u64 v28 = At<u64>(loc0, 0x8);
                            u64 v29 = At<u64>(loc0, 0x10);
                            Pair2 p3 = ((Pair2 (*)(void*, u64, u64, void*, u64, u64, void*, u64))v27)(a3, a4, v22, (loc20 + 0x0), v28, v29, a8, a9);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m9 = r3;
                            m10 = y3;
                        }
                        u32 t44 = (u32)((((u32)l13 != 0x1u) ? (u32)m9 != 0x0u : 0) ? (u32)m9 : (u32)l13);
                        m15 = m9;
                        m16 = m10;
                        m19 = (u64)t44;
                    } else {
                        m15 = r0;
                        m16 = y0;
                        m19 = l13;
                    }
                    m30 = m15;
                    m31 = m16;
                    m34 = m19;
                } else {
                    f32 v30 = At<f32>((void*)m3, 0xE0C);
                    f32 t45 = v30 + v30;
                    f32 v31 = At<f32>((void*)m3, 0xE10);
                    f32 t46 = v31 + v31;
                    f32 v32 = At<f32>((void*)m3, 0xE14);
                    f64 v33 = At<f64>((void*)m3, 0xDF0);
                    f64 v34 = At<f64>((void*)m3, 0xDF8);
                    f64 v35 = At<f64>((void*)m3, 0xE00);
                    f32 t47 = v32 + v32;
                    f64 t48 = v33 + t7;
                    f64 t49 = v34 + t8;
                    f64 t50 = v35 + t9;
                    f32 t51 = v30 * t45;
                    f32 v36 = At<f32>((void*)m3, 0xE08);
                    f32 t52 = t45 * v31;
                    f32 t53 = v31 * t46;
                    f32 t54 = v36 * t45;
                    f32 t55 = v36 * t46;
                    f32 t56 = v36 * t47;
                    f32 t57 = t45 * v32;
                    f32 t58 = t46 * v32;
                    f32 t59 = v32 * t47;
                    f32 t60 = (f32)t48;
                    f32 t61 = (f32)t49;
                    f32 t62 = (f32)t50;
                    u64 v37 = At<u64>((void*)m3, 0xF30);
                    f32 t63 = 1.0f - t53;
                    f32 t64 = 1.0f - t51;
                    f32 t65 = t52 - t56;
                    f32 t66 = t57 + t55;
                    f32 t67 = t52 + t56;
                    f32 t68 = t58 - t54;
                    f32 t69 = t57 - t55;
                    f32 t70 = t54 + t58;
                    f32 t71 = t63 - t59;
                    f32 t72 = t64 - t59;
                    f32 t73 = t64 - t53;
                    At<f32>(loc20, 0x8) = t66;
                    At<f32>(loc20, 0xC) = t60;
                    At<f32>(loc20, 0x18) = t68;
                    At<f32>(loc20, 0x1C) = t61;
                    At<f32>(loc20, 0x20) = t69;
                    At<f32>(loc20, 0x24) = t70;
                    At<f32>(loc20, 0x0) = t71;
                    At<f32>(loc20, 0x4) = t65;
                    At<f32>(loc20, 0x10) = t67;
                    At<f32>(loc20, 0x14) = t72;
                    At<f32>(loc20, 0x28) = t73;
                    At<f32>(loc20, 0x2C) = t62;
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x28);
                    u32 r4 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v39)(v37, t60, t61, t62, t67, t73, t69, t53, t70);
                    u64 v40 = At<u64>(a3, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x28);
                    Pair2 p5 = ((Pair2 (*)(void*))v41)(a3);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u32 t74 = (u32)(r4 + ((u32)r5 << 2));
                    u64 t75 = (u64)((u64)t74 & 0xFFFFFFFCull);
                    u64 m24;
                    u64 m25;
                    if (t75 != 0xCull) {
                        m24 = 0x0;
                        m25 = y5;
                    } else {
                        u64 t76 = (u64)&((u64*)(G_710179F590))[(u64)t74];
                        u64 v42 = At<u64>((void*)t76, 0x0);
                        u64 v43 = At<u64>(loc0, 0x8);
                        u64 v44 = At<u64>(loc0, 0x10);
                        Pair2 p6 = ((Pair2 (*)(void*, u64, u64, void*, u64, u64, void*, u64))v42)(a3, a4, v37, (loc20 + 0x0), v43, v44, a8, a9);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m24 = r6;
                        m25 = y6;
                    }
                    u32 t77 = (u32)((((u32)l13 != 0x1u) ? (u32)m24 != 0x0u : 0) ? (u32)m24 : (u32)l13);
                    m30 = m24;
                    m31 = m25;
                    m34 = (u64)t77;
                }
                m39 = m30;
                m40 = m31;
                m42 = m34;
            }
            u64 t78 = (u64)(l11 - 0x4ull);
            if (l11 != 0x4ull) {
                u64 nl8 = m39;
                u64 nl9 = m40;
                u64 nl11 = t78;
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                u64 nl13 = m42;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m51 = m42;
                break;
            }
        }
        m56 = m51;
    }
    return (u32)m56;
}
