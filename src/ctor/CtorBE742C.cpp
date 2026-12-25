// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBE742C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    void* mUnk120;  // 0x120
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    u8 mPad130[0x1];
    u8 mUnk131;  // 0x131
    u8 mPad132[0x6];
    void* mUnk138;  // 0x138
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    u8 mPad148[0x1];
    u8 mUnk149;  // 0x149
    u8 mPad14A[0x6];
    void* mUnk150;  // 0x150
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
    u8 mPad160[0x1];
    u8 mUnk161;  // 0x161
    u8 mPad162[0x6];
    void* mUnk168;  // 0x168
    f32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    u8 mPad178[0x1];
    u8 mUnk179;  // 0x179
    u8 mPad17A[0x6];
    void* mUnk180;  // 0x180
    f32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    u8 mPad190[0x1];
    u8 mUnk191;  // 0x191
    u8 mPad192[0x6];
    void* mUnk198;  // 0x198
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x1];
    u8 mUnk1A9;  // 0x1A9
    u8 mPad1AA[0x6];
    void* mUnk1B0;  // 0x1B0
    f32 mUnk1B8;  // 0x1B8
    f32 mUnk1BC;  // 0x1BC
    u8 mPad1C0[0x1];
    u8 mUnk1C1;  // 0x1C1
    u8 mPad1C2[0x6];
    void* mUnk1C8;  // 0x1C8
    f32 mUnk1D0;  // 0x1D0
    f32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x1];
    u8 mUnk1D9;  // 0x1D9
    u8 mPad1DA[0x6];
    void* mUnk1E0;  // 0x1E0
    f32 mUnk1E8;  // 0x1E8
    f32 mUnk1EC;  // 0x1EC
    u8 mPad1F0[0x1];
    u8 mUnk1F1;  // 0x1F1
    u8 mPad1F2[0x6];
    void* mUnk1F8;  // 0x1F8
    f32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    u8 mPad208[0x1];
    u8 mUnk209;  // 0x209
    u8 mPad20A[0x6];
    void* mUnk210;  // 0x210
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    u8 mPad220[0x1];
    u8 mUnk221;  // 0x221
    u8 mPad222[0x6];
    void* mUnk228;  // 0x228
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
    u8 mPad238[0x1];
    u8 mUnk239;  // 0x239
};

f32 InitBE742C(ObjBE742C* self, f32 f0);

