// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA74 __asm__("g_71013BEA74");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const u64 G_71013BFD50 __asm__("g_71013BFD50");
extern const u32 G_71013BFD58 __asm__("g_71013BFD58");
extern u8 G_71013CE9D6[] __asm__("g_71013CE9D6");
Floats4f Fn_710009CC40(void*, u64, void*) __asm__("Fn_710009CC40");
Floats4f Fn_710020B198(void*, u32, void*, f32) __asm__("Fn_710020B198");
Floats3f Fn_710020B740(void*, void*, void*, void*, f32) __asm__("Fn_710020B740");
Floats3f Fn_710020B820(void*, void*, void*, void*, f32) __asm__("Fn_710020B820");

struct Obj32A650 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x2F];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

f32 Fn_710032A650(Obj32A650* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710032A650");

// 0x710032A650
f32 Fn_710032A650(Obj32A650* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0x84];
    At<u32>(a1, 0x8) = 0x0;
    u64 v0 = G_71013BFD50;
    u32 v1 = G_71013BFD58;
    At<u64>(a1, 0x0) = 0x0;
    At<u64>(a2, 0x0) = v0;
    At<u32>(a2, 0x8) = v1;
    u32 v2 = self->mUnk40;
    v4f m329;
    u64 m352;
    if ((s32)v2 < (s32)0x1u) {
        m329 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m352 = (u64)(u64)self;
    } else {
        f32 v3 = self->mUnkA8;
        f32 t0 = 0.0f - f0;
        f32 t1 = (t0 >= 0.0f) ? 0.0f : f0;
        f32 t2 = t1 - v3;
        f32 t3 = (t2 >= 0.0f) ? v3 : t1;
        v4f m292;
        u64 m315;
        if (v2 == 0x1u) {
            goto tail0;
        }
        {
            f32 t4 = __builtin_fabsf(v3);
            f32 v4 = G_71013BEEAC;
            if (t4 < v4) {
                goto tail0;
            }
            f64 m218;
            f64 m219;
            v4f m253;
            u64 m241;
            u64 m276;
            f32 m182;
            u64 m205;
            if (v2 == 0x2u) {
                u64 v5 = self->mUnk38;
                f32 t5 = v3 * 0.5f;
                f32 v6 = At<f32>((void*)v5, 0x0);
                f32 v7 = At<f32>((void*)v5, 0x4);
                f32 v8 = At<f32>((void*)v5, 0x8);
                f32 v9 = At<f32>((void*)v5, 0xC);
                f32 v10 = At<f32>((void*)v5, 0x10);
                f32 v11 = At<f32>((void*)v5, 0x14);
                u32 v12 = (u32)self->mUnk08;
                f32 m8;
                f32 m5;
                f32 m7;
                f32 m4;
                f32 m6;
                f32 m3;
                f32 m0;
                if (((v12 >> 0) & 1) != 0) {
                    u64 v13 = self->mUnk58;
                    f32 v14 = At<f32>((void*)v13, 0x4);
                    f32 t6 = (!(t3 > v14)) ? v11 : v8;
                    f32 t7 = (!(t3 > v14)) ? v8 : v11;
                    f32 t8 = t3 - t5;
                    f32 t9 = (!(t3 > v14)) ? v9 : v6;
                    f32 t10 = (!(t3 > v14)) ? v10 : v7;
                    f32 t11 = (!(t3 > v14)) ? v6 : v9;
                    f32 t12 = (!(t3 > v14)) ? v7 : v10;
                    f32 t13 = t3 / t5;
                    f32 t14 = t8 / t5;
                    f32 t15 = (!(t3 <= t5)) ? t14 : t13;
                    m8 = t9;
                    m5 = t11;
                    m7 = t10;
                    m4 = t12;
                    m6 = t6;
                    m3 = t7;
                    m0 = t15;
                } else {
                    f32 t16 = t3 / v3;
                    m8 = v9;
                    m5 = v6;
                    m7 = v10;
                    m4 = v7;
                    m6 = v11;
                    m3 = v8;
                    m0 = t16;
                }
                f32 t17 = m8 - m5;
                f32 t18 = m7 - m4;
                f32 t19 = m6 - m3;
                f32 t20 = 0.0f - m0;
                f32 t21 = (t20 >= 0.0f) ? 0.0f : m0;
                f32 t22 = t21 + -1.0f;
                f32 t23 = (t22 >= 0.0f) ? 1.0f : t21;
                f32 t24 = t23 * t17;
                f32 t25 = t18 * t23;
                f32 t26 = t19 * t23;
                f32 t27 = m5 + t24;
                f32 t28 = m4 + t25;
                f32 t29 = m3 + t26;
                At<f32>(a1, 0x0) = t27;
                At<f32>(a1, 0x4) = t28;
                At<f32>(a1, 0x8) = t29;
                u64 v15 = self->mUnk38;
                f32 v16 = At<f32>((void*)v15, 0x0);
                f32 v17 = At<f32>((void*)v15, 0x4);
                f32 v18 = At<f32>((void*)v15, 0x8);
                f32 v19 = At<f32>((void*)v15, 0xC);
                f32 t30 = v19 - v16;
                f32 v20 = At<f32>((void*)v15, 0x10);
                f32 v21 = At<f32>((void*)v15, 0x14);
                f32 t31 = v20 - v17;
                f32 t32 = v21 - v18;
                At<f32>(a2, 0x0) = t30;
                At<f32>(a2, 0x4) = t31;
                At<f32>(a2, 0x8) = t32;
                u32 v22 = (u32)self->mUnk08;
                f32 m19;
                f32 m20;
                f32 m17;
                if (((v22 >> 0) & 1) != 0) {
                    f32 m12;
                    f32 m13;
                    f32 m10;
                    if (!(t5 < f0)) {
                        m12 = t31;
                        m13 = t32;
                        m10 = f0;
                    } else {
                        u64 v23 = self->mUnk38;
                        f32 v24 = At<f32>((void*)v23, 0x0);
                        f32 v25 = At<f32>((void*)v23, 0x4);
                        f32 v26 = At<f32>((void*)v23, 0x8);
                        f32 v27 = At<f32>((void*)v23, 0xC);
                        f32 t33 = v24 - v27;
                        f32 v28 = At<f32>((void*)v23, 0x10);
                        f32 v29 = At<f32>((void*)v23, 0x14);
                        f32 t34 = v25 - v28;
                        f32 t35 = v26 - v29;
                        At<f32>(a2, 0x0) = t33;
                        At<f32>(a2, 0x4) = t34;
                        At<f32>(a2, 0x8) = t35;
                        m12 = t34;
                        m13 = t35;
                        m10 = t33;
                    }
                    m19 = m12;
                    m20 = m13;
                    m17 = m10;
                } else {
                    m19 = t31;
                    m20 = t32;
                    m17 = f0;
                }
                u32 v30 = At<u32>(a2, 0x0);
                f32 m24;
                f32 m31;
                if ((u32)(0x7F800000u & (u32)~v30) == 0) {
                    m24 = m17;
                    goto tail2;
                } else {
                    u32 t36 = __builtin_bit_cast(u32, m19);
                    if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                        m24 = m17;
                        goto tail2;
                    } else {
                        u32 t37 = __builtin_bit_cast(u32, m20);
                        u32 t38 = (u32)(t37 & 0x7F800000u);
                        if (t38 == 0x7F800000u) {
                            m24 = m17;
                            goto tail2;
                        } else {
                            f32 t39 = __builtin_bit_cast(f32, v30);
                            f32 t40 = m19 * m19;
                            f32 v31 = G_71013BE960;
                            f32 t41 = __builtin_elementwise_fma(t39, t39, t40);
                            f32 t42 = __builtin_elementwise_fma(m20, m20, t41);
                            if (!(t42 >= v31)) {
                                m24 = t42;
                                goto tail2;
                            } else {
                                f64 v32 = At<f64>(a2, 0x0);
                                f64 t43 = __builtin_bit_cast(f64, (u64)t37);
                                m218 = v32;
                                m219 = t43;
                                m241 = (u64)(u64)self;
                                goto tail1;
                            }
                        }
                    }
                }
                tail2:;
                {
                    At<u64>(a2, 0x0) = v0;
                    At<u32>(a2, 0x8) = v1;
                    m31 = m24;
                }
                m182 = m31;
                m205 = (u64)(u64)self;
            } else {
                u32 m80;
                f32 m74;
                f32 m75;
                if (t3 <= 0.0f) {
                    u32 v33 = self->mUnk50;
                    u32 t44 = (u32)(((s32)v33 > (s32)0x1u) ? v33 : 0x0u + 1);
                    u32 t45 = (u32)(t44 - 0x1u);
                    u32 m40;
                    f32 m38;
                    f32 m39;
                    f32 l0 = f0;
                    f32 l1 = t4;
                    u64 l2 = 0x0;
                    for (;;) {
                        if ((u64)t45 == l2) {
                            m40 = t45;
                            m38 = l0;
                            m39 = l1;
                            break;
                        } else {
                            u64 v34 = self->mUnk58;
                            u64 t46 = (u64)(v34 + (l2 << 2));
                            f32 v35 = At<f32>((void*)t46, 0x0);
                            f32 v36 = At<f32>((void*)t46, 0x4);
                            f32 t47 = __builtin_fabsf(v35 - v36);
                            if (t47 < v4) {
                                f32 nl0 = t47;
                                f32 nl1 = v36;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                u32 t48 = (u32)((u32)(u64)(u64)(u8*)l2 + 0x1 - 0x1u);
                                m40 = t48;
                                m38 = t47;
                                m39 = v36;
                                break;
                            }
                        }
                    }
                    m80 = m40;
                    m74 = m38;
                    m75 = m39;
                } else {
                    u32 m71;
                    f32 m65;
                    f32 m66;
                    if (v3 <= t3) {
                        u32 v37 = self->mUnkB0;
                        u32 v38 = self->mUnk50;
                        u32 m43;
                        if (v37 == 0x3u) {
                            u32 v39 = (u32)self->mUnk08;
                            u32 t49 = (u32)(((u32)(v39 & 0x1u) != 0) ? 0xFFFFFFFEu + 1 : 0xFFFFFFFEu);
                            u32 t50 = (u32)(t49 + v38);
                            u32 t51 = (u32)(t50 & ~ (u32)((s32)t50 >> 31));
                            m43 = t51;
                        } else {
                            u32 t52 = (u32)(v38 - 0x1u);
                            m43 = t52;
                        }
                        m71 = m43;
                        m65 = f0;
                        m66 = t4;
                    } else {
                        u32 v40 = self->mUnk50;
                        u32 m62;
                        f32 m56;
                        f32 m57;
                        if (v40 == 0) {
                            m62 = 0x0;
                            m56 = f0;
                            m57 = t4;
                        } else {
                            u64 v41 = self->mUnk58;
                            u32 t53 = (u32)(v40 - 0x1u);
                            u32 m47;
                            f32 m46;
                            f32 l3 = f0;
                            u64 l4 = 0x0;
                            u64 l5 = (u64)t53;
                            for (;;) {
                                u32 t54 = (u32)((u32)l5 + (u32)l4);
                                u32 t55 = (u32)((s32)t54 >> 1);
                                u64 t56 = (u64)((u8*)v41) + ((u64)(s32)t55 << 2);
                                f32 v42 = At<f32>((void*)t56, 0x0);
                                u32 t57 = (u32)(t55 - 0x1u);
                                u32 t58 = (u32)((v42 > t3) ? (u32)l4 : t55 + 1);
                                u32 t59 = (u32)((v42 > t3) ? t57 : (u32)l5);
                                if ((s32)t58 <= (s32)t59) {
                                    f32 nl3 = v42;
                                    u64 nl4 = (u64)t58;
                                    u64 nl5 = (u64)t59;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m47 = t58;
                                    m46 = v42;
                                    break;
                                }
                            }
                            u32 t60 = (u32)(m47 - 0x1u);
                            u32 t61 = (u32)(m47 - 0x2u);
                            u64 t62 = (u64)(v41 + ((u64)(s32)t60 << 2));
                            u64 t63 = (u64)(s32)t60;
                            u64 t64 = (u64)(s32)t53;
                            u32 t65 = (u32)(((s32)t60 > (s32)t53) ? t60 : t53);
                            u64 t66 = (u64)(((s64)t63 > (s64)(u64)(s32)t53) ? t63 : t64);
                            u64 t67 = (u64)(t62 + 0x4ull);
                            u64 t68 = (u64)(t66 - (u64)(s32)t60);
                            u32 m54;
                            f32 m51;
                            f32 m52;
                            f32 l6 = m46;
                            f32 l7 = t4;
                            u64 l8 = t67;
                            u64 l9 = (u64)t61;
                            u64 l10 = t68;
                            for (;;) {
                                if (l10 == 0) {
                                    m54 = t65;
                                    m51 = l6;
                                    m52 = l7;
                                    break;
                                } else {
                                    f32 v43 = At<f32>((void*)l8, -0x4);
                                    f32 v44 = At<f32>((void*)l8, 0x0);
                                    u32 t69 = (u32)((u32)l9 + 0x1u);
                                    f32 t70 = __builtin_fabsf(v43 - v44);
                                    if (t70 < v4) {
                                        f32 nl6 = t70;
                                        f32 nl7 = v44;
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = (u64)t69;
                                        u64 nl10 = (u64)(u64)(u8*)l10 - 0x1;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m54 = t69;
                                        m51 = t70;
                                        m52 = v44;
                                        break;
                                    }
                                }
                            }
                            m62 = m54;
                            m56 = m51;
                            m57 = m52;
                        }
                        m71 = m62;
                        m65 = m56;
                        m66 = m57;
                    }
                    m80 = m71;
                    m74 = m65;
                    m75 = m66;
                }
                At<u32>(locC, 0x0) = 0x0;
                Floats4f r0 = Fn_710009CC40(self, (u64)m80, (locC + 0x0));
                Floats4f r1 = Fn_710020B198(self, (u64)m80, (locC + 0x0), t3);
                u32 v45 = self->mUnkB0;
                u32 m164;
                f32 m139;
                u64 m162;
                if (v45 > 0x4u) {
                    u32 v46 = At<u32>(a2, 0x0);
                    m164 = v46;
                    m139 = r1.f0;
                    m162 = 0x0;
                } else {
                    f32 m114;
                    f32 m119;
                    f32 m113;
                    u64 m135;
                    switch (v45) {
                    case 0:
                        {
                            f32 m112;
                            f32 m99;
                            f32 m100;
                            f32 m103;
                            f32 m98;
                            f32 m109;
                            f32 m108;
                            f32 m110;
                            f32 m111;
                            if (r1.f0 <= 0.0f) {
                                f32 v47 = At<f32>(locC, 0x10);
                                f32 v48 = At<f32>(locC, 0x14);
                                f32 v49 = At<f32>(locC, 0x18);
                                f32 v50 = At<f32>(locC, 0x1C);
                                f32 v51 = At<f32>(locC, 0x20);
                                f32 v52 = At<f32>(locC, 0x24);
                                m112 = v47;
                                m99 = v48;
                                m100 = v49;
                                m103 = v47;
                                m98 = v49;
                                m109 = v48;
                                m108 = v50;
                                m110 = v51;
                                m111 = v52;
                            } else {
                                f32 m97;
                                f32 m84;
                                f32 m85;
                                f32 m88;
                                f32 m83;
                                f32 m94;
                                f32 m93;
                                f32 m95;
                                f32 m96;
                                if (r1.f0 >= 1.0f) {
                                    f32 v53 = At<f32>(locC, 0x20);
                                    f32 v54 = At<f32>(locC, 0x24);
                                    f32 v55 = At<f32>(locC, 0x18);
                                    f32 v56 = At<f32>(locC, 0x1C);
                                    f32 v57 = At<f32>(locC, 0x10);
                                    f32 v58 = At<f32>(locC, 0x14);
                                    m97 = v56;
                                    m84 = v53;
                                    m85 = v54;
                                    m88 = v57;
                                    m83 = v55;
                                    m94 = v58;
                                    m93 = v56;
                                    m95 = v53;
                                    m96 = v54;
                                } else {
                                    f32 t71 = r1.f0 * r1.f0;
                                    f32 v59 = At<f32>(locC, 0x4);
                                    f32 v60 = At<f32>(locC, 0x8);
                                    f32 t72 = r1.f0 * t71;
                                    f32 t73 = __builtin_elementwise_fma(t72, -0.5f, t71);
                                    f32 t74 = __builtin_elementwise_fma(r1.f0, -0.5f, t73);
                                    f32 t75 = t74 * v59;
                                    f32 t76 = t74 * v60;
                                    f32 v61 = At<f32>(locC, 0xC);
                                    f32 v62 = At<f32>(locC, 0x10);
                                    f32 t77 = t74 * v61;
                                    f32 t78 = t71 * -2.5f;
                                    f32 t79 = __builtin_elementwise_fma(t72, 1.5f, t78);
                                    f32 t80 = t79 + 1.0f;
                                    f32 t81 = t80 * v62;
                                    f32 v63 = At<f32>(locC, 0x14);
                                    f32 v64 = At<f32>(locC, 0x18);
                                    f32 t82 = t80 * v63;
                                    f32 t83 = t80 * v64;
                                    f32 t84 = t77 + t83;
                                    f32 t85 = t71 + t71;
                                    f32 t86 = t75 + t81;
                                    f32 t87 = t76 + t82;
                                    f32 t88 = t71 * -0.5f;
                                    f32 t89 = __builtin_elementwise_fma(t72, 0.5f, t88);
                                    f32 t90 = __builtin_elementwise_fma(t72, -1.5f, t85);
                                    f32 t91 = __builtin_elementwise_fma(r1.f0, 0.5f, t90);
                                    f32 v65 = At<f32>(locC, 0x1C);
                                    f32 v66 = At<f32>(locC, 0x20);
                                    f32 t92 = t91 * v65;
                                    f32 t93 = t91 * v66;
                                    f32 t94 = t86 + t92;
                                    f32 v67 = At<f32>(locC, 0x24);
                                    f32 v68 = At<f32>(locC, 0x28);
                                    f32 t95 = t87 + t93;
                                    f32 t96 = t89 * v68;
                                    f32 t97 = t91 * v67;
                                    f32 t98 = t84 + t97;
                                    f32 v69 = At<f32>(locC, 0x2C);
                                    f32 v70 = At<f32>(locC, 0x30);
                                    f32 t99 = t89 * v70;
                                    f32 t100 = t89 * v69;
                                    f32 t101 = t94 + t96;
                                    f32 t102 = t95 + t100;
                                    f32 t103 = t98 + t99;
                                    m97 = t101;
                                    m84 = t102;
                                    m85 = t103;
                                    m88 = v62;
                                    m83 = v64;
                                    m94 = v63;
                                    m93 = v65;
                                    m95 = v66;
                                    m96 = v67;
                                }
                                m112 = m97;
                                m99 = m84;
                                m100 = m85;
                                m103 = m88;
                                m98 = m83;
                                m109 = m94;
                                m108 = m93;
                                m110 = m95;
                                m111 = m96;
                            }
                            At<f32>(a1, 0x0) = m112;
                            f32 t104 = r1.f0 * r1.f0;
                            f32 v71 = At<f32>(locC, 0xC);
                            At<f32>(a1, 0x4) = m99;
                            At<f32>(a1, 0x8) = m100;
                            f32 v72 = At<f32>(locC, 0x28);
                            f32 t105 = r1.f0 * 4.0f;
                            f32 t106 = __builtin_elementwise_fma(t104, -3.0f, t105);
                            f32 t107 = t106 + -1.0f;
                            f32 v73 = At<f32>(locC, 0x4);
                            f32 v74 = At<f32>(locC, 0x8);
                            f32 t108 = t107 * v73;
                            f32 t109 = t107 * v74;
                            f32 t110 = t107 * v71;
                            f32 t111 = r1.f0 * -10.0f;
                            f32 t112 = __builtin_elementwise_fma(t104, 9.0f, t111);
                            f32 t113 = t112 * m103;
                            f32 t114 = t112 * m98;
                            f32 t115 = t112 * m109;
                            f32 t116 = t108 + t113;
                            f32 t117 = t110 + t114;
                            f32 t118 = t109 + t115;
                            f32 t119 = r1.f0 * 8.0f;
                            f32 t120 = __builtin_elementwise_fma(t104, -9.0f, t119);
                            f32 t121 = t120 + 1.0f;
                            f32 t122 = t121 * m108;
                            f32 t123 = t121 * m110;
                            f32 t124 = t121 * m111;
                            f32 t125 = t116 + t122;
                            f32 t126 = t118 + t123;
                            f32 t127 = t117 + t124;
                            f32 t128 = r1.f0 * -2.0f;
                            f32 t129 = __builtin_elementwise_fma(t104, 3.0f, t128);
                            f32 v75 = At<f32>(locC, 0x2C);
                            f32 v76 = At<f32>(locC, 0x30);
                            f32 t130 = t129 * v72;
                            f32 t131 = t129 * v75;
                            f32 t132 = t129 * v76;
                            f32 t133 = t125 + t130;
                            f32 t134 = t126 + t131;
                            f32 t135 = t127 + t132;
                            f32 t136 = t133 * 0.5f;
                            f32 t137 = t134 * 0.5f;
                            f32 t138 = t135 * 0.5f;
                            m114 = t136;
                            m119 = t137;
                            m113 = t138;
                            m135 = 0x0;
                        }
                        break;
                    case 3:
                        {
                            f32 v77 = At<f32>(locC, 0xC);
                            f32 v78 = At<f32>(locC, 0x10);
                            f32 t139 = r1.f0 * r1.f0;
                            f32 t140 = 1.0f - r1.f0;
                            f32 v79 = At<f32>(locC, 0x14);
                            f32 v80 = At<f32>(locC, 0x18);
                            f32 t141 = __builtin_elementwise_fma(r1.f0, 6.0f, -3.0f);
                            f32 t142 = __builtin_elementwise_fma(r1.f0, -12.0f, 3.0f);
                            f32 t143 = r1.f0 * 3.0f;
                            f32 t144 = t139 * 3.0f;
                            f32 v81 = At<f32>(locC, 0x2C);
                            f32 v82 = At<f32>(locC, 0x30);
                            f32 t145 = __builtin_elementwise_fma(t139, -3.0f, t141);
                            f32 t146 = __builtin_elementwise_fma(t139, 9.0f, t142);
                            f32 v83 = At<f32>(locC, 0x4);
                            f32 v84 = At<f32>(locC, 0x8);
                            f32 t147 = t140 * t140;
                            f32 t148 = t140 * t147;
                            f32 t149 = t143 * t147;
                            f32 t150 = t139 * -9.0f;
                            f32 t151 = __builtin_elementwise_fma(r1.f0, 6.0f, t150);
                            f32 v85 = At<f32>(locC, 0x1C);
                            f32 v86 = At<f32>(locC, 0x20);
                            f32 t152 = t140 * t144;
                            f32 t153 = r1.f0 * t139;
                            f32 t154 = t145 * v83;
                            f32 t155 = t145 * v84;
                            f32 t156 = t145 * v77;
                            f32 t157 = t146 * v78;
                            f32 t158 = t146 * v79;
                            f32 t159 = t146 * v80;
                            f32 t160 = t148 * v83;
                            f32 t161 = t148 * v84;
                            f32 t162 = t148 * v77;
                            f32 t163 = t149 * v78;
                            f32 t164 = t149 * v79;
                            f32 t165 = t149 * v80;
                            f32 t166 = t156 + t159;
                            f32 v87 = At<f32>(locC, 0x24);
                            f32 v88 = At<f32>(locC, 0x28);
                            f32 t167 = t153 * v88;
                            f32 t168 = t160 + t163;
                            f32 t169 = t152 * v85;
                            f32 t170 = t161 + t164;
                            f32 t171 = t152 * v86;
                            f32 t172 = t152 * v87;
                            f32 t173 = t162 + t165;
                            f32 t174 = t151 * v85;
                            f32 t175 = t151 * v86;
                            f32 t176 = t151 * v87;
                            f32 t177 = t154 + t157;
                            f32 t178 = t155 + t158;
                            f32 t179 = t153 * v81;
                            f32 t180 = t153 * v82;
                            f32 t181 = t168 + t169;
                            f32 t182 = t170 + t171;
                            f32 t183 = t173 + t172;
                            f32 t184 = t144 * v88;
                            f32 t185 = t144 * v81;
                            f32 t186 = t144 * v82;
                            f32 t187 = t177 + t174;
                            f32 t188 = t178 + t175;
                            f32 t189 = t166 + t176;
                            f32 t190 = t181 + t167;
                            f32 t191 = t182 + t179;
                            f32 t192 = t183 + t180;
                            f32 t193 = t187 + t184;
                            At<f32>(a1, 0x0) = t190;
                            At<f32>(a1, 0x4) = t191;
                            At<f32>(a1, 0x8) = t192;
                            f32 t194 = t188 + t185;
                            f32 t195 = t189 + t186;
                            m114 = t193;
                            m119 = t194;
                            m113 = t195;
                            m135 = 0x0;
                        }
                        break;
                    case 4:
                        {
                            Floats3f r2 = Fn_710020B740((locC + 0x10), (locC + 0x1C), (locC + 0x4), (locC + 0x28), r1.f0);
                            At<f32>(a1, 0x0) = r2.f0;
                            At<f32>(a1, 0x4) = r2.f1;
                            f32 t196 = r1.f0 * r1.f0;
                            At<f32>(a1, 0x8) = r2.f2;
                            f32 v89 = At<f32>(locC, 0x24);
                            f32 v90 = At<f32>(locC, 0x28);
                            f32 t197 = r1.f0 * 6.0f;
                            f32 t198 = __builtin_elementwise_fma(t196, 6.0f, -(t197));
                            f32 t199 = __builtin_elementwise_fma(t196, -6.0f, t197);
                            f32 t200 = r1.f0 * -4.0f;
                            f32 t201 = __builtin_elementwise_fma(t196, 3.0f, t200);
                            f32 t202 = t201 + 1.0f;
                            f32 t203 = r1.f0 * -2.0f;
                            f32 t204 = __builtin_elementwise_fma(t196, 3.0f, t203);
                            f32 v91 = At<f32>(locC, 0x14);
                            f32 v92 = At<f32>(locC, 0x18);
                            f32 v93 = At<f32>(locC, 0xC);
                            f32 v94 = At<f32>(locC, 0x10);
                            f32 t205 = t198 * v94;
                            f32 t206 = t198 * v91;
                            f32 t207 = t198 * v92;
                            f32 v95 = At<f32>(locC, 0x1C);
                            f32 v96 = At<f32>(locC, 0x20);
                            f32 t208 = t199 * v96;
                            f32 t209 = t199 * v95;
                            f32 t210 = t199 * v89;
                            f32 t211 = t206 + t208;
                            f32 t212 = t205 + t209;
                            f32 t213 = t207 + t210;
                            f32 v97 = At<f32>(locC, 0x4);
                            f32 v98 = At<f32>(locC, 0x8);
                            f32 t214 = t202 * v98;
                            f32 t215 = t202 * v97;
                            f32 t216 = t202 * v93;
                            f32 t217 = t212 + t215;
                            f32 t218 = t211 + t214;
                            f32 v99 = At<f32>(locC, 0x2C);
                            f32 v100 = At<f32>(locC, 0x30);
                            f32 t219 = t213 + t216;
                            f32 t220 = t204 * v90;
                            f32 t221 = t204 * v99;
                            f32 t222 = t204 * v100;
                            f32 t223 = t217 + t220;
                            f32 t224 = t218 + t221;
                            f32 t225 = t219 + t222;
                            m114 = t223;
                            m119 = t224;
                            m113 = t225;
                            m135 = 0x0;
                        }
                        break;
                    case 2:
                        {
                            f32 v101 = At<f32>(locC, 0x10);
                            f32 v102 = At<f32>(locC, 0x14);
                            f32 v103 = At<f32>(locC, 0x20);
                            f32 v104 = At<f32>(locC, 0x24);
                            f32 t226 = v103 - v102;
                            f32 v105 = At<f32>(locC, 0x18);
                            f32 v106 = At<f32>(locC, 0x1C);
                            f32 t227 = v106 - v101;
                            f32 t228 = v104 - v105;
                            f32 t229 = r1.f0 * t227;
                            f32 t230 = r1.f0 * t226;
                            f32 t231 = r1.f0 * t228;
                            f32 t232 = v101 + t229;
                            f32 t233 = v102 + t230;
                            At<f32>(a1, 0x0) = t232;
                            At<f32>(a1, 0x4) = t233;
                            f32 t234 = v105 + t231;
                            At<f32>(a1, 0x8) = t234;
                            m114 = t227;
                            m119 = t226;
                            m113 = t228;
                            m135 = 0x0;
                        }
                        break;
                    case 1:
                        {
                            Floats3f r3 = Fn_710020B820((locC + 0x4), (locC + 0x10), (locC + 0x1C), (locC + 0x28), r1.f0);
                            At<f32>(a1, 0x0) = r3.f0;
                            At<f32>(a1, 0x4) = r3.f1;
                            At<f32>(a1, 0x8) = r3.f2;
                            f32 v107 = At<f32>(locC, 0xC);
                            f32 v108 = At<f32>(locC, 0x10);
                            f32 t235 = 0.0f - r1.f0;
                            f32 t236 = (t235 >= 0.0f) ? 0.0f : r1.f0;
                            f32 t237 = t236 + -1.0f;
                            f32 t238 = (t237 >= 0.0f) ? 1.0f : t236;
                            f32 t239 = t238 * t238;
                            f32 t240 = t238 * 6.0f;
                            f32 t241 = __builtin_elementwise_fma(t239, -3.0f, t240);
                            f32 t242 = t241 + -3.0f;
                            f32 v109 = At<f32>(locC, 0x4);
                            f32 v110 = At<f32>(locC, 0x8);
                            f32 t243 = t242 * v109;
                            f32 t244 = t242 * v110;
                            f32 t245 = t242 * v107;
                            f32 t246 = t238 * -12.0f;
                            f32 t247 = __builtin_elementwise_fma(t239, 9.0f, t246);
                            f32 t248 = t247 * v108;
                            f32 v111 = At<f32>(locC, 0x14);
                            f32 v112 = At<f32>(locC, 0x18);
                            f32 t249 = t247 * v111;
                            f32 t250 = t247 * v112;
                            f32 t251 = t243 + t248;
                            f32 v113 = At<f32>(locC, 0x24);
                            f32 v114 = At<f32>(locC, 0x28);
                            f32 t252 = t245 + t250;
                            f32 t253 = t244 + t249;
                            f32 t254 = __builtin_elementwise_fma(t239, -9.0f, t240);
                            f32 t255 = t239 * 3.0f;
                            f32 t256 = t254 + 3.0f;
                            f32 v115 = At<f32>(locC, 0x1C);
                            f32 v116 = At<f32>(locC, 0x20);
                            f32 t257 = t256 * v115;
                            f32 t258 = t256 * v116;
                            f32 t259 = t256 * v113;
                            f32 t260 = t251 + t257;
                            f32 v117 = At<f32>(locC, 0x2C);
                            f32 v118 = At<f32>(locC, 0x30);
                            f32 t261 = t253 + t258;
                            f32 t262 = t252 + t259;
                            f32 t263 = t255 * v114;
                            f32 t264 = t255 * v117;
                            f32 t265 = t255 * v118;
                            f32 t266 = t260 + t263;
                            f32 v119 = G_71013BEA74;
                            f32 t267 = t261 + t264;
                            f32 t268 = t262 + t265;
                            f32 t269 = t266 * v119;
                            f32 t270 = t267 * v119;
                            f32 t271 = t268 * v119;
                            m114 = t269;
                            m119 = t270;
                            m113 = t271;
                            m135 = 0x0;
                        }
                        break;
                    }
                    u32 t272 = __builtin_bit_cast(u32, m114);
                    At<f32>(a2, 0x0) = m114;
                    At<f32>(a2, 0x4) = m119;
                    At<f32>(a2, 0x8) = m113;
                    m164 = t272;
                    m139 = m113;
                    m162 = m135;
                }
                f32 m166;
                f32 m174;
                if ((u32)(0x7F800000u & (u32)~m164) == 0) {
                    m166 = m139;
                    goto tail6;
                } else {
                    u32 v120 = At<u32>(a2, 0x4);
                    if ((u32)(0x7F800000u & (u32)~v120) == 0) {
                        m166 = m139;
                        goto tail6;
                    } else {
                        u32 v121 = At<u32>(a2, 0x8);
                        if ((u32)(0x7F800000u & (u32)~v121) == 0) {
                            m166 = m139;
                            goto tail6;
                        } else {
                            f32 t273 = __builtin_bit_cast(f32, m164);
                            f32 t274 = __builtin_bit_cast(f32, v120);
                            f32 t275 = t274 * t274;
                            f32 t276 = __builtin_bit_cast(f32, v121);
                            f32 t277 = __builtin_elementwise_fma(t273, t273, t275);
                            f32 v122 = G_71013BE960;
                            f32 t278 = __builtin_elementwise_fma(t276, t276, t277);
                            if (!(t278 >= v122)) {
                                m166 = t278;
                                goto tail6;
                            } else {
                                f64 v123 = At<f64>(a2, 0x0);
                                f64 t279 = __builtin_bit_cast(f64, (u64)v121);
                                m218 = v123;
                                m219 = t279;
                                m241 = m162;
                                goto tail1;
                            }
                        }
                    }
                }
                tail6:;
                {
                    At<u64>(a2, 0x0) = v0;
                    At<u32>(a2, 0x8) = v1;
                    m174 = m166;
                }
                m182 = m174;
                m205 = m162;
            }
            m253 = vsetq_lane_f32(m182, vdupq_n_f32(0), 0);
            m276 = m205;
            goto tail10;
            tail1:;
            {
                v4f t280 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m218, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m218, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t281 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m219, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m218, vdupq_n_f64(0), 0))), 1));
                v4f t282 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m219, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m219, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t283 = vcombine_f32(vget_low_f32(vaddq_f32(t282, t280)), vdup_n_f32(0));
                v4f t284 = vcombine_f32(vpadd_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
                v4f t285 = vcombine_f32(vrsqrte_f32(vget_low_f32(t284)), vdup_n_f32(0));
                v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t285)), vdup_n_f32(0));
                v4f t287 = vcombine_f32(vrsqrts_f32(vget_low_f32(t284), vget_low_f32(t286)), vdup_n_f32(0));
                v4f t288 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t287)), vdup_n_f32(0));
                v4f t289 = vcombine_f32(vmul_f32(vget_low_f32(t288), vget_low_f32(t288)), vdup_n_f32(0));
                v4f t290 = vcombine_f32(vrsqrts_f32(vget_low_f32(t284), vget_low_f32(t289)), vdup_n_f32(0));
                v4f t291 = vcombine_f32(vmul_f32(vget_low_f32(t288), vget_low_f32(t290)), vdup_n_f32(0));
                v4f t292 = vmulxq_laneq_f32(t281, t291, 0);
                At<f64>(a2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t292), 0);
                At<f32>(a2, 0x8) = vgetq_lane_f32(t292, 2);
                m253 = t292;
                m276 = m241;
            }
            tail10:;
            m292 = m253;
            m315 = m276;
            goto tail11;
        }
        tail0:;
        {
            u64 v124 = self->mUnk48;
            u64 v125 = At<u64>((void*)v124, 0x0);
            u32 v126 = At<u32>((void*)v124, 0x8);
            At<u32>(a1, 0x8) = v126;
            At<u64>(a1, 0x0) = v125;
            m292 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
            m315 = (u64)(u64)self;
        }
        tail11:;
        m329 = m292;
        m352 = m315;
    }
    return vgetq_lane_f32(m329, 0);
}
