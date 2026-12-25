// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjD68F80 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

struct RetD68F80 {
    u8 mPad0[0x18];
};

RetD68F80 Fn_7100D68F80(ObjD68F80* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D68F80");

// 0x7100D68F80
RetD68F80 Fn_7100D68F80(ObjD68F80* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x188];
    RetD68F80 ret;
    u32 v0 = self->mUnk00;
    At<void*>(loc8, 0x18) = &ret;
    At<u64>(loc28, 0x0) = 0x0;
    At<u32>(loc28, 0x118) = 0x0;
    At<u64>(loc28, 0x108) = 0x0;
    At<u64>(loc28, 0x110) = 0x0;
    u64 m75;
    if (v0 == 0) {
        u64 v1 = At<u64>(loc8, 0x18);
        At<u8>((void*)v1, 0x10) = 0x1;
        u64 v2 = At<u64>(loc28, 0x108);
        u64 v3 = At<u64>(loc28, 0x110);
        At<u64>((void*)v1, 0x0) = v2;
        At<u64>((void*)v1, 0x8) = v3;
        m75 = (u64)(u64)self;
    } else {
        u64 m65;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u64 l10 = 0x0;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 v4 = self->mUnk08;
            u64 t0 = (u64)(v4 + (l10 << 4));
            u64 v5 = At<u64>((void*)t0, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x28);
            u64 r0 = ((u64 (*)(u64, u64, void*))v7)(v5, a1, (loc28 + 0x0));
            if ((u32)(0xFFFFu & (u32)~(u32)r0) == 0) {
                u64 v8 = At<u64>(loc8, 0x18);
                At<u8>((void*)v8, 0x10) = 0x0;
                m65 = r0;
                break;
            } else {
                u64 v9 = At<u64>((void*)t0, 0x0);
                u64 v10 = (u64)(s32)At<u32>(loc28, 0x0);
                u32 v11 = At<u32>((void*)v9, 0x24);
                u64 t1 = (u64)((u64)v11 + 0x1Full);
                u64 t2 = (u64)(t1 + v10);
                u64 t3 = (u64)(t2 >> 5);
                At<u32>(loc28, 0x4) = (u32)t3;
                if (!((s32)(u32)v10 < (s32)0x1u)) {
                    u64 t4 = (u64)(v10 & 0xFFFFFFFFull);
                    if ((u64)(u64)((u8*)v10 + 0x1) <= t4) {
                        u64 t5 = (u64)((u64)v11 - 0x1ull);
                        u64 l16 = t4;
                        for (;;) {
                            u32 t6 = (u32)((u32)t5 + (u32)l16);
                            u64 t7 = (u64)((u64)(u64)((u8*)l16 - 0x1) >> 3);
                            u64 t8 = (u64)((u64)(u64)((u8*)l16 - 0x1) + (u64)v11);
                            u32 t9 = (u32)(0x1u << (t6 & 31));
                            u64 t10 = (u64)(t7 & 0x1FFFFFFFFFFFFFFCull);
                            u64 t11 = (u64)((loc28 + 0x8)) + t10;
                            u32 v12 = At<u32>((void*)t11, 0x0);
                            u32 t12 = (u32)(v12 >> ((u32)(u64)(u64)(u8*)l16 - 0x1 & 31));
                            u64 t13 = (u64)(t8 >> 3);
                            u64 t14 = (u64)(t13 & 0x1FFFFFFFFFFFFFFCull);
                            u32 m0;
                            if (((t12 >> 0) & 1) != 0) {
                                u64 t15 = (u64)((loc28 + 0x8)) + t14;
                                u32 v13 = At<u32>((void*)t15, 0x0);
                                u32 t16 = (u32)(v13 | t9);
                                m0 = t16;
                            } else {
                                u64 t17 = (u64)((loc28 + 0x8)) + t14;
                                u32 v14 = At<u32>((void*)t17, 0x0);
                                u32 t18 = (u32)(v14 & ~ t9);
                                m0 = t18;
                            }
                            u64 t19 = (u64)((loc28 + 0x8)) + t14;
                            At<u32>((void*)t19, 0x0) = m0;
                            if ((u64)(u64)((u8*)l16 - 0x1) < (u64)(u64)((u8*)v10 + 0x1)) {
                                break;
                            } else {
                                l16 = (u64)(u64)(u8*)l16 - 0x1;
                                continue;
                            }
                        }
                    }
                }
                u32 t20 = (u32)((u32)v10 + v11);
                u64 t21 = (u64)(v10 + (u64)v11);
                At<u32>(loc28, 0x0) = t20;
                u64 m55;
                if (t21 != (u64)(s32)t20) {
                    if (!(v11 == 0)) {
                        u64 l17 = (u64)t20;
                        u64 l18 = v10;
                        u64 l19 = (u64)v11;
                        for (;;) {
                            u64 t22 = (u64)(l18 >> 3);
                            u64 t23 = (u64)(l19 - 0x1ull);
                            u64 t24 = (u64)(t22 & 0x1FFFFFFFFFFFFFFCull);
                            u32 t25 = (u32)(0x1u << ((u32)l18 & 31));
                            u64 t26 = (u64)((loc28 + 0x8)) + t24;
                            u32 v15 = At<u32>((void*)t26, 0x0);
                            u32 t27 = (u32)(v15 & ~ t25);
                            u64 t28 = (u64)((loc28 + 0x8)) + t24;
                            At<u32>((void*)t28, 0x0) = t27;
                            if (l19 == 0x1ull) {
                                break;
                            } else {
                                u64 nl17 = t24;
                                u64 nl18 = (u64)(u64)(u8*)l18 + 0x1;
                                u64 nl19 = t23;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            }
                        }
                    }
                    m55 = r0;
                } else {
                    u64 t29 = (u64)(v10 & 0x1Full);
                    u64 m18;
                    u64 m17;
                    if ((u64)(v10 & 0x1Full) == 0) {
                        m18 = v10;
                        m17 = t1;
                    } else {
                        u64 t30 = (u64)(v10 >> 3);
                        u64 t31 = (u64)(0x20ull - t29);
                        u64 t32 = (u64)(t30 & 0x1FFFFFFFFFFFFFFCull);
                        u64 t33 = (u64)((t31 < (u64)v11) ? t31 : (u64)v11);
                        u64 t34 = (u64)((loc28 + 0x8)) + t32;
                        u32 v16 = At<u32>((void*)t34, 0x0);
                        u32 t35 = (u32)(0xFFFFFFFFu << ((u32)t33 & 31));
                        u64 t36 = (u64)(t1 - t33);
                        u32 t37 = (u32)(~t35);
                        u32 t38 = (u32)(t37 << ((u32)t29 & 31));
                        u32 t39 = (u32)(v16 & ~ t38);
                        u64 t40 = (u64)((loc28 + 0x8)) + t32;
                        At<u32>((void*)t40, 0x0) = t39;
                        u64 t41 = (u64)(t33 + v10);
                        m18 = t41;
                        m17 = t36;
                    }
                    u64 t42 = (u64)(m18 >> 5);
                    u64 t43 = (u64)((u64)(u64)((loc28 + 0x8)) + (t42 << 2));
                    u64 t44 = (u64)(m17 >> 3);
                    u64 t45 = (u64)(t44 & 0x1FFFFFFFFFFFFFFCull);
                    u64 m49;
                    if (t45 > 0x1Full) {
                        u32 t46 = (u32)((u32)t44 | (u32)t43);
                        At<u64>(loc8, 0x8) = t45;
                        u64 m43;
                        if ((u64)((u64)t46 & 0x1Cull) == 0) {
                            u64 t47 = (u64)(m17 >> 5);
                            u64 t48 = (u64)(-(t47 << 2));
                            u64 l20 = t43;
                            u64 l21 = t48;
                            for (;;) {
                                At<u64>((void*)l20, 0x10) = 0x0;
                                At<u64>((void*)l20, 0x18) = 0x0;
                                u64 t49 = (u64)(l21 + 0x20ull);
                                At<u64>((void*)l20, 0x0) = 0x0;
                                At<u64>((void*)l20, 0x8) = 0x0;
                                if ((u64)(l21 + 0x20ull) != 0) {
                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x20;
                                    u64 nl21 = t49;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m43 = (u64)(u64)(u8*)l20 + 0x20;
                        } else {
                            u64 t50 = (u64)(t43 + 0x1Full);
                            u64 t51 = (u64)(t50 & 0xFFFFFFFFFFFFFFE0ull);
                            u64 t52 = (u64)(t51 - t43);
                            At<u64>(loc8, 0x10) = t51;
                            u64 m26;
                            u64 m24;
                            if (t51 == t43) {
                                m26 = t52;
                                m24 = t43;
                            } else {
                                At<u64>(loc8, 0x0) = t52;
                                u64 r1 = Fn_memset(t43, 0x0, t52);
                                u64 v17 = At<u64>(loc8, 0x0);
                                m26 = v17;
                                m24 = r1;
                            }
                            u64 v18 = At<u64>(loc8, 0x8);
                            u64 t53 = (u64)(v18 - m26);
                            At<u64>(loc8, 0x0) = t53;
                            u64 t54 = (u64)(t53 & 0xFFFFFFFFFFFFFFE0ull);
                            At<u64>(loc8, 0x8) = t54;
                            u64 m31;
                            if ((u64)(t53 & 0xFFFFFFFFFFFFFFE0ull) == 0) {
                                m31 = m24;
                            } else {
                                u64 v19 = At<u64>(loc8, 0x8);
                                u64 v20 = At<u64>(loc8, 0x10);
                                u64 r2 = Fn_memset(v20, 0x0, v19);
                                m31 = r2;
                            }
                            u64 v21 = At<u64>(loc8, 0x0);
                            u64 t55 = (u64)(v21 & 0x1Full);
                            u64 m37;
                            if ((u64)(v21 & 0x1Full) == 0) {
                                m37 = m31;
                            } else {
                                u64 v22 = At<u64>(loc8, 0x8);
                                u64 v23 = At<u64>(loc8, 0x10);
                                u64 t56 = (u64)(v22 + v23);
                                u64 r3 = Fn_memset(t56, 0x0, t55);
                                m37 = r3;
                            }
                            m43 = m37;
                        }
                        m49 = m43;
                    } else {
                        u64 r4 = Fn_memset(t43, 0x0, t45);
                        m49 = r4;
                    }
                    m55 = m49;
                }
                u64 t57 = (u64)((u64)(u32)r0 & 0xFFFFull);
                u64 t58 = (u64)(v10 + t57);
                u64 t59 = (u64)(t58 >> 3);
                u32 t60 = (u32)(0x1u << ((u32)t58 & 31));
                u64 t61 = (u64)(t59 & 0x1FFFFFFFFFFFFFFCull);
                u64 t62 = (u64)((loc28 + 0x8)) + t61;
                u32 v24 = At<u32>((void*)t62, 0x0);
                u32 t63 = (u32)(v24 | t60);
                u64 t64 = (u64)((loc28 + 0x8)) + t61;
                At<u32>((void*)t64, 0x0) = t63;
                u32 t65 = (u32)(((u32)l9 >> 6) & 0x3FF);
                u64 v25 = At<u64>((void*)t0, 0x0);
                u32 v26 = (u32)At<u8>((void*)v25, 0x2C);
                u32 t66 = (u32)((u32)l9 + v26);
                u32 t67 = (u32)(t66 & 0xFFFFu);
                u32 t68 = (u32)(t67 - 0x1u);
                u32 t69 = (u32)(t67 + 0x3Eu);
                u32 t70 = (u32)(((s32)t67 < (s32)0x1u) ? t69 : t68);
                u32 t71 = (u32)((u32)l9 & 0x3Fu);
                u32 t72 = (u32)((s32)t70 >> 6);
                if (t65 != (u32)(u16)t72) {
                    u32 t73 = (u32)(0x40u - (u32)l9);
                    u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t73 & 63));
                    u64 t75 = (u64)(~t74);
                    u64 t76 = (u64)(t57 & ~ t74);
                    u64 t77 = (u64)(t75 << ((u64)t71 & 63));
                    u64 t78 = (u64)(t76 << ((u64)t71 & 63));
                    u64 t79 = (u64)((loc28 + 0x108)) + ((u64)(u32)t65 << 3);
                    u64 v27 = At<u64>((void*)t79, 0x0);
                    u64 t80 = (u64)(v27 & ~ t77);
                    u64 t81 = (u64)(t80 | t78);
                    u64 t82 = (u64)((loc28 + 0x108)) + ((u64)(u32)t65 << 3);
                    At<u64>((void*)t82, 0x0) = t81;
                    u64 t83 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t66 & 63));
                    u64 t84 = (u64)((loc28 + 0x108)) + ((u64)(u32)t72 << 3);
                    u64 v28 = At<u64>((void*)t84, 0x0);
                    u64 t85 = (u64)(v28 & ~ t83);
                    u64 t86 = (u64)((loc28 + 0x108)) + ((u64)(u32)t72 << 3);
                    At<u64>((void*)t86, 0x0) = t85;
                } else {
                    u64 t87 = (u64)(((u64)t65 & 0xFFFFFFFF) << 3);
                    u64 t88 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v26 & 63));
                    u64 t89 = (u64)(~t88);
                    u64 t90 = (u64)(t57 & ~ t88);
                    u64 t91 = (u64)(t89 << ((u64)t71 & 63));
                    u64 t92 = (u64)((loc28 + 0x108)) + t87;
                    u64 v29 = At<u64>((void*)t92, 0x0);
                    u64 t93 = (u64)(t90 << ((u64)t71 & 63));
                    u64 t94 = (u64)(v29 & ~ t91);
                    u64 t95 = (u64)(t94 | t93);
                    u64 t96 = (u64)((loc28 + 0x108)) + t87;
                    At<u64>((void*)t96, 0x0) = t95;
                }
                u32 v30 = (u32)At<u16>(loc28, 0x11A);
                u32 t97 = (u32)(v30 + v26);
                At<u16>(loc28, 0x11A) = (u16)t97;
                if ((u64)(u64)((u8*)l10 + 0x1) != (u64)v0) {
                    u64 nl8 = m55;
                    u64 nl9 = (u64)t97;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    u64 v31 = At<u64>(loc8, 0x18);
                    At<u8>((void*)v31, 0x10) = 0x1;
                    u64 v32 = At<u64>(loc28, 0x108);
                    u64 v33 = At<u64>(loc28, 0x110);
                    At<u64>((void*)v31, 0x0) = v32;
                    At<u64>((void*)v31, 0x8) = v33;
                    m65 = m55;
                    break;
                }
            }
        }
        m75 = m65;
    }
    return ret;
}