// 0x7100BE742C
f32 InitBE742C(ObjBE742C* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x30;
        u64 l4 = v2;
        u64 l5 = (u64)((u64)v0 + 0x40);
        u64 l6 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m10;
            u64 m6;
            u64 m7;
            u64 m5;
            u64 m4;
            u64 m9;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x8) = l5;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l5, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m10 = (u64)v6;
                m6 = 0x30;
                m7 = v5;
                m5 = r0;
                m4 = r0;
                m9 = v4;
            } else {
                m10 = l6;
                m6 = l3;
                m7 = l4;
                m5 = (u64)((u64)l2 + 0x30);
                m4 = l1;
                m9 = l5;
            }
            u64 t0 = (u64)(m7 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)(u32)m6);
            if (m5 == t0) {
                break;
            } else {
                u64 nl1 = m4;
                u64 nl2 = m5;
                u64 nl3 = m6;
                u64 nl4 = m7;
                u64 nl5 = m9;
                u64 nl6 = m10;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
    u64 v7 = self->mUnk30;
    f32 v8 = self->mUnk128;
    self->mUnk120 = (u8*)v7 + 0x20;
    f32 r1 = Fn_EvaluateCurveRaw((u8*)v7 + 0x38, 0x0, v8);
    u32 v9 = (u32)(s8)At<u8>((void*)v7, 0x62);
    f32 m60;
    if (v9 == 0x1u) {
        f32 v10 = At<f32>((void*)v7, 0x58);
        f32 v11 = At<f32>((void*)v7, 0x5C);
        f32 t1 = v10 - r1;
        f32 t2 = (t1 >= 0.0f) ? v10 : r1;
        f32 t3 = t2 - v11;
        f32 t4 = (t3 >= 0.0f) ? v11 : t2;
        m60 = t4;
    } else {
        f32 m54;
        if (v9 == 0x2u) {
            f32 v12 = At<f32>((void*)v7, 0x58);
            f32 v13 = At<f32>((void*)v7, 0x5C);
            f32 t5 = v13 - v12;
            f32 m49;
            if (!(t5 > 0.0f)) {
                m49 = v12;
            } else {
                f32 t6 = v13 + 1.1920928955078125e-07f;
                f32 m45;
                if (r1 > t6) {
                    f32 t7 = r1 - v13;
                    f32 t8 = t7 / t5;
                    u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
                    u32 t10 = (u32)(t9 + 0x1u);
                    f32 t11 = (f32)(s32)t10;
                    f32 t12 = __builtin_elementwise_fma(-(t5), t11, r1);
                    m45 = t12;
                } else {
                    f32 t13 = v12 + -1.1920928955078125e-07f;
                    f32 m42;
                    if (!(r1 < t13)) {
                        m42 = r1;
                    } else {
                        f32 t14 = r1 - v12;
                        f32 t15 = t14 / t5;
                        u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                        u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
                        u32 t18 = (u32)(t17 + 0x1u);
                        f32 t19 = (f32)(s32)t18;
                        f32 t20 = __builtin_elementwise_fma(t5, t19, r1);
                        m42 = t20;
                    }
                    m45 = m42;
                }
                m49 = m45;
            }
            m54 = m49;
        } else {
            m54 = r1;
        }
        m60 = m54;
    }
    self->mUnk12C = m60;
    f32 v14 = self->mUnk140;
    self->mUnk138 = (u8*)v7 + 0x68;
    f32 r2 = Fn_EvaluateCurveRaw((u8*)v7 + 0x80, 0x0, v14);
    u32 v15 = (u32)(s8)At<u8>((void*)v7, 0xAA);
    f32 m84;
    if (v15 == 0x1u) {
        f32 v16 = At<f32>((void*)v7, 0xA0);
        f32 v17 = At<f32>((void*)v7, 0xA4);
        f32 t21 = v16 - r2;
        f32 t22 = (t21 >= 0.0f) ? v16 : r2;
        f32 t23 = t22 - v17;
        f32 t24 = (t23 >= 0.0f) ? v17 : t22;
        m84 = t24;
    } else {
        f32 m78;
        if (v15 == 0x2u) {
            f32 v18 = At<f32>((void*)v7, 0xA0);
            f32 v19 = At<f32>((void*)v7, 0xA4);
            f32 t25 = v19 - v18;
            f32 m73;
            if (!(t25 > 0.0f)) {
                m73 = v18;
            } else {
                f32 t26 = v19 + 1.1920928955078125e-07f;
                f32 m69;
                if (r2 > t26) {
                    f32 t27 = r2 - v19;
                    f32 t28 = t27 / t25;
                    u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);
                    u32 t30 = (u32)(t29 + 0x1u);
                    f32 t31 = (f32)(s32)t30;
                    f32 t32 = __builtin_elementwise_fma(-(t25), t31, r2);
                    m69 = t32;
                } else {
                    f32 t33 = v18 + -1.1920928955078125e-07f;
                    f32 m66;
                    if (!(r2 < t33)) {
                        m66 = r2;
                    } else {
                        f32 t34 = r2 - v18;
                        f32 t35 = t34 / t25;
                        u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);
                        u32 t37 = (u32)(((s32)(t36 - 0x0u) < 0) ? -t36 : t36);
                        u32 t38 = (u32)(t37 + 0x1u);
                        f32 t39 = (f32)(s32)t38;
                        f32 t40 = __builtin_elementwise_fma(t25, t39, r2);
                        m66 = t40;
                    }
                    m69 = m66;
                }
                m73 = m69;
            }
            m78 = m73;
        } else {
            m78 = r2;
        }
        m84 = m78;
    }
    self->mUnk144 = m84;
    f32 v20 = self->mUnk158;
    self->mUnk150 = (u8*)v7 + 0xB0;
    f32 r3 = Fn_EvaluateCurveRaw((u8*)v7 + 0xC8, 0x0, v20);
    u32 v21 = (u32)(s8)At<u8>((void*)v7, 0xF2);
    f32 m108;
    if (v21 == 0x1u) {
        f32 v22 = At<f32>((void*)v7, 0xE8);
        f32 v23 = At<f32>((void*)v7, 0xEC);
        f32 t41 = v22 - r3;
        f32 t42 = (t41 >= 0.0f) ? v22 : r3;
        f32 t43 = t42 - v23;
        f32 t44 = (t43 >= 0.0f) ? v23 : t42;
        m108 = t44;
    } else {
        f32 m102;
        if (v21 == 0x2u) {
            f32 v24 = At<f32>((void*)v7, 0xE8);
            f32 v25 = At<f32>((void*)v7, 0xEC);
            f32 t45 = v25 - v24;
            f32 m97;
            if (!(t45 > 0.0f)) {
                m97 = v24;
            } else {
                f32 t46 = v25 + 1.1920928955078125e-07f;
                f32 m93;
                if (r3 > t46) {
                    f32 t47 = r3 - v25;
                    f32 t48 = t47 / t45;
                    u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                    u32 t50 = (u32)(t49 + 0x1u);
                    f32 t51 = (f32)(s32)t50;
                    f32 t52 = __builtin_elementwise_fma(-(t45), t51, r3);
                    m93 = t52;
                } else {
                    f32 t53 = v24 + -1.1920928955078125e-07f;
                    f32 m90;
                    if (!(r3 < t53)) {
                        m90 = r3;
                    } else {
                        f32 t54 = r3 - v24;
                        f32 t55 = t54 / t45;
                        u32 t56 = (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55);
                        u32 t57 = (u32)(((s32)(t56 - 0x0u) < 0) ? -t56 : t56);
                        u32 t58 = (u32)(t57 + 0x1u);
                        f32 t59 = (f32)(s32)t58;
                        f32 t60 = __builtin_elementwise_fma(t45, t59, r3);
                        m90 = t60;
                    }
                    m93 = m90;
                }
                m97 = m93;
            }
            m102 = m97;
        } else {
            m102 = r3;
        }
        m108 = m102;
    }
    self->mUnk15C = m108;
    f32 v26 = self->mUnk170;
    self->mUnk168 = (u8*)v7 + 0xF8;
    f32 r4 = Fn_EvaluateCurveRaw((u8*)v7 + 0x110, 0x0, v26);
    u32 v27 = (u32)(s8)At<u8>((void*)v7, 0x13A);
    f32 m132;
    if (v27 == 0x1u) {
        f32 v28 = At<f32>((void*)v7, 0x130);
        f32 t61 = v28 - r4;
        f32 v29 = At<f32>((void*)v7, 0x134);
        f32 t62 = (t61 >= 0.0f) ? v28 : r4;
        f32 t63 = t62 - v29;
        f32 t64 = (t63 >= 0.0f) ? v29 : t62;
        m132 = t64;
    } else {
        f32 m126;
        if (v27 == 0x2u) {
            f32 v30 = At<f32>((void*)v7, 0x134);
            f32 v31 = At<f32>((void*)v7, 0x130);
            f32 t65 = v30 - v31;
            f32 m121;
            if (!(t65 > 0.0f)) {
                m121 = v31;
            } else {
                f32 t66 = v30 + 1.1920928955078125e-07f;
                f32 m117;
                if (r4 > t66) {
                    f32 t67 = r4 - v30;
                    f32 t68 = t67 / t65;
                    u32 t69 = (u32)(t68 != t68 ? 0 : t68 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t68 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t68);
                    u32 t70 = (u32)(t69 + 0x1u);
                    f32 t71 = (f32)(s32)t70;
                    f32 t72 = __builtin_elementwise_fma(-(t65), t71, r4);
                    m117 = t72;
                } else {
                    f32 t73 = v31 + -1.1920928955078125e-07f;
                    f32 m114;
                    if (!(r4 < t73)) {
                        m114 = r4;
                    } else {
                        f32 t74 = r4 - v31;
                        f32 t75 = t74 / t65;
                        u32 t76 = (u32)(t75 != t75 ? 0 : t75 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t75 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t75);
                        u32 t77 = (u32)(((s32)(t76 - 0x0u) < 0) ? -t76 : t76);
                        u32 t78 = (u32)(t77 + 0x1u);
                        f32 t79 = (f32)(s32)t78;
                        f32 t80 = __builtin_elementwise_fma(t65, t79, r4);
                        m114 = t80;
                    }
                    m117 = m114;
                }
                m121 = m117;
            }
            m126 = m121;
        } else {
            m126 = r4;
        }
        m132 = m126;
    }
    self->mUnk174 = m132;
    f32 v32 = self->mUnk188;
    self->mUnk180 = (u8*)v7 + 0x140;
    f32 r5 = Fn_EvaluateCurveRaw((u8*)v7 + 0x158, 0x0, v32);
    u32 v33 = (u32)(s8)At<u8>((void*)v7, 0x182);
    f32 m156;
    if (v33 == 0x1u) {
        f32 v34 = At<f32>((void*)v7, 0x178);
        f32 t81 = v34 - r5;
        f32 v35 = At<f32>((void*)v7, 0x17C);
        f32 t82 = (t81 >= 0.0f) ? v34 : r5;
        f32 t83 = t82 - v35;
        f32 t84 = (t83 >= 0.0f) ? v35 : t82;
        m156 = t84;
    } else {
        f32 m150;
        if (v33 == 0x2u) {
            f32 v36 = At<f32>((void*)v7, 0x17C);
            f32 v37 = At<f32>((void*)v7, 0x178);
            f32 t85 = v36 - v37;
            f32 m145;
            if (!(t85 > 0.0f)) {
                m145 = v37;
            } else {
                f32 t86 = v36 + 1.1920928955078125e-07f;
                f32 m141;
                if (r5 > t86) {
                    f32 t87 = r5 - v36;
                    f32 t88 = t87 / t85;
                    u32 t89 = (u32)(t88 != t88 ? 0 : t88 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t88 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t88);
                    u32 t90 = (u32)(t89 + 0x1u);
                    f32 t91 = (f32)(s32)t90;
                    f32 t92 = __builtin_elementwise_fma(-(t85), t91, r5);
                    m141 = t92;
                } else {
                    f32 t93 = v37 + -1.1920928955078125e-07f;
                    f32 m138;
                    if (!(r5 < t93)) {
                        m138 = r5;
                    } else {
                        f32 t94 = r5 - v37;
                        f32 t95 = t94 / t85;
                        u32 t96 = (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95);
                        u32 t97 = (u32)(((s32)(t96 - 0x0u) < 0) ? -t96 : t96);
                        u32 t98 = (u32)(t97 + 0x1u);
                        f32 t99 = (f32)(s32)t98;
                        f32 t100 = __builtin_elementwise_fma(t85, t99, r5);
                        m138 = t100;
                    }
                    m141 = m138;
                }
                m145 = m141;
            }
            m150 = m145;
        } else {
            m150 = r5;
        }
        m156 = m150;
    }
    self->mUnk18C = m156;
    f32 v38 = self->mUnk1A0;
    self->mUnk198 = (u8*)v7 + 0x188;
    f32 r6 = Fn_EvaluateCurveRaw((u8*)v7 + 0x1A0, 0x0, v38);
    u32 v39 = (u32)(s8)At<u8>((void*)v7, 0x1CA);
    f32 m180;
    if (v39 == 0x1u) {
        f32 v40 = At<f32>((void*)v7, 0x1C0);
        f32 t101 = v40 - r6;
        f32 v41 = At<f32>((void*)v7, 0x1C4);
        f32 t102 = (t101 >= 0.0f) ? v40 : r6;
        f32 t103 = t102 - v41;
        f32 t104 = (t103 >= 0.0f) ? v41 : t102;
        m180 = t104;
    } else {
        f32 m174;
        if (v39 == 0x2u) {
            f32 v42 = At<f32>((void*)v7, 0x1C4);
            f32 v43 = At<f32>((void*)v7, 0x1C0);
            f32 t105 = v42 - v43;
            f32 m169;
            if (!(t105 > 0.0f)) {
                m169 = v43;
            } else {
                f32 t106 = v42 + 1.1920928955078125e-07f;
                f32 m165;
                if (r6 > t106) {
                    f32 t107 = r6 - v42;
                    f32 t108 = t107 / t105;
                    u32 t109 = (u32)(t108 != t108 ? 0 : t108 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t108 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t108);
                    u32 t110 = (u32)(t109 + 0x1u);
                    f32 t111 = (f32)(s32)t110;
                    f32 t112 = __builtin_elementwise_fma(-(t105), t111, r6);
                    m165 = t112;
                } else {
                    f32 t113 = v43 + -1.1920928955078125e-07f;
                    f32 m162;
                    if (!(r6 < t113)) {
                        m162 = r6;
                    } else {
                        f32 t114 = r6 - v43;
                        f32 t115 = t114 / t105;
                        u32 t116 = (u32)(t115 != t115 ? 0 : t115 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t115 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t115);
                        u32 t117 = (u32)(((s32)(t116 - 0x0u) < 0) ? -t116 : t116);
                        u32 t118 = (u32)(t117 + 0x1u);
                        f32 t119 = (f32)(s32)t118;
                        f32 t120 = __builtin_elementwise_fma(t105, t119, r6);
                        m162 = t120;
                    }
                    m165 = m162;
                }
                m169 = m165;
            }
            m174 = m169;
        } else {
            m174 = r6;
        }
        m180 = m174;
    }
    self->mUnk1A4 = m180;
    f32 v44 = self->mUnk1B8;
    self->mUnk1B0 = (u8*)v7 + 0x1D0;
    f32 r7 = Fn_EvaluateCurveRaw((u8*)v7 + 0x1E8, 0x0, v44);
    u32 v45 = (u32)(s8)At<u8>((void*)v7, 0x212);
    f32 m204;
    if (v45 == 0x1u) {
        f32 v46 = At<f32>((void*)v7, 0x208);
        f32 t121 = v46 - r7;
        f32 v47 = At<f32>((void*)v7, 0x20C);
        f32 t122 = (t121 >= 0.0f) ? v46 : r7;
        f32 t123 = t122 - v47;
        f32 t124 = (t123 >= 0.0f) ? v47 : t122;
        m204 = t124;
    } else {
        f32 m198;
        if (v45 == 0x2u) {
            f32 v48 = At<f32>((void*)v7, 0x20C);
            f32 v49 = At<f32>((void*)v7, 0x208);
            f32 t125 = v48 - v49;
            f32 m193;
            if (!(t125 > 0.0f)) {
                m193 = v49;
            } else {
                f32 t126 = v48 + 1.1920928955078125e-07f;
                f32 m189;
                if (r7 > t126) {
                    f32 t127 = r7 - v48;
                    f32 t128 = t127 / t125;
                    u32 t129 = (u32)(t128 != t128 ? 0 : t128 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t128 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t128);
                    u32 t130 = (u32)(t129 + 0x1u);
                    f32 t131 = (f32)(s32)t130;
                    f32 t132 = __builtin_elementwise_fma(-(t125), t131, r7);
                    m189 = t132;
                } else {
                    f32 t133 = v49 + -1.1920928955078125e-07f;
                    f32 m186;
                    if (!(r7 < t133)) {
                        m186 = r7;
                    } else {
                        f32 t134 = r7 - v49;
                        f32 t135 = t134 / t125;
                        u32 t136 = (u32)(t135 != t135 ? 0 : t135 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t135 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t135);
                        u32 t137 = (u32)(((s32)(t136 - 0x0u) < 0) ? -t136 : t136);
                        u32 t138 = (u32)(t137 + 0x1u);
                        f32 t139 = (f32)(s32)t138;
                        f32 t140 = __builtin_elementwise_fma(t125, t139, r7);
                        m186 = t140;
                    }
                    m189 = m186;
                }
                m193 = m189;
            }
            m198 = m193;
        } else {
            m198 = r7;
        }
        m204 = m198;
    }
    self->mUnk1BC = m204;
    f32 v50 = self->mUnk1D0;
    self->mUnk1C8 = (u8*)v7 + 0x218;
    f32 r8 = Fn_EvaluateCurveRaw((u8*)v7 + 0x230, 0x0, v50);
    u32 v51 = (u32)(s8)At<u8>((void*)v7, 0x25A);
    f32 m228;
    if (v51 == 0x1u) {
        f32 v52 = At<f32>((void*)v7, 0x250);
        f32 t141 = v52 - r8;
        f32 v53 = At<f32>((void*)v7, 0x254);
        f32 t142 = (t141 >= 0.0f) ? v52 : r8;
        f32 t143 = t142 - v53;
        f32 t144 = (t143 >= 0.0f) ? v53 : t142;
        m228 = t144;
    } else {
        f32 m222;
        if (v51 == 0x2u) {
            f32 v54 = At<f32>((void*)v7, 0x254);
            f32 v55 = At<f32>((void*)v7, 0x250);
            f32 t145 = v54 - v55;
            f32 m217;
            if (!(t145 > 0.0f)) {
                m217 = v55;
            } else {
                f32 t146 = v54 + 1.1920928955078125e-07f;
                f32 m213;
                if (r8 > t146) {
                    f32 t147 = r8 - v54;
                    f32 t148 = t147 / t145;
                    u32 t149 = (u32)(t148 != t148 ? 0 : t148 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t148 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t148);
                    u32 t150 = (u32)(t149 + 0x1u);
                    f32 t151 = (f32)(s32)t150;
                    f32 t152 = __builtin_elementwise_fma(-(t145), t151, r8);
                    m213 = t152;
                } else {
                    f32 t153 = v55 + -1.1920928955078125e-07f;
                    f32 m210;
                    if (!(r8 < t153)) {
                        m210 = r8;
                    } else {
                        f32 t154 = r8 - v55;
                        f32 t155 = t154 / t145;
                        u32 t156 = (u32)(t155 != t155 ? 0 : t155 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t155 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t155);
                        u32 t157 = (u32)(((s32)(t156 - 0x0u) < 0) ? -t156 : t156);
                        u32 t158 = (u32)(t157 + 0x1u);
                        f32 t159 = (f32)(s32)t158;
                        f32 t160 = __builtin_elementwise_fma(t145, t159, r8);
                        m210 = t160;
                    }
                    m213 = m210;
                }
                m217 = m213;
            }
            m222 = m217;
        } else {
            m222 = r8;
        }
        m228 = m222;
    }
    self->mUnk1D4 = m228;
    f32 v56 = self->mUnk1E8;
    self->mUnk1E0 = (u8*)v7 + 0x260;
    f32 r9 = Fn_EvaluateCurveRaw((u8*)v7 + 0x278, 0x0, v56);
    u32 v57 = (u32)(s8)At<u8>((void*)v7, 0x2A2);
    f32 m252;
    if (v57 == 0x1u) {
        f32 v58 = At<f32>((void*)v7, 0x298);
        f32 t161 = v58 - r9;
        f32 v59 = At<f32>((void*)v7, 0x29C);
        f32 t162 = (t161 >= 0.0f) ? v58 : r9;
        f32 t163 = t162 - v59;
        f32 t164 = (t163 >= 0.0f) ? v59 : t162;
        m252 = t164;
    } else {
        f32 m246;
        if (v57 == 0x2u) {
            f32 v60 = At<f32>((void*)v7, 0x29C);
            f32 v61 = At<f32>((void*)v7, 0x298);
            f32 t165 = v60 - v61;
            f32 m241;
            if (!(t165 > 0.0f)) {
                m241 = v61;
            } else {
                f32 t166 = v60 + 1.1920928955078125e-07f;
                f32 m237;
                if (r9 > t166) {
                    f32 t167 = r9 - v60;
                    f32 t168 = t167 / t165;
                    u32 t169 = (u32)(t168 != t168 ? 0 : t168 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t168 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t168);
                    u32 t170 = (u32)(t169 + 0x1u);
                    f32 t171 = (f32)(s32)t170;
                    f32 t172 = __builtin_elementwise_fma(-(t165), t171, r9);
                    m237 = t172;
                } else {
                    f32 t173 = v61 + -1.1920928955078125e-07f;
                    f32 m234;
                    if (!(r9 < t173)) {
                        m234 = r9;
                    } else {
                        f32 t174 = r9 - v61;
                        f32 t175 = t174 / t165;
                        u32 t176 = (u32)(t175 != t175 ? 0 : t175 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t175 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t175);
                        u32 t177 = (u32)(((s32)(t176 - 0x0u) < 0) ? -t176 : t176);
                        u32 t178 = (u32)(t177 + 0x1u);
                        f32 t179 = (f32)(s32)t178;
                        f32 t180 = __builtin_elementwise_fma(t165, t179, r9);
                        m234 = t180;
                    }
                    m237 = m234;
                }
                m241 = m237;
            }
            m246 = m241;
        } else {
            m246 = r9;
        }
        m252 = m246;
    }
    self->mUnk1EC = m252;
    f32 v62 = self->mUnk200;
    self->mUnk1F8 = (u8*)v7 + 0x2A8;
    f32 r10 = Fn_EvaluateCurveRaw((u8*)v7 + 0x2C0, 0x0, v62);
    u32 v63 = (u32)(s8)At<u8>((void*)v7, 0x2EA);
    f32 m276;
    if (v63 == 0x1u) {
        f32 v64 = At<f32>((void*)v7, 0x2E0);
        f32 t181 = v64 - r10;
        f32 v65 = At<f32>((void*)v7, 0x2E4);
        f32 t182 = (t181 >= 0.0f) ? v64 : r10;
        f32 t183 = t182 - v65;
        f32 t184 = (t183 >= 0.0f) ? v65 : t182;
        m276 = t184;
    } else {
        f32 m270;
        if (v63 == 0x2u) {
            f32 v66 = At<f32>((void*)v7, 0x2E4);
            f32 v67 = At<f32>((void*)v7, 0x2E0);
            f32 t185 = v66 - v67;
            f32 m265;
            if (!(t185 > 0.0f)) {
                m265 = v67;
            } else {
                f32 t186 = v66 + 1.1920928955078125e-07f;
                f32 m261;
                if (r10 > t186) {
                    f32 t187 = r10 - v66;
                    f32 t188 = t187 / t185;
                    u32 t189 = (u32)(t188 != t188 ? 0 : t188 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t188 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t188);
                    u32 t190 = (u32)(t189 + 0x1u);
                    f32 t191 = (f32)(s32)t190;
                    f32 t192 = __builtin_elementwise_fma(-(t185), t191, r10);
                    m261 = t192;
                } else {
                    f32 t193 = v67 + -1.1920928955078125e-07f;
                    f32 m258;
                    if (!(r10 < t193)) {
                        m258 = r10;
                    } else {
                        f32 t194 = r10 - v67;
                        f32 t195 = t194 / t185;
                        u32 t196 = (u32)(t195 != t195 ? 0 : t195 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t195 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t195);
                        u32 t197 = (u32)(((s32)(t196 - 0x0u) < 0) ? -t196 : t196);
                        u32 t198 = (u32)(t197 + 0x1u);
                        f32 t199 = (f32)(s32)t198;
                        f32 t200 = __builtin_elementwise_fma(t185, t199, r10);
                        m258 = t200;
                    }
                    m261 = m258;
                }
                m265 = m261;
            }
            m270 = m265;
        } else {
            m270 = r10;
        }
        m276 = m270;
    }
    self->mUnk204 = m276;
    f32 v68 = self->mUnk218;
    self->mUnk210 = (u8*)v7 + 0x2F0;
    f32 r11 = Fn_EvaluateCurveRaw((u8*)v7 + 0x308, 0x0, v68);
    u32 v69 = (u32)(s8)At<u8>((void*)v7, 0x332);
    f32 m300;
    if (v69 == 0x1u) {
        f32 v70 = At<f32>((void*)v7, 0x328);
        f32 t201 = v70 - r11;
        f32 v71 = At<f32>((void*)v7, 0x32C);
        f32 t202 = (t201 >= 0.0f) ? v70 : r11;
        f32 t203 = t202 - v71;
        f32 t204 = (t203 >= 0.0f) ? v71 : t202;
        m300 = t204;
    } else {
        f32 m294;
        if (v69 == 0x2u) {
            f32 v72 = At<f32>((void*)v7, 0x32C);
            f32 v73 = At<f32>((void*)v7, 0x328);
            f32 t205 = v72 - v73;
            f32 m289;
            if (!(t205 > 0.0f)) {
                m289 = v73;
            } else {
                f32 t206 = v72 + 1.1920928955078125e-07f;
                f32 m285;
                if (r11 > t206) {
                    f32 t207 = r11 - v72;
                    f32 t208 = t207 / t205;
                    u32 t209 = (u32)(t208 != t208 ? 0 : t208 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t208 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t208);
                    u32 t210 = (u32)(t209 + 0x1u);
                    f32 t211 = (f32)(s32)t210;
                    f32 t212 = __builtin_elementwise_fma(-(t205), t211, r11);
                    m285 = t212;
                } else {
                    f32 t213 = v73 + -1.1920928955078125e-07f;
                    f32 m282;
                    if (!(r11 < t213)) {
                        m282 = r11;
                    } else {
                        f32 t214 = r11 - v73;
                        f32 t215 = t214 / t205;
                        u32 t216 = (u32)(t215 != t215 ? 0 : t215 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t215 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t215);
                        u32 t217 = (u32)(((s32)(t216 - 0x0u) < 0) ? -t216 : t216);
                        u32 t218 = (u32)(t217 + 0x1u);
                        f32 t219 = (f32)(s32)t218;
                        f32 t220 = __builtin_elementwise_fma(t205, t219, r11);
                        m282 = t220;
                    }
                    m285 = m282;
                }
                m289 = m285;
            }
            m294 = m289;
        } else {
            m294 = r11;
        }
        m300 = m294;
    }
    self->mUnk21C = m300;
    f32 v74 = self->mUnk230;
    self->mUnk228 = (u8*)v7 + 0x338;
    f32 r12 = Fn_EvaluateCurveRaw((u8*)v7 + 0x350, 0x0, v74);
    u32 v75 = (u32)(s8)At<u8>((void*)v7, 0x37A);
    f32 m324;
    if (v75 == 0x1u) {
        f32 v76 = At<f32>((void*)v7, 0x370);
        f32 t221 = v76 - r12;
        f32 v77 = At<f32>((void*)v7, 0x374);
        f32 t222 = (t221 >= 0.0f) ? v76 : r12;
        f32 t223 = t222 - v77;
        f32 t224 = (t223 >= 0.0f) ? v77 : t222;
        m324 = t224;
    } else {
        f32 m318;
        if (v75 == 0x2u) {
            f32 v78 = At<f32>((void*)v7, 0x374);
            f32 v79 = At<f32>((void*)v7, 0x370);
            f32 t225 = v78 - v79;
            f32 m313;
            if (!(t225 > 0.0f)) {
                m313 = v79;
            } else {
                f32 t226 = v78 + 1.1920928955078125e-07f;
                f32 m309;
                if (r12 > t226) {
                    f32 t227 = r12 - v78;
                    f32 t228 = t227 / t225;
                    u32 t229 = (u32)(t228 != t228 ? 0 : t228 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t228 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t228);
                    u32 t230 = (u32)(t229 + 0x1u);
                    f32 t231 = (f32)(s32)t230;
                    f32 t232 = __builtin_elementwise_fma(-(t225), t231, r12);
                    m309 = t232;
                } else {
                    f32 t233 = v79 + -1.1920928955078125e-07f;
                    f32 m306;
                    if (!(r12 < t233)) {
                        m306 = r12;
                    } else {
                        f32 t234 = r12 - v79;
                        f32 t235 = t234 / t225;
                        u32 t236 = (u32)(t235 != t235 ? 0 : t235 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t235 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t235);
                        u32 t237 = (u32)(((s32)(t236 - 0x0u) < 0) ? -t236 : t236);
                        u32 t238 = (u32)(t237 + 0x1u);
                        f32 t239 = (f32)(s32)t238;
                        f32 t240 = __builtin_elementwise_fma(t225, t239, r12);
                        m306 = t240;
                    }
                    m309 = m306;
                }
                m313 = m309;
            }
            m318 = m313;
        } else {
            m318 = r12;
        }
        m324 = m318;
    }
    self->mUnk234 = m324;
    u32 v80 = (u32)At<u8>((void*)v7, 0x3EC);
    u32 m332;
    u32 m333;
    u32 m331;
    u32 m334;
    u32 m330;
    if (v80 != 0) {
        u32 v81 = (u32)At<u8>((void*)v7, 0x3ED);
        u32 t241 = (u32)(v81 ^ 0x1u);
        u32 v82 = (u32)At<u8>((void*)v7, 0x3EE);
        u32 t242 = (u32)(v82 ^ 0x1u);
        m332 = t241;
        m333 = v81;
        m331 = t242;
        m334 = v82;
        m330 = 0x1;
    } else {
        m332 = 0x0;
        m333 = v80;
        m331 = 0x0;
        m334 = 0x0;
        m330 = 0x0;
    }
    self->mUnk131 = (u8)m332;
    self->mUnk149 = (u8)m333;
    self->mUnk161 = (u8)m333;
    self->mUnk179 = (u8)m333;
    self->mUnk191 = (u8)m333;
    self->mUnk1A9 = (u8)m331;
    self->mUnk1C1 = (u8)m334;
    self->mUnk1D9 = (u8)m334;
    self->mUnk1F1 = (u8)m334;
    self->mUnk209 = (u8)m334;
    self->mUnk221 = (u8)m330;
    self->mUnk239 = (u8)m330;
    return m324;
}
