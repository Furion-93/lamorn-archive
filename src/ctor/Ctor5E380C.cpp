// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
Floats4f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_71005847A4(u64) __asm__("Fn_71005847A4");
u64 Fn_71005E3A48(void*, u64) __asm__("Fn_71005E3A48");
u64 Fn_71005E3A5C(u64) __asm__("Fn_71005E3A5C");
f32 Fn_71006056C0(void*, u64) __asm__("Fn_71006056C0");

struct Obj5E380C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x128];
    f32 mUnk150;  // 0x150
};

u64 Fn_71005E380C(Obj5E380C* self, u64 a1, u64 a2) __asm__("Fn_71005E380C");

// 0x71005E380C
u64 Fn_71005E380C(Obj5E380C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc68[0x18];
    alignas(4) u8 locC[0x5C];
    u64 r0 = Fn_71005847A4(a2);
    u64 m45;
    if (r0 != 0) {
        f32 v0 = At<f32>((void*)r0, 0xC);  // cold
        u64 v1 = self->mUnk20;  // cold
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        f32 v3 = At<f32>((void*)v2, 0x8);  // cold
        f32 v4 = At<f32>((void*)v2, 0x18);  // cold
        f32 v5 = At<f32>((void*)v2, 0x28);  // cold
        f32 r1 = Fn_71006056C0(self, a1);  // cold
        f32 v6 = self->mUnk150;  // cold
        u32 m15;  // cold
        if (!(v6 >= 0.0f)) {  // cold
            m15 = 0x0;  // cold
        } else {
            f32 t0 = r1 * r1;  // cold
            f32 v7 = At<f32>(G_71013BEF24, 0);  // cold
            f32 v8 = At<f32>(G_71013BEE04, 0);  // cold
            f32 v9 = At<f32>(G_71013BEC34, 0);  // cold
            f32 v10 = At<f32>(G_71013BE478, 0);  // cold
            f32 v11 = At<f32>(G_71013BEB2C, 0);  // cold
            f32 t1 = v0 * v7;  // cold
            f32 t2 = v4 * 0.0f;  // cold
            f32 t3 = t1 * v8;  // cold
            f32 t4 = __builtin_fabsf(t1);  // cold
            f32 t5 = __builtin_bit_cast(f32, (u32)(t3 != t3 ? 0 : t3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t3));  // cold
            f32 t6 = (f32)__builtin_bit_cast(s32, t5);  // cold
            f32 t7 = __builtin_elementwise_fma(t6, v9, t1);  // cold
            f32 t8 = t7 + v11;  // cold
            f32 t9 = v11 - t7;  // cold
            f32 t10 = t7 + v10;  // cold
            f32 t11 = t7 + v9;  // cold
            f32 t12 = (t9 >= 0.0f) ? t10 : t7;  // cold
            f32 t13 = v4 * v4;  // cold
            f32 t14 = __builtin_elementwise_fma(v3, v3, t13);  // cold
            f32 t15 = (t8 >= 0.0f) ? t11 : t12;  // cold
            f32 t16 = __builtin_elementwise_fma(v5, v5, t14);  // cold
            f32 v12 = At<f32>(G_71013BED30, 0);  // cold
            f32 t17 = (!(t4 <= v12)) ? t15 : t1;  // cold
            f32 v13 = At<f32>(G_71013BE5A4, 0);  // cold
            f32 v14 = At<f32>(G_71013BE69C, 0);  // cold
            f32 t18 = t17 * t17;  // cold
            f32 t19 = __builtin_elementwise_fma(t18, v13, 1.0f);  // cold
            f32 t20 = t18 * t18;  // cold
            f32 t21 = __builtin_elementwise_fma(t20, v14, t19);  // cold
            f32 t22 = t18 * t20;  // cold
            f32 v15 = At<f32>(G_71013BE6E4, 0);  // cold
            f32 t23 = __builtin_elementwise_fma(t22, v15, t21);  // cold
            f32 t24 = t18 * t22;  // cold
            f32 v16 = At<f32>(G_71013BEF78, 0);  // cold
            f32 t25 = __builtin_elementwise_fma(t24, v16, t23);  // cold
            f32 t26 = t25 * t25;  // cold
            f32 t27 = -(t25 * t25);  // cold
            f32 t28 = (t25 >= 0.0f) ? t26 : t27;  // cold
            f32 t29 = t16 * t28;  // cold
            u32 m5;  // cold
            f32 l0 = t28;  // cold
            f32 l1 = v13;  // cold
            f32 l2 = t26;  // cold
            f32 l3 = t27;  // cold
            f32 l4 = v15;  // cold
            f32 l5 = t16;  // cold
            f32 l6 = t23;  // cold
            f32 l7 = 0.0f;  // cold
            for (;;) {  // cold
                Floats4f r2 = Fn_710009BEF8((u8*)self + 0xA8, l7);  // cold
                f32 v17 = At<f32>((void*)v2, 0x3C);  // cold
                f32 t30 = r2.f0 - v17;  // cold
                f32 v18 = At<f32>((void*)v2, 0x44);  // cold
                f32 t31 = r2.f2 - v18;  // cold
                f32 t32 = __builtin_elementwise_fma(t30, t30, 0.0f);  // cold
                f32 t33 = __builtin_elementwise_fma(t31, t31, t32);  // cold
                if (t33 > t0) {  // cold
                    f32 t34 = l7 + 10.0f;  // cold
                    f32 v19 = self->mUnk150;  // cold
                    if (t34 <= v19) {  // cold
                        f32 nl0 = v19;  // cold
                        f32 nl1 = t30;  // cold
                        f32 nl2 = t31;  // cold
                        f32 nl3 = r2.f3;  // cold
                        f32 nl7 = t34;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        l7 = nl7;  // cold
                        continue;
                    } else {
                        m5 = 0x0;  // cold
                        break;
                    }
                } else {
                    if (t1 > v12) {  // cold
                        m5 = 0x1;  // cold
                        break;
                    } else {
                        f32 t35 = __builtin_elementwise_fma(v3, t30, t2);  // cold
                        f32 t36 = t33 * t29;  // cold
                        f32 t37 = __builtin_elementwise_fma(v5, t31, t35);  // cold
                        f32 t38 = t37 * t37;  // cold
                        f32 t39 = -(t37 * t37);  // cold
                        f32 t40 = (t37 >= 0.0f) ? t38 : t39;  // cold
                        if (t40 > t36) {  // cold
                            m5 = 0x1;  // cold
                            break;
                        } else {
                            f32 t41 = l7 + 10.0f;  // cold
                            f32 v20 = self->mUnk150;  // cold
                            if (t41 <= v20) {  // cold
                                f32 nl0 = v20;  // cold
                                f32 nl1 = t40;  // cold
                                f32 nl2 = t38;  // cold
                                f32 nl3 = r2.f3;  // cold
                                f32 nl4 = t39;  // cold
                                f32 nl7 = t41;  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                l7 = nl7;  // cold
                                continue;
                            } else {
                                m5 = 0x0;  // cold
                                break;
                            }
                        }
                    }
                }
            }
            m15 = m5;  // cold
        }
        m45 = (u64)m15;  // cold
    } else {
        u64 r3 = Fn_71005E3A5C(a2);
        u64 m40;
        if (r3 == 0) {
            m40 = r3;
        } else {
            u32 v21 = At<u32>((void*)r3, 0xC);
            Fn_7100461E8C((locC + 0x0), (u64)v21);
            u32 v22 = self->mUnk18;
            u32 v23 = At<u32>(locC, 0x0);
            At<u32>(loc68, 0x0) = v22;
            At<u32>(loc68, 0x4) = v23;
            u64 r5 = Fn_71005E3A48((loc68 + 0x0), a1);
            u32 m36;
            if ((u64)(r5 & 0xFF00000000ull) == 0) {
                m36 = 0x0;
            } else {
                f32 t42 = __builtin_bit_cast(f32, (u32)r5);
                u64 v24 = self->mUnk20;
                u64 v25 = At<u64>((void*)v24, 0x38);
                f32 v26 = At<f32>((void*)v25, 0x8);
                f32 v27 = At<f32>((void*)v25, 0x18);
                f32 v28 = At<f32>((void*)v25, 0x28);
                f32 r6 = Fn_71006056C0(self, a1);
                f32 v29 = self->mUnk150;
                u32 m33;
                if (!(v29 >= 0.0f)) {
                    m33 = 0x0;
                } else {
                    f32 t43 = r6 * r6;
                    f32 v30 = At<f32>(G_71013BEF24, 0);
                    f32 v31 = At<f32>(G_71013BEE04, 0);
                    f32 v32 = At<f32>(G_71013BEC34, 0);
                    f32 v33 = At<f32>(G_71013BE478, 0);
                    f32 v34 = At<f32>(G_71013BEB2C, 0);
                    f32 t44 = t42 * v30;
                    f32 t45 = v27 * 0.0f;
                    f32 t46 = t44 * v31;
                    f32 t47 = __builtin_fabsf(t44);
                    f32 t48 = __builtin_bit_cast(f32, (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46));
                    f32 t49 = (f32)__builtin_bit_cast(s32, t48);
                    f32 t50 = __builtin_elementwise_fma(t49, v32, t44);
                    f32 t51 = t50 + v34;
                    f32 t52 = v34 - t50;
                    f32 t53 = t50 + v33;
                    f32 t54 = t50 + v32;
                    f32 t55 = (t52 >= 0.0f) ? t53 : t50;
                    f32 t56 = v27 * v27;
                    f32 t57 = __builtin_elementwise_fma(v26, v26, t56);
                    f32 t58 = (t51 >= 0.0f) ? t54 : t55;
                    f32 t59 = __builtin_elementwise_fma(v28, v28, t57);
                    f32 v35 = At<f32>(G_71013BED30, 0);
                    f32 t60 = (!(t47 <= v35)) ? t58 : t44;
                    f32 v36 = At<f32>(G_71013BE5A4, 0);
                    f32 v37 = At<f32>(G_71013BE69C, 0);
                    f32 t61 = t60 * t60;
                    f32 t62 = __builtin_elementwise_fma(t61, v36, 1.0f);
                    f32 t63 = t61 * t61;
                    f32 t64 = __builtin_elementwise_fma(t63, v37, t62);
                    f32 t65 = t61 * t63;
                    f32 v38 = At<f32>(G_71013BE6E4, 0);
                    f32 t66 = __builtin_elementwise_fma(t65, v38, t64);
                    f32 t67 = t61 * t65;
                    f32 v39 = At<f32>(G_71013BEF78, 0);
                    f32 t68 = __builtin_elementwise_fma(t67, v39, t66);
                    f32 t69 = t68 * t68;
                    f32 t70 = -(t68 * t68);
                    f32 t71 = (t68 >= 0.0f) ? t69 : t70;
                    f32 t72 = t59 * t71;
                    u32 m23;
                    f32 l8 = t71;
                    f32 l9 = v36;
                    f32 l10 = t69;
                    f32 l11 = t70;
                    f32 l12 = v38;
                    f32 l13 = t59;
                    f32 l14 = t66;
                    f32 l15 = 0.0f;
                    for (;;) {
                        Floats4f r7 = Fn_710009BEF8((u8*)self + 0xA8, l15);
                        f32 v40 = At<f32>((void*)v25, 0x3C);
                        f32 t73 = r7.f0 - v40;
                        f32 v41 = At<f32>((void*)v25, 0x44);
                        f32 t74 = r7.f2 - v41;
                        f32 t75 = __builtin_elementwise_fma(t73, t73, 0.0f);
                        f32 t76 = __builtin_elementwise_fma(t74, t74, t75);
                        if (t76 > t43) {
                            f32 t77 = l15 + 10.0f;
                            f32 v42 = self->mUnk150;
                            if (t77 <= v42) {
                                f32 nl8 = v42;
                                f32 nl9 = t73;
                                f32 nl10 = t74;
                                f32 nl11 = r7.f3;
                                f32 nl15 = t77;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l15 = nl15;
                                continue;
                            } else {
                                m23 = 0x0;
                                break;
                            }
                        } else {
                            if (t44 > v35) {
                                m23 = 0x1;  // cold
                                break;
                            } else {
                                f32 t78 = __builtin_elementwise_fma(v26, t73, t45);
                                f32 t79 = t76 * t72;
                                f32 t80 = __builtin_elementwise_fma(v28, t74, t78);
                                f32 t81 = t80 * t80;
                                f32 t82 = -(t80 * t80);
                                f32 t83 = (t80 >= 0.0f) ? t81 : t82;
                                if (t83 > t79) {
                                    m23 = 0x1;  // cold
                                    break;
                                } else {
                                    f32 t84 = l15 + 10.0f;
                                    f32 v43 = self->mUnk150;
                                    if (t84 <= v43) {
                                        f32 nl8 = v43;
                                        f32 nl9 = t83;
                                        f32 nl10 = t81;
                                        f32 nl11 = r7.f3;
                                        f32 nl12 = t82;
                                        f32 nl15 = t84;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        m23 = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m33 = m23;
                }
                m36 = m33;
            }
            m40 = (u64)m36;
        }
        m45 = m40;
    }
    return m45;
}
