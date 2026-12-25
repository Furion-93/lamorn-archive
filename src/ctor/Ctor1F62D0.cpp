// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1F62D0 {
    u8 mData[1];
};

u64 Init1F62D0(Obj1F62D0* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x71001F62D0
u64 Init1F62D0(Obj1F62D0* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x170];
    At<u32>(frame, 0xBC) = 0x0;
    At<u32>(frame, 0x8) = 0x0;
    f32 m85;
    void* m89;
    u64 m90;
    if ((u64)a3 == 0) {
        m85 = f0;
        m89 = a2;
        m90 = 0x0;
    } else {
        u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
        u32 t0 = (u32)((u32)a3 - 0x1u);
        u64 t1 = (u64)&((f32*)(a2))[(u64)(u32)t0];
        u64 v1 = (u64)(s32)At<u32>((void*)t1, 0x0);
        u64 t2 = (u64)((Stride<16>*)(u64)a1 + v0);
        u64 t3 = (u64)((Stride<16>*)(u64)a1 + v1);
        f32 v2 = At<f32>((void*)t2, 0xC);
        f32 v3 = At<f32>((void*)t3, 0xC);
        u32 m45;
        f32 m34;
        if (!(v2 >= 1.1920928955078125e-06f)) {
            u32 m16;
            f32 m8;
            if (v3 >= 1.1920928955078125e-06f) {
                f32 t4 = __builtin_fabsf(v3 - v2);
                f32 v4 = G_71013BEEAC;
                f32 m1;
                f32 m2;
                f32 m3;
                f32 m0;
                if (t4 < v4) {
                    f32 v5 = At<f32>((void*)t3, 0x0);
                    f32 v6 = At<f32>((void*)t3, 0x4);
                    f32 v7 = At<f32>((void*)t3, 0x8);
                    m1 = v5;
                    m2 = v6;
                    m3 = v7;
                    m0 = v3;
                } else {
                    f32 t5 = 1.1920928955078125e-06f - v3;
                    f32 t6 = v2 - v3;
                    f32 v8 = At<f32>((void*)t3, 0x8);
                    f32 v9 = At<f32>((void*)t2, 0x0);
                    f32 v10 = At<f32>((void*)t2, 0x4);
                    f32 v11 = At<f32>((void*)t2, 0x8);
                    f32 t7 = t5 / t6;
                    f32 t8 = 1.0f - t7;
                    f32 v12 = At<f32>((void*)t3, 0x0);
                    f32 v13 = At<f32>((void*)t3, 0x4);
                    f32 t9 = t7 * v9;
                    f32 t10 = t7 * v10;
                    f32 t11 = __builtin_elementwise_fma(v12, t8, t9);
                    f32 t12 = __builtin_elementwise_fma(v13, t8, t10);
                    f32 t13 = t7 * v11;
                    f32 t14 = __builtin_elementwise_fma(v8, t8, t13);
                    m1 = t11;
                    m2 = t12;
                    m3 = t14;
                    m0 = 1.1920928955078125e-06f;
                }
                At<f32>(frame, 0xC0) = m1;
                At<f32>(frame, 0xC4) = m2;
                At<f32>(frame, 0xC8) = m3;
                At<f32>(frame, 0xCC) = m0;
                At<u32>(frame, 0xBC) = 0x1;
                m16 = 0x1;
                m8 = m0;
            } else {
                m16 = 0x0;
                m8 = v3;
            }
            m45 = m16;
            m34 = m8;
        } else {
            u32 m33;
            f32 m25;
            if (!(v3 >= 1.1920928955078125e-06f)) {
                f32 t15 = __builtin_fabsf(v3 - v2);
                f32 v14 = G_71013BEEAC;
                f32 m18;
                f32 m20;
                f32 m19;
                f32 m17;
                if (t15 < v14) {
                    f32 v15 = At<f32>((void*)t3, 0x0);
                    f32 v16 = At<f32>((void*)t3, 0x4);
                    f32 v17 = At<f32>((void*)t3, 0x8);
                    m18 = v15;
                    m20 = v16;
                    m19 = v17;
                    m17 = v3;
                } else {
                    f32 t16 = 1.1920928955078125e-06f - v3;
                    f32 t17 = v2 - v3;
                    f32 v18 = At<f32>((void*)t3, 0x8);
                    f32 v19 = At<f32>((void*)t2, 0x0);
                    f32 v20 = At<f32>((void*)t2, 0x4);
                    f32 v21 = At<f32>((void*)t2, 0x8);
                    f32 t18 = t16 / t17;
                    f32 t19 = 1.0f - t18;
                    f32 v22 = At<f32>((void*)t3, 0x0);
                    f32 v23 = At<f32>((void*)t3, 0x4);
                    f32 t20 = t18 * v19;
                    f32 t21 = __builtin_elementwise_fma(v22, t19, t20);
                    f32 t22 = t18 * v20;
                    f32 t23 = __builtin_elementwise_fma(v23, t19, t22);
                    f32 t24 = t18 * v21;
                    f32 t25 = __builtin_elementwise_fma(v18, t19, t24);
                    m18 = t21;
                    m20 = t23;
                    m19 = t25;
                    m17 = 1.1920928955078125e-06f;
                }
                At<f32>(frame, 0xC0) = m18;
                At<f32>(frame, 0xC4) = m20;
                At<f32>(frame, 0xC8) = m19;
                At<f32>(frame, 0xCC) = m17;
                m33 = 0x1;
                m25 = m17;
            } else {
                m33 = 0x0;
                m25 = v3;
            }
            u64 v24 = At<u64>((void*)t2, 0x0);
            u64 v25 = At<u64>((void*)t2, 0x8);
            u64 t26 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(u32)m33 << 4));
            u32 t27 = (u32)(m33 + 0x1u);
            At<u64>((void*)t26, 0x0) = v24;
            At<u64>((void*)t26, 0x8) = v25;
            At<u32>(frame, 0xBC) = t27;
            m45 = t27;
            m34 = m25;
        }
        u64 t28 = (u64)((u64)a3 - 0x1ull);
        f32 m77;
        u64 m84;
        if ((u64)a3 == 0x1ull) {
            m77 = m34;
            m84 = (u64)m45;
        } else {
            f32 v26 = G_71013BEEAC;
            u64 m76;
            u64 l0 = t28;
            u64 l1 = (u64)(u64)(u8*)a2 + 0x4;
            u64 l2 = 0x100000000;
            u64 l3 = (u64)m45;
            for (;;) {
                u64 v27 = (u64)(s32)At<u32>((void*)l1, 0x0);
                u64 t29 = (u64)((Stride<16>*)(u64)a1 + v27);
                u64 t30 = (u64)(a2) + ((u64)(u32)(u32)l2 << 2);
                u64 v28 = (u64)(s32)At<u32>((void*)t30, 0x0);
                u64 t31 = (u64)((Stride<16>*)(u64)a1 + v28);
                f32 v29 = At<f32>((void*)t29, 0xC);
                f32 v30 = At<f32>((void*)t31, 0xC);
                u64 m69;
                if (!(v29 >= 1.1920928955078125e-06f)) {
                    u64 m54;
                    if (!(v30 >= 1.1920928955078125e-06f)) {
                        m54 = l3;
                    } else {
                        f32 t32 = __builtin_fabsf(v30 - v29);
                        f32 m47;
                        f32 m48;
                        f32 m49;
                        f32 m46;
                        if (t32 < v26) {
                            f32 v31 = At<f32>((void*)t31, 0x0);
                            f32 v32 = At<f32>((void*)t31, 0x4);
                            f32 v33 = At<f32>((void*)t31, 0x8);
                            m47 = v31;
                            m48 = v32;
                            m49 = v33;
                            m46 = v30;
                        } else {
                            f32 t33 = 1.1920928955078125e-06f - v30;
                            f32 t34 = v29 - v30;
                            f32 v34 = At<f32>((void*)t31, 0x8);
                            f32 v35 = At<f32>((void*)t29, 0x0);
                            f32 v36 = At<f32>((void*)t29, 0x4);
                            f32 v37 = At<f32>((void*)t29, 0x8);
                            f32 t35 = t33 / t34;
                            f32 t36 = 1.0f - t35;
                            f32 v38 = At<f32>((void*)t31, 0x0);
                            f32 v39 = At<f32>((void*)t31, 0x4);
                            f32 t37 = t35 * v35;
                            f32 t38 = t35 * v36;
                            f32 t39 = __builtin_elementwise_fma(v38, t36, t37);
                            f32 t40 = __builtin_elementwise_fma(v39, t36, t38);
                            f32 t41 = t35 * v37;
                            f32 t42 = __builtin_elementwise_fma(v34, t36, t41);
                            m47 = t39;
                            m48 = t40;
                            m49 = t42;
                            m46 = 1.1920928955078125e-06f;
                        }
                        u64 t43 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)l3 << 4));
                        At<f32>((void*)t43, 0x0) = m47;
                        At<f32>((void*)t43, 0x4) = m48;
                        At<f32>((void*)t43, 0x8) = m49;
                        At<f32>((void*)t43, 0xC) = m46;
                        u32 v40 = At<u32>(frame, 0xBC);
                        u32 t44 = (u32)(v40 + 0x1u);
                        At<u32>(frame, 0xBC) = t44;
                        m54 = (u64)t44;
                    }
                    m69 = m54;
                } else {
                    u64 m63;
                    if (!(v30 >= 1.1920928955078125e-06f)) {
                        f32 t45 = __builtin_fabsf(v30 - v29);
                        f32 m58;
                        f32 m55;
                        f32 m56;
                        f32 m57;
                        if (t45 < v26) {
                            f32 v41 = At<f32>((void*)t31, 0x0);
                            f32 v42 = At<f32>((void*)t31, 0x4);
                            f32 v43 = At<f32>((void*)t31, 0x8);
                            m58 = v43;
                            m55 = v30;
                            m56 = v41;
                            m57 = v42;
                        } else {
                            f32 t46 = 1.1920928955078125e-06f - v30;
                            f32 t47 = v29 - v30;
                            f32 v44 = At<f32>((void*)t31, 0x8);
                            f32 v45 = At<f32>((void*)t29, 0x0);
                            f32 v46 = At<f32>((void*)t29, 0x4);
                            f32 v47 = At<f32>((void*)t29, 0x8);
                            f32 t48 = t46 / t47;
                            f32 t49 = 1.0f - t48;
                            f32 v48 = At<f32>((void*)t31, 0x0);
                            f32 v49 = At<f32>((void*)t31, 0x4);
                            f32 t50 = t48 * v45;
                            f32 t51 = t48 * v46;
                            f32 t52 = __builtin_elementwise_fma(v48, t49, t50);
                            f32 t53 = __builtin_elementwise_fma(v49, t49, t51);
                            f32 t54 = t48 * v47;
                            f32 t55 = __builtin_elementwise_fma(v44, t49, t54);
                            m58 = t55;
                            m55 = 1.1920928955078125e-06f;
                            m56 = t52;
                            m57 = t53;
                        }
                        u64 t56 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)l3 << 4));
                        At<f32>((void*)t56, 0x8) = m58;
                        At<f32>((void*)t56, 0xC) = m55;
                        At<f32>((void*)t56, 0x0) = m56;
                        At<f32>((void*)t56, 0x4) = m57;
                        u32 v50 = At<u32>(frame, 0xBC);
                        u32 t57 = (u32)(v50 + 0x1u);
                        At<u32>(frame, 0xBC) = t57;
                        m63 = (u64)t57;
                    } else {
                        m63 = l3;
                    }
                    u64 v51 = At<u64>((void*)t29, 0x0);
                    u64 v52 = At<u64>((void*)t29, 0x8);
                    u64 t58 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)m63 << 4));
                    At<u64>((void*)t58, 0x0) = v51;
                    At<u64>((void*)t58, 0x8) = v52;
                    u32 v53 = At<u32>(frame, 0xBC);
                    u32 t59 = (u32)(v53 + 0x1u);
                    At<u32>(frame, 0xBC) = t59;
                    m69 = (u64)t59;
                }
                u64 t60 = (u64)(l0 - 0x1ull);
                if (l0 != 0x1ull) {
                    u64 nl0 = t60;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    u64 nl3 = m69;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m76 = m69;
                    break;
                }
            }
            m77 = v26;
            m84 = m76;
        }
        m85 = m77;
        m89 = a2;
        m90 = m84;
    }
    f32 v54 = G_71013BEEAC;
    u64 m190;
    u64 m189;
    f32 l4 = m85;
    u64 l5 = (u64)(u64)self;
    u64 l6 = (u64)(u64)m89;
    u64 l7 = m90;
    u64 l8 = 0x0;
    u64 l9 = 0x0;
    for (;;) {
        u64 m186;
        u64 m187;
        if ((u32)l7 == 0) {
            At<u32>(frame, 0xBC) = 0x0;
            m186 = l5;
            m187 = l7;
        } else {
            u64 t61 = (u64)((u64)((s64)(u64)(l7 << 32) >> 32) << 4);
            u64 r0 = Fn_memcpy((frame + 0xC), (frame + 0xC0), t61);
            u32 t62 = (u32)((u32)l7 - 0x1u);
            At<u32>(frame, 0xBC) = 0x0;
            u64 m184;
            if ((s32)(u32)l7 < (s32)0x1u) {
                m184 = 0x0;
            } else {
                u64 t63 = (u64)((frame + 0xC)) + ((u64)(u32)(u32)l8 << 2);
                f32 v55 = At<f32>((void*)t63, 0x0);
                u64 t64 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)t62 << 4));
                f32 m93;
                f32 m92;
                f32 m91;
                if ((((u32)l9 >> 0) & 1) != 0) {
                    u64 t65 = (u64)((u8*)t64) + ((u64)(u32)l8 << 2);
                    f32 v56 = At<f32>((void*)t65, 0x0);
                    f32 t66 = -(v55);
                    f32 t67 = -(v56);
                    m93 = t66;
                    m92 = t67;
                    m91 = v56;
                } else {
                    u64 t68 = (u64)((u8*)t64) + ((u64)(u32)l8 << 2);
                    f32 v57 = At<f32>((void*)t68, 0x0);
                    m93 = v55;
                    m92 = v57;
                    m91 = v57;
                }
                f32 v58 = At<f32>(frame, 0x18);
                u64 t69 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)t62 << 4));
                f32 v59 = At<f32>((void*)t69, 0xC);
                u32 m122;
                f32 m116;
                if (!(v58 >= m93)) {
                    u32 m104;
                    f32 m99;
                    if (v59 >= m92) {
                        f32 t70 = -(m91);
                        f32 t71 = -(v55);
                        f32 t72 = ((u32)((u32)l9 & 0x1u) != 0) ? t70 : m91;
                        f32 t73 = ((u32)((u32)l9 & 0x1u) != 0) ? t71 : v55;
                        f32 t74 = v59 - t72;
                        f32 t75 = v58 - t73;
                        f32 t76 = __builtin_fabsf(t74 - t75);
                        f32 m95;
                        f32 m96;
                        f32 m97;
                        f32 m94;
                        if (t76 < v54) {
                            f32 v60 = At<f32>((void*)t64, 0x0);
                            f32 v61 = At<f32>((void*)t64, 0x4);
                            f32 v62 = At<f32>((void*)t64, 0x8);
                            m95 = v60;
                            m96 = v61;
                            m97 = v62;
                            m94 = v59;
                        } else {
                            f32 t77 = t74 - t75;
                            f32 t78 = t74 / t77;
                            f32 v63 = At<f32>((void*)t64, 0x0);
                            f32 v64 = At<f32>(frame, 0xC);
                            f32 v65 = At<f32>(frame, 0x10);
                            f32 t79 = 1.0f - t78;
                            f32 t80 = t78 * v64;
                            f32 t81 = t78 * v65;
                            f32 t82 = __builtin_elementwise_fma(v63, t79, t80);
                            f32 v66 = At<f32>((void*)t69, 0x4);
                            f32 v67 = At<f32>((void*)t69, 0x8);
                            f32 t83 = __builtin_elementwise_fma(v66, t79, t81);
                            f32 v68 = At<f32>(frame, 0x14);
                            f32 t84 = v58 * t78;
                            f32 t85 = __builtin_elementwise_fma(v59, t79, t84);
                            f32 t86 = t78 * v68;
                            f32 t87 = __builtin_elementwise_fma(v67, t79, t86);
                            m95 = t82;
                            m96 = t83;
                            m97 = t87;
                            m94 = t85;
                        }
                        At<f32>(frame, 0xC0) = m95;
                        At<f32>(frame, 0xC4) = m96;
                        At<f32>(frame, 0xC8) = m97;
                        At<f32>(frame, 0xCC) = m94;
                        At<u32>(frame, 0xBC) = 0x1;
                        m104 = 0x1;
                        m99 = m94;
                    } else {
                        m104 = 0x0;
                        m99 = v59;
                    }
                    m122 = m104;
                    m116 = m99;
                } else {
                    u32 m115;
                    f32 m110;
                    if (!(v59 >= m92)) {
                        f32 t88 = -(m91);
                        f32 t89 = -(v55);
                        f32 t90 = ((u32)((u32)l9 & 0x1u) != 0) ? t88 : m91;
                        f32 t91 = ((u32)((u32)l9 & 0x1u) != 0) ? t89 : v55;
                        f32 t92 = v59 - t90;
                        f32 t93 = v58 - t91;
                        f32 t94 = __builtin_fabsf(t92 - t93);
                        f32 m106;
                        f32 m107;
                        f32 m108;
                        f32 m105;
                        if (t94 < v54) {
                            f32 v69 = At<f32>((void*)t64, 0x0);
                            f32 v70 = At<f32>((void*)t64, 0x4);
                            f32 v71 = At<f32>((void*)t64, 0x8);
                            m106 = v69;
                            m107 = v70;
                            m108 = v71;
                            m105 = v59;
                        } else {
                            f32 t95 = t92 - t93;
                            f32 t96 = t92 / t95;
                            f32 v72 = At<f32>((void*)t64, 0x0);
                            f32 v73 = At<f32>(frame, 0xC);
                            f32 v74 = At<f32>(frame, 0x10);
                            f32 t97 = 1.0f - t96;
                            f32 t98 = t96 * v73;
                            f32 t99 = t96 * v74;
                            f32 t100 = __builtin_elementwise_fma(v72, t97, t98);
                            f32 v75 = At<f32>((void*)t69, 0x4);
                            f32 v76 = At<f32>((void*)t69, 0x8);
                            f32 t101 = __builtin_elementwise_fma(v75, t97, t99);
                            f32 v77 = At<f32>(frame, 0x14);
                            f32 t102 = v58 * t96;
                            f32 t103 = __builtin_elementwise_fma(v59, t97, t102);
                            f32 t104 = t96 * v77;
                            f32 t105 = __builtin_elementwise_fma(v76, t97, t104);
                            m106 = t100;
                            m107 = t101;
                            m108 = t105;
                            m105 = t103;
                        }
                        At<f32>(frame, 0xC0) = m106;
                        At<f32>(frame, 0xC4) = m107;
                        At<f32>(frame, 0xC8) = m108;
                        At<f32>(frame, 0xCC) = m105;
                        m115 = 0x1;
                        m110 = m105;
                    } else {
                        m115 = 0x0;
                        m110 = v59;
                    }
                    u64 v78 = At<u64>(frame, 0xC);
                    u64 v79 = At<u64>(frame, 0x14);
                    u64 t106 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(u32)m115 << 4));
                    At<u64>((void*)t106, 0x0) = v78;
                    At<u64>((void*)t106, 0x8) = v79;
                    u32 t107 = (u32)(m115 + 0x1u);
                    At<u32>(frame, 0xBC) = t107;
                    m122 = t107;
                    m116 = m110;
                }
                u64 m177;
                if ((u32)l7 == 0x1u) {
                    m177 = (u64)m122;
                } else {
                    u64 t108 = (u64)((u64)(u32)l7 - 0x1ull);
                    u64 m167;
                    f32 l10 = m116;
                    u64 l11 = 0x100000000;
                    u64 l12 = (u64)(u64)(frame + 0x1C);
                    u64 l13 = (u64)m122;
                    u64 l14 = t108;
                    for (;;) {
                        u64 t109 = (u64)((u8*)l12) + ((u64)(u32)l8 << 2);
                        f32 v80 = At<f32>((void*)t109, 0x0);
                        u64 t110 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)(u32)l11 << 4));
                        f32 m126;
                        f32 m125;
                        f32 m124;
                        if ((((u32)l9 >> 0) & 1) != 0) {
                            u64 t111 = (u64)((u8*)t110) + ((u64)(u32)l8 << 2);
                            f32 v81 = At<f32>((void*)t111, 0x0);
                            f32 t112 = -(v80);
                            f32 t113 = -(v81);
                            m126 = t112;
                            m125 = t113;
                            m124 = v81;
                        } else {
                            u64 t114 = (u64)((u8*)t110) + ((u64)(u32)l8 << 2);
                            f32 v82 = At<f32>((void*)t114, 0x0);
                            m126 = v80;
                            m125 = v82;
                            m124 = v82;
                        }
                        u64 t115 = (u64)(l11 & 0xFFFFFFFFull);
                        f32 v83 = At<f32>((void*)l12, 0xC);
                        u64 t116 = (u64)((u64)(u64)((frame + 0xC)) + (t115 << 4));
                        f32 v84 = At<f32>((void*)t116, 0xC);
                        f32 m151;
                        u64 m158;
                        if (!(v83 >= m126)) {
                            f32 m132;
                            u64 m138;
                            if (!(v84 >= m125)) {
                                m132 = v84;
                                m138 = l13;
                            } else {
                                f32 t117 = -(m124);
                                f32 t118 = -(v80);
                                f32 t119 = ((u32)((u32)l9 & 0x1u) != 0) ? t117 : m124;
                                f32 t120 = ((u32)((u32)l9 & 0x1u) != 0) ? t118 : v80;
                                f32 t121 = v84 - t119;
                                f32 t122 = v83 - t120;
                                f32 t123 = __builtin_fabsf(t121 - t122);
                                f32 m128;
                                f32 m129;
                                f32 m130;
                                f32 m127;
                                if (t123 < v54) {
                                    f32 v85 = At<f32>((void*)t110, 0x0);
                                    f32 v86 = At<f32>((void*)t110, 0x4);
                                    f32 v87 = At<f32>((void*)t110, 0x8);
                                    m128 = v85;
                                    m129 = v86;
                                    m130 = v87;
                                    m127 = v84;
                                } else {
                                    f32 t124 = t121 - t122;
                                    f32 t125 = t121 / t124;
                                    f32 v88 = At<f32>((void*)t110, 0x0);
                                    f32 v89 = At<f32>((void*)l12, 0x0);
                                    f32 v90 = At<f32>((void*)l12, 0x4);
                                    f32 t126 = 1.0f - t125;
                                    f32 t127 = t125 * v89;
                                    f32 t128 = t125 * v90;
                                    f32 t129 = __builtin_elementwise_fma(v88, t126, t127);
                                    f32 v91 = At<f32>((void*)t116, 0x4);
                                    f32 v92 = At<f32>((void*)t116, 0x8);
                                    f32 t130 = __builtin_elementwise_fma(v91, t126, t128);
                                    f32 v93 = At<f32>((void*)l12, 0x8);
                                    f32 t131 = v83 * t125;
                                    f32 t132 = __builtin_elementwise_fma(v84, t126, t131);
                                    f32 t133 = t125 * v93;
                                    f32 t134 = __builtin_elementwise_fma(v92, t126, t133);
                                    m128 = t129;
                                    m129 = t130;
                                    m130 = t134;
                                    m127 = t132;
                                }
                                u64 t135 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)l13 << 4));
                                At<f32>((void*)t135, 0x0) = m128;
                                At<f32>((void*)t135, 0x4) = m129;
                                At<f32>((void*)t135, 0x8) = m130;
                                At<f32>((void*)t135, 0xC) = m127;
                                u32 v94 = At<u32>(frame, 0xBC);
                                u32 t136 = (u32)(v94 + 0x1u);
                                At<u32>(frame, 0xBC) = t136;
                                m132 = m127;
                                m138 = (u64)t136;
                            }
                            m151 = m132;
                            m158 = m138;
                        } else {
                            u64 m150;
                            f32 m144;
                            if (!(v84 >= m125)) {
                                f32 t137 = -(m124);
                                f32 t138 = -(v80);
                                f32 t139 = ((u32)((u32)l9 & 0x1u) != 0) ? t137 : m124;
                                f32 t140 = ((u32)((u32)l9 & 0x1u) != 0) ? t138 : v80;
                                f32 t141 = v84 - t139;
                                f32 t142 = v83 - t140;
                                f32 t143 = __builtin_fabsf(t141 - t142);
                                f32 m142;
                                f32 m139;
                                f32 m140;
                                f32 m141;
                                if (t143 < v54) {
                                    f32 v95 = At<f32>((void*)t110, 0x0);
                                    f32 v96 = At<f32>((void*)t110, 0x4);
                                    f32 v97 = At<f32>((void*)t110, 0x8);
                                    m142 = v97;
                                    m139 = v84;
                                    m140 = v95;
                                    m141 = v96;
                                } else {
                                    f32 t144 = t141 - t142;
                                    f32 t145 = t141 / t144;
                                    f32 v98 = At<f32>((void*)t110, 0x0);
                                    f32 v99 = At<f32>((void*)l12, 0x0);
                                    f32 v100 = At<f32>((void*)l12, 0x4);
                                    f32 t146 = 1.0f - t145;
                                    f32 t147 = t145 * v99;
                                    f32 t148 = t145 * v100;
                                    f32 t149 = __builtin_elementwise_fma(v98, t146, t147);
                                    f32 v101 = At<f32>((void*)t116, 0x4);
                                    f32 v102 = At<f32>((void*)t116, 0x8);
                                    f32 t150 = __builtin_elementwise_fma(v101, t146, t148);
                                    f32 v103 = At<f32>((void*)l12, 0x8);
                                    f32 t151 = v83 * t145;
                                    f32 t152 = __builtin_elementwise_fma(v84, t146, t151);
                                    f32 t153 = t145 * v103;
                                    f32 t154 = __builtin_elementwise_fma(v102, t146, t153);
                                    m142 = t154;
                                    m139 = t152;
                                    m140 = t149;
                                    m141 = t150;
                                }
                                u64 t155 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)l13 << 4));
                                At<f32>((void*)t155, 0x8) = m142;
                                At<f32>((void*)t155, 0xC) = m139;
                                At<f32>((void*)t155, 0x0) = m140;
                                At<f32>((void*)t155, 0x4) = m141;
                                u32 v104 = At<u32>(frame, 0xBC);
                                u32 t156 = (u32)(v104 + 0x1u);
                                At<u32>(frame, 0xBC) = t156;
                                m150 = (u64)t156;
                                m144 = m139;
                            } else {
                                m150 = l13;
                                m144 = v84;
                            }
                            u64 v105 = At<u64>((void*)l12, 0x0);
                            u64 v106 = At<u64>((void*)l12, 0x8);
                            u64 t157 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)m150 << 4));
                            At<u64>((void*)t157, 0x0) = v105;
                            At<u64>((void*)t157, 0x8) = v106;
                            u32 v107 = At<u32>(frame, 0xBC);
                            u32 t158 = (u32)(v107 + 0x1u);
                            At<u32>(frame, 0xBC) = t158;
                            m151 = m144;
                            m158 = (u64)t158;
                        }
                        u64 t159 = (u64)(l14 - 0x1ull);
                        if (l14 != 0x1ull) {
                            f32 nl10 = m151;
                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                            u64 nl13 = m158;
                            u64 nl14 = t159;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m167 = m158;
                            break;
                        }
                    }
                    m177 = m167;
                }
                m184 = m177;
            }
            m186 = r0;
            m187 = m184;
        }
        u32 t160 = (u32)((u32)l9 & 0x1u);
        u32 t161 = (u32)((u32)l9 ^ 0x1u);
        u32 t162 = (u32)((u32)l8 + t160);
        if (t162 < 0x3u) {
            u64 nl5 = m186;
            u64 nl7 = m187;
            u64 nl8 = (u64)t162;
            u64 nl9 = (u64)t161;
            l5 = nl5;
            l7 = nl7;
            l8 = nl8;
            l9 = nl9;
            continue;
        } else {
            m190 = m187;
            m189 = m186;
            break;
        }
    }
    if (!((u32)m190 == 0)) {
        f64 v108 = At<f64>(self, 0xC);
        u64 t163 = (u64)((u64)(u64)((frame + 0xC0)) + ((u64)(s32)(u32)m190 << 4));
        u32 v109 = At<u32>(self, 0x14);
        f32 m195;
        f64 l15 = v108;
        u64 l16 = (u64)(u64)(frame + 0xC0);
        u64 l17 = (u64)v109;
        for (;;) {
            f32 v110 = At<f32>((void*)l16, 0xC);
            f32 v111 = At<f32>((void*)l16, 0x0);
            f32 v112 = At<f32>((void*)l16, 0x4);
            f64 t164 = __builtin_bit_cast(f64, (u64)(u32)l17);
            f32 t165 = 1.0f / v110;
            v4f t166 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t164, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l15, vdupq_n_f64(0), 0))), 1));
            f32 v113 = At<f32>((void*)l16, 0x8);
            f32 t167 = v111 * t165;
            f32 t168 = v112 * t165;
            v4f t169 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t170 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 1);
            v4f t171 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l15, vdupq_n_f64(0), 0)), t170)), vdup_n_f32(0));
            v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), t169, 1);
            f32 t173 = v113 * t165;
            v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), t172, 2);
            u64 v114 = At<u64>(self, 0x0);
            u64 v115 = At<u64>(self, 0x8);
            At<f64>(self, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t171), 0);
            v4f t175 = vmaxq_f32(t166, t174);
            v4f t176 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), t174);
            At<f32>(self, 0x8) = vgetq_lane_f32(t176, 2);
            f32 t177 = vgetq_lane_f32(t175, 2);
            At<f64>(self, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t176), 0);
            u32 t178 = __builtin_bit_cast(u32, t177);
            if ((u64)(u64)((u8*)l16 + 0x10) != t163) {
                f64 nl15 = vgetq_lane_f64(vreinterpretq_f64_f32(t171), 0);
                u64 nl16 = (u64)(u64)(u8*)l16 + 0x10;
                u64 nl17 = (u64)t178;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m195 = t177;
                break;
            }
        }
        At<f32>(self, 0x14) = m195;
    }
    return m189;
}
