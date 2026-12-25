// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA20[] __asm__("g_71013BEA20") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));

struct Obj1C74A8 {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x4];
    u32 mUnk2C;  // 0x2C
};

u64 Fn_71001C74A8(Obj1C74A8* self, u64 a1, u8* a2) __asm__("Fn_71001C74A8");

// 0x71001C74A8
u64 Fn_71001C74A8(Obj1C74A8* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk24;
    u64 m58;
    if ((u32)(v0 + 0x1u) == 0) {
        At<u64>(a2, 0x28) = 0x0;
        At<u64>(a2, 0x30) = 0x0;
        At<u64>(a2, 0x10) = 0x0;
        At<u64>(a2, 0x18) = 0x0;
        At<u64>(a2, 0x20) = 0x0;
        m58 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m52;
        if (v1 == 0) {
            At<u64>(a2, 0x28) = 0x0;
            At<u64>(a2, 0x30) = 0x0;
            At<u64>(a2, 0x10) = 0x0;
            At<u64>(a2, 0x18) = 0x0;
            At<u64>(a2, 0x20) = 0x0;
            m52 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m46;
            if (v2 != v0) {
                At<u64>(a2, 0x28) = 0x0;
                At<u64>(a2, 0x30) = 0x0;
                At<u64>(a2, 0x10) = 0x0;
                At<u64>(a2, 0x18) = 0x0;
                At<u64>(a2, 0x20) = 0x0;
                m46 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m40;
                if (t3 != 0x2u) {
                    At<u64>(a2, 0x28) = 0x0;
                    At<u64>(a2, 0x30) = 0x0;
                    At<u64>(a2, 0x10) = 0x0;
                    At<u64>(a2, 0x18) = 0x0;
                    At<u64>(a2, 0x20) = 0x0;
                    m40 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x53744D89u) {
                        At<u64>(a2, 0x28) = 0x0;
                        At<u64>(a2, 0x30) = 0x0;
                        At<u64>(a2, 0x10) = 0x0;
                        At<u64>(a2, 0x18) = 0x0;
                        At<u64>(a2, 0x20) = 0x0;
                    } else {
                        f32 v6 = At<f32>((void*)v1, 0x98);
                        f32 v7 = At<f32>((void*)v1, 0xBC);
                        f32 m27;
                        if (!(v6 < v7)) {
                            f32 v8 = At<f32>((void*)v1, 0xC0);
                            f32 v9 = At<f32>(G_71013BEEAC, 0);
                            f32 t4 = 0.0f - v8;
                            f32 t5 = (t4 >= 0.0f) ? v8 : 0.0f;
                            f32 t6 = (t4 >= 0.0f) ? 0.0f : v8;
                            f32 t7 = __builtin_fabsf(t6 - t5);
                            f32 m0;
                            if (t7 < v9) {
                                m0 = 1.0f;
                            } else {
                                f32 t8 = v6 - v7;
                                f32 t9 = t6 - t5;
                                f32 t10 = t5 - t8;
                                f32 t11 = (t10 >= 0.0f) ? t5 : t8;
                                f32 t12 = t11 - t6;
                                f32 t13 = (t12 >= 0.0f) ? t6 : t11;
                                f32 t14 = t13 - t5;
                                f32 t15 = t14 / t9;
                                m0 = t15;
                            }
                            f32 v10 = At<f32>(G_71013BE8F4, 0);
                            f32 v11 = At<f32>(G_71013BED30, 0);
                            f32 t16 = __builtin_elementwise_fma(m0, v11, v10);
                            f32 t17 = __builtin_fabsf(t16);
                            f32 m3;
                            if (t17 <= v11) {
                                m3 = t16;
                            } else {
                                f32 v12 = At<f32>(G_71013BEE04, 0);
                                f32 v13 = At<f32>(G_71013BEC34, 0);
                                f32 t18 = t16 * v12;
                                f32 t19 = __builtin_bit_cast(f32, (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18));
                                f32 t20 = (f32)__builtin_bit_cast(s32, t19);
                                f32 t21 = __builtin_elementwise_fma(t20, v13, t16);
                                f32 t22 = t21 + v13;
                                f32 v14 = At<f32>(G_71013BE478, 0);
                                f32 v15 = At<f32>(G_71013BEB2C, 0);
                                f32 t23 = t21 + v14;
                                f32 t24 = t21 + v15;
                                f32 t25 = v15 - t21;
                                f32 t26 = (t25 >= 0.0f) ? t23 : t21;
                                f32 t27 = (t24 >= 0.0f) ? t22 : t26;
                                m3 = t27;
                            }
                            f32 t28 = m0 + m0;
                            f32 v16 = At<f32>(G_71013BE9B0, 0);
                            f32 v17 = At<f32>(G_71013BEA20, 0);
                            f32 t29 = __builtin_elementwise_fma(t28, v17, v16);
                            f32 t30 = __builtin_fabsf(t29);
                            f32 m8;
                            if (t30 <= v11) {
                                m8 = t29;
                            } else {
                                f32 v18 = At<f32>(G_71013BEE04, 0);
                                f32 v19 = At<f32>(G_71013BEC34, 0);
                                f32 t31 = t29 * v18;
                                f32 t32 = __builtin_bit_cast(f32, (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31));
                                f32 t33 = (f32)__builtin_bit_cast(s32, t32);
                                f32 t34 = __builtin_elementwise_fma(t33, v19, t29);
                                f32 t35 = t34 + v19;
                                f32 v20 = At<f32>(G_71013BE478, 0);
                                f32 v21 = At<f32>(G_71013BEB2C, 0);
                                f32 t36 = t34 + v20;
                                f32 t37 = t34 + v21;
                                f32 t38 = v21 - t34;
                                f32 t39 = (t38 >= 0.0f) ? t36 : t34;
                                f32 t40 = (t37 >= 0.0f) ? t35 : t39;
                                m8 = t40;
                            }
                            f32 v22 = At<f32>((void*)v1, 0xD0);
                            f32 m13;
                            f32 m11;
                            if (m0 < 0.5f) {
                                f32 t41 = m8 * m8;
                                f32 v23 = At<f32>(G_71013BE5A4, 0);
                                f32 t42 = t41 * t41;
                                f32 t43 = t41 * t42;
                                f32 t44 = t41 * t43;
                                f32 t45 = __builtin_elementwise_fma(t41, v23, 1.0f);
                                f32 v24 = At<f32>(G_71013BE69C, 0);
                                f32 t46 = __builtin_elementwise_fma(t42, v24, t45);
                                f32 v25 = At<f32>(G_71013BE6E4, 0);
                                f32 t47 = __builtin_elementwise_fma(t43, v25, t46);
                                f32 v26 = At<f32>(G_71013BEF78, 0);
                                f32 t48 = __builtin_elementwise_fma(t44, v26, t47);
                                f32 v27 = At<f32>((void*)v1, 0xD8);
                                f32 v28 = At<f32>((void*)v1, 0xDC);
                                f32 t49 = v27 - v28;
                                f32 t50 = __builtin_elementwise_fma(t49, t48, v28);
                                m13 = v22;
                                m11 = t50;
                            } else {
                                f32 t51 = m3 * m3;
                                f32 v29 = At<f32>(G_71013BEC3C, 0);
                                f32 v30 = At<f32>(G_71013BEF7C, 0);
                                f32 t52 = m3 * v29;
                                f32 t53 = m3 * t51;
                                f32 t54 = __builtin_elementwise_fma(t53, v30, t52);
                                f32 t55 = t51 * t53;
                                f32 v31 = At<f32>(G_71013BE8FC, 0);
                                f32 t56 = __builtin_elementwise_fma(t55, v31, t54);
                                f32 t57 = t51 * t55;
                                f32 v32 = At<f32>(G_71013BE9B4, 0);
                                f32 t58 = __builtin_elementwise_fma(t57, v32, t56);
                                f32 v33 = At<f32>((void*)v1, 0xCC);
                                f32 t59 = v33 - v22;
                                f32 t60 = __builtin_elementwise_fma(t59, t58, v22);
                                f32 v34 = At<f32>((void*)v1, 0xD8);
                                m13 = t60;
                                m11 = v34;
                            }
                            At<f32>((void*)v1, 0x90) = m13;
                            m27 = m11;
                        } else {
                            f32 v35 = At<f32>(G_71013BEEAC, 0);
                            f32 t61 = 0.0f - v7;
                            f32 t62 = (t61 >= 0.0f) ? v7 : 0.0f;
                            f32 t63 = (t61 >= 0.0f) ? 0.0f : v7;
                            f32 t64 = __builtin_fabsf(t63 - t62);
                            f32 m18;
                            if (t64 < v35) {
                                f32 v36 = At<f32>(G_71013BE9B0, 0);
                                m18 = v36;
                            } else {
                                f32 t65 = t62 - v6;
                                f32 t66 = t63 - t62;
                                f32 t67 = (t65 >= 0.0f) ? t62 : v6;
                                f32 t68 = t67 - t63;
                                f32 t69 = (t68 >= 0.0f) ? t63 : t67;
                                f32 v37 = At<f32>(G_71013BE9B0, 0);
                                f32 t70 = t69 - t62;
                                f32 t71 = t70 / t66;
                                f32 t72 = t71 * v37;
                                m18 = t72;
                            }
                            f32 t73 = __builtin_fabsf(m18);
                            f32 v38 = At<f32>(G_71013BED30, 0);
                            f32 m22;
                            if (t73 <= v38) {
                                m22 = m18;
                            } else {
                                f32 v39 = At<f32>(G_71013BEE04, 0);
                                f32 v40 = At<f32>(G_71013BEC34, 0);
                                f32 t74 = m18 * v39;
                                f32 t75 = __builtin_bit_cast(f32, (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74));
                                f32 t76 = (f32)__builtin_bit_cast(s32, t75);
                                f32 t77 = __builtin_elementwise_fma(t76, v40, m18);
                                f32 t78 = t77 + v40;
                                f32 v41 = At<f32>(G_71013BE478, 0);
                                f32 v42 = At<f32>(G_71013BEB2C, 0);
                                f32 t79 = t77 + v41;
                                f32 t80 = t77 + v42;
                                f32 t81 = v42 - t77;
                                f32 t82 = (t81 >= 0.0f) ? t79 : t77;
                                f32 t83 = (t80 >= 0.0f) ? t78 : t82;
                                m22 = t83;
                            }
                            f32 t84 = m22 * m22;
                            f32 v43 = At<f32>(G_71013BEC3C, 0);
                            f32 t85 = m22 * t84;
                            f32 t86 = m22 * v43;
                            f32 v44 = At<f32>(G_71013BEF7C, 0);
                            f32 t87 = __builtin_elementwise_fma(t85, v44, t86);
                            f32 t88 = t84 * t85;
                            f32 v45 = At<f32>(G_71013BE8FC, 0);
                            f32 t89 = __builtin_elementwise_fma(t88, v45, t87);
                            f32 v46 = At<f32>(G_71013BE9B4, 0);
                            f32 t90 = t84 * t88;
                            f32 t91 = __builtin_elementwise_fma(t90, v46, t89);
                            f32 v47 = At<f32>((void*)v1, 0xCC);
                            f32 v48 = At<f32>((void*)v1, 0xD0);
                            f32 t92 = v48 - v47;
                            f32 t93 = __builtin_elementwise_fma(t92, t91, v47);
                            At<f32>((void*)v1, 0x90) = t93;
                            f32 v49 = At<f32>((void*)v1, 0xD8);
                            f32 v50 = At<f32>((void*)v1, 0xDC);
                            f32 t94 = v50 - v49;
                            f32 t95 = __builtin_elementwise_fma(t94, t91, v49);
                            m27 = t95;
                        }
                        u64 v51 = At<u64>((void*)v1, 0x84);
                        At<f32>((void*)v1, 0x94) = m27;
                        u32 v52 = At<u32>((void*)v1, 0x8C);
                        At<u32>(a2, 0x18) = v52;
                        At<u64>(a2, 0x10) = v51;
                        u64 v53 = At<u64>((void*)v1, 0xA8);
                        u32 v54 = At<u32>((void*)v1, 0xB0);
                        At<u32>(a2, 0x24) = v54;
                        At<u64>(a2, 0x1C) = v53;
                        f32 v55 = At<f32>((void*)v1, 0x90);
                        At<f32>(a2, 0x28) = v55;
                        f32 v56 = At<f32>((void*)v1, 0xD4);
                        f32 v57 = At<f32>((void*)v1, 0x90);
                        f32 t96 = v56 * v57;
                        At<f32>(a2, 0x2C) = t96;
                        f32 v58 = At<f32>((void*)v1, 0x94);
                        At<f32>(a2, 0x30) = v58;
                        f32 v59 = At<f32>((void*)v1, 0xC4);
                        At<f32>(a2, 0x34) = v59;
                    }
                    m40 = r0;
                }
                m46 = m40;
            }
            m52 = m46;
        }
        m58 = m52;
    }
    u32 v60 = self->mUnk2C;
    u64 m118;
    if ((u32)(v60 + 0x1u) == 0) {
        At<u64>(a2, 0x50) = 0x0;
        At<u64>(a2, 0x58) = 0x0;
        At<u64>(a2, 0x38) = 0x0;
        At<u64>(a2, 0x40) = 0x0;
        At<u64>(a2, 0x48) = 0x0;
        m118 = m58;
    } else {
        u64 t97 = (u64)((u64)v60 & 0x1FFFFull);
        u64 t98 = (u64)((Stride<16>*)(u64)a1 + t97);
        u64 t99 = (u64)((u8*)t98) + 0x570160ull;
        u64 v61 = At<u64>((void*)t99, 0x0);
        u64 m112;
        if (v61 == 0) {
            At<u64>(a2, 0x50) = 0x0;
            At<u64>(a2, 0x58) = 0x0;
            At<u64>(a2, 0x38) = 0x0;
            At<u64>(a2, 0x40) = 0x0;
            At<u64>(a2, 0x48) = 0x0;
            m112 = m58;
        } else {
            u32 v62 = At<u32>((void*)v61, 0x18);
            u64 m106;
            if (v62 != v60) {
                At<u64>(a2, 0x50) = 0x0;
                At<u64>(a2, 0x58) = 0x0;
                At<u64>(a2, 0x38) = 0x0;
                At<u64>(a2, 0x40) = 0x0;
                At<u64>(a2, 0x48) = 0x0;
                m106 = m58;
            } else {
                u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                u32 t100 = (u32)(v63 & 0x6u);
                u64 m100;
                if (t100 != 0x2u) {
                    At<u64>(a2, 0x50) = 0x0;
                    At<u64>(a2, 0x58) = 0x0;
                    At<u64>(a2, 0x38) = 0x0;
                    At<u64>(a2, 0x40) = 0x0;
                    At<u64>(a2, 0x48) = 0x0;
                    m100 = m58;
                } else {
                    u64 v64 = At<u64>((void*)v61, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x10);
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v65)(v61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                    if ((u32)r1 != 0x53744D89u) {
                        At<u64>(a2, 0x50) = 0x0;
                        At<u64>(a2, 0x58) = 0x0;
                        At<u64>(a2, 0x38) = 0x0;
                        At<u64>(a2, 0x40) = 0x0;
                        At<u64>(a2, 0x48) = 0x0;
                    } else {
                        f32 v66 = At<f32>((void*)v61, 0xF8);
                        f32 v67 = At<f32>((void*)v61, 0x11C);
                        f32 m87;
                        if (!(v66 < v67)) {
                            f32 v68 = At<f32>((void*)v61, 0x120);
                            f32 v69 = At<f32>(G_71013BEEAC, 0);
                            f32 t101 = 0.0f - v68;
                            f32 t102 = (t101 >= 0.0f) ? v68 : 0.0f;
                            f32 t103 = (t101 >= 0.0f) ? 0.0f : v68;
                            f32 t104 = __builtin_fabsf(t103 - t102);
                            f32 m60;
                            if (t104 < v69) {
                                m60 = 1.0f;
                            } else {
                                f32 t105 = v66 - v67;
                                f32 t106 = t103 - t102;
                                f32 t107 = t102 - t105;
                                f32 t108 = (t107 >= 0.0f) ? t102 : t105;
                                f32 t109 = t108 - t103;
                                f32 t110 = (t109 >= 0.0f) ? t103 : t108;
                                f32 t111 = t110 - t102;
                                f32 t112 = t111 / t106;
                                m60 = t112;
                            }
                            f32 v70 = At<f32>(G_71013BE8F4, 0);
                            f32 v71 = At<f32>(G_71013BED30, 0);
                            f32 t113 = __builtin_elementwise_fma(m60, v71, v70);
                            f32 t114 = __builtin_fabsf(t113);
                            f32 m63;
                            if (t114 <= v71) {
                                m63 = t113;
                            } else {
                                f32 v72 = At<f32>(G_71013BEE04, 0);
                                f32 v73 = At<f32>(G_71013BEC34, 0);
                                f32 t115 = t113 * v72;
                                f32 t116 = __builtin_bit_cast(f32, (u32)(t115 != t115 ? 0 : t115 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t115 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t115));
                                f32 t117 = (f32)__builtin_bit_cast(s32, t116);
                                f32 t118 = __builtin_elementwise_fma(t117, v73, t113);
                                f32 t119 = t118 + v73;
                                f32 v74 = At<f32>(G_71013BE478, 0);
                                f32 v75 = At<f32>(G_71013BEB2C, 0);
                                f32 t120 = t118 + v74;
                                f32 t121 = t118 + v75;
                                f32 t122 = v75 - t118;
                                f32 t123 = (t122 >= 0.0f) ? t120 : t118;
                                f32 t124 = (t121 >= 0.0f) ? t119 : t123;
                                m63 = t124;
                            }
                            f32 t125 = m60 + m60;
                            f32 v76 = At<f32>(G_71013BE9B0, 0);
                            f32 v77 = At<f32>(G_71013BEA20, 0);
                            f32 t126 = __builtin_elementwise_fma(t125, v77, v76);
                            f32 t127 = __builtin_fabsf(t126);
                            f32 m68;
                            if (t127 <= v71) {
                                m68 = t126;
                            } else {
                                f32 v78 = At<f32>(G_71013BEE04, 0);
                                f32 v79 = At<f32>(G_71013BEC34, 0);
                                f32 t128 = t126 * v78;
                                f32 t129 = __builtin_bit_cast(f32, (u32)(t128 != t128 ? 0 : t128 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t128 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t128));
                                f32 t130 = (f32)__builtin_bit_cast(s32, t129);
                                f32 t131 = __builtin_elementwise_fma(t130, v79, t126);
                                f32 t132 = t131 + v79;
                                f32 v80 = At<f32>(G_71013BE478, 0);
                                f32 v81 = At<f32>(G_71013BEB2C, 0);
                                f32 t133 = t131 + v80;
                                f32 t134 = t131 + v81;
                                f32 t135 = v81 - t131;
                                f32 t136 = (t135 >= 0.0f) ? t133 : t131;
                                f32 t137 = (t134 >= 0.0f) ? t132 : t136;
                                m68 = t137;
                            }
                            f32 v82 = At<f32>((void*)v61, 0x130);
                            f32 m73;
                            f32 m71;
                            if (m60 < 0.5f) {
                                f32 t138 = m68 * m68;
                                f32 v83 = At<f32>(G_71013BE5A4, 0);
                                f32 t139 = t138 * t138;
                                f32 t140 = t138 * t139;
                                f32 t141 = t138 * t140;
                                f32 t142 = __builtin_elementwise_fma(t138, v83, 1.0f);
                                f32 v84 = At<f32>(G_71013BE69C, 0);
                                f32 t143 = __builtin_elementwise_fma(t139, v84, t142);
                                f32 v85 = At<f32>(G_71013BE6E4, 0);
                                f32 t144 = __builtin_elementwise_fma(t140, v85, t143);
                                f32 v86 = At<f32>(G_71013BEF78, 0);
                                f32 v87 = At<f32>((void*)v61, 0x138);
                                f32 t145 = __builtin_elementwise_fma(t141, v86, t144);
                                f32 v88 = At<f32>((void*)v61, 0x13C);
                                f32 t146 = v87 - v88;
                                f32 t147 = __builtin_elementwise_fma(t146, t145, v88);
                                m73 = v82;
                                m71 = t147;
                            } else {
                                f32 t148 = m63 * m63;
                                f32 v89 = At<f32>(G_71013BEC3C, 0);
                                f32 v90 = At<f32>(G_71013BEF7C, 0);
                                f32 t149 = m63 * v89;
                                f32 t150 = m63 * t148;
                                f32 t151 = __builtin_elementwise_fma(t150, v90, t149);
                                f32 t152 = t148 * t150;
                                f32 v91 = At<f32>(G_71013BE8FC, 0);
                                f32 t153 = __builtin_elementwise_fma(t152, v91, t151);
                                f32 t154 = t148 * t152;
                                f32 v92 = At<f32>(G_71013BE9B4, 0);
                                f32 t155 = __builtin_elementwise_fma(t154, v92, t153);
                                f32 v93 = At<f32>((void*)v61, 0x12C);
                                f32 t156 = v93 - v82;
                                f32 t157 = __builtin_elementwise_fma(t156, t155, v82);
                                f32 v94 = At<f32>((void*)v61, 0x138);
                                m73 = t157;
                                m71 = v94;
                            }
                            At<f32>((void*)v61, 0xF0) = m73;
                            m87 = m71;
                        } else {
                            f32 v95 = At<f32>(G_71013BEEAC, 0);
                            f32 t158 = 0.0f - v67;
                            f32 t159 = (t158 >= 0.0f) ? v67 : 0.0f;
                            f32 t160 = (t158 >= 0.0f) ? 0.0f : v67;
                            f32 t161 = __builtin_fabsf(t160 - t159);
                            f32 m78;
                            if (t161 < v95) {
                                f32 v96 = At<f32>(G_71013BE9B0, 0);
                                m78 = v96;
                            } else {
                                f32 t162 = t159 - v66;
                                f32 t163 = t160 - t159;
                                f32 t164 = (t162 >= 0.0f) ? t159 : v66;
                                f32 t165 = t164 - t160;
                                f32 t166 = (t165 >= 0.0f) ? t160 : t164;
                                f32 v97 = At<f32>(G_71013BE9B0, 0);
                                f32 t167 = t166 - t159;
                                f32 t168 = t167 / t163;
                                f32 t169 = t168 * v97;
                                m78 = t169;
                            }
                            f32 t170 = __builtin_fabsf(m78);
                            f32 v98 = At<f32>(G_71013BED30, 0);
                            f32 m82;
                            if (t170 <= v98) {
                                m82 = m78;
                            } else {
                                f32 v99 = At<f32>(G_71013BEE04, 0);
                                f32 v100 = At<f32>(G_71013BEC34, 0);
                                f32 t171 = m78 * v99;
                                f32 t172 = __builtin_bit_cast(f32, (u32)(t171 != t171 ? 0 : t171 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t171 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t171));
                                f32 t173 = (f32)__builtin_bit_cast(s32, t172);
                                f32 t174 = __builtin_elementwise_fma(t173, v100, m78);
                                f32 t175 = t174 + v100;
                                f32 v101 = At<f32>(G_71013BE478, 0);
                                f32 v102 = At<f32>(G_71013BEB2C, 0);
                                f32 t176 = t174 + v101;
                                f32 t177 = t174 + v102;
                                f32 t178 = v102 - t174;
                                f32 t179 = (t178 >= 0.0f) ? t176 : t174;
                                f32 t180 = (t177 >= 0.0f) ? t175 : t179;
                                m82 = t180;
                            }
                            f32 t181 = m82 * m82;
                            f32 v103 = At<f32>(G_71013BEC3C, 0);
                            f32 t182 = m82 * t181;
                            f32 t183 = m82 * v103;
                            f32 v104 = At<f32>(G_71013BEF7C, 0);
                            f32 t184 = __builtin_elementwise_fma(t182, v104, t183);
                            f32 t185 = t181 * t182;
                            f32 v105 = At<f32>(G_71013BE8FC, 0);
                            f32 t186 = __builtin_elementwise_fma(t185, v105, t184);
                            f32 v106 = At<f32>(G_71013BE9B4, 0);
                            f32 t187 = t181 * t185;
                            f32 v107 = At<f32>((void*)v61, 0x12C);
                            f32 t188 = __builtin_elementwise_fma(t187, v106, t186);
                            f32 v108 = At<f32>((void*)v61, 0x130);
                            f32 v109 = At<f32>((void*)v61, 0x138);
                            f32 t189 = v108 - v107;
                            f32 t190 = __builtin_elementwise_fma(t189, t188, v107);
                            At<f32>((void*)v61, 0xF0) = t190;
                            f32 v110 = At<f32>((void*)v61, 0x13C);
                            f32 t191 = v110 - v109;
                            f32 t192 = __builtin_elementwise_fma(t191, t188, v109);
                            m87 = t192;
                        }
                        u64 v111 = At<u64>((void*)v61, 0xE4);
                        At<f32>((void*)v61, 0xF4) = m87;
                        u32 v112 = At<u32>((void*)v61, 0xEC);
                        At<u32>(a2, 0x40) = v112;
                        At<u64>(a2, 0x38) = v111;
                        u64 v113 = At<u64>((void*)v61, 0x108);
                        u32 v114 = At<u32>((void*)v61, 0x110);
                        At<u32>(a2, 0x4C) = v114;
                        At<u64>(a2, 0x44) = v113;
                        f32 v115 = At<f32>((void*)v61, 0xF0);
                        At<f32>(a2, 0x50) = v115;
                        f32 v116 = At<f32>((void*)v61, 0x134);
                        f32 v117 = At<f32>((void*)v61, 0xF0);
                        f32 t193 = v116 * v117;
                        At<f32>(a2, 0x54) = t193;
                        f32 v118 = At<f32>((void*)v61, 0xF4);
                        At<f32>(a2, 0x58) = v118;
                        f32 v119 = At<f32>((void*)v61, 0x124);
                        At<f32>(a2, 0x5C) = v119;
                    }
                    m100 = r1;
                }
                m106 = m100;
            }
            m112 = m106;
        }
        m118 = m112;
    }
    return m118;
}
