// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE870 __asm__("g_71013BE870");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE60 __asm__("g_71013BEE60");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_7100030DE0(u64, u64, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, u64) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, u64) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, u64) __asm__("Fn_7100031880");
Floats4f Fn_7100773690(u64, u64) __asm__("Fn_7100773690");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
void Fn_Init66BC10(void*, void*, void*, void*, void*) __asm__("_Z10Init66BC10P9Obj66BC10PhS1_S1_S1_");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_PointRef03CD70_WorldPos(u64, u64) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
u64 Fn_RandomVecA7D544(void*, void*) __asm__("_Z15RandomVecA7D544PjP10Vec3A7D544");

struct Obj66B340 {
    u32 mUnk00;  // 0x00
};

Floats3f Fn_710066B340(Obj66B340* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710066B340");

// 0x710066B340
Floats3f Fn_710066B340(Obj66B340* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 loc20[0x70];
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 loc4[0x10];
    u64 v0 = At<u64>(a1, 0x0);
    At<u32>(loc20, 0x68) = 0x0;
    At<u64>(loc20, 0x60) = 0x0;
    f32 m207;
    f32 m189;
    f32 m200;
    u64 m209;
    if (v0 == 0) {
        m207 = 0.0f;
        m189 = 0.0f;
        m200 = 0.0f;
        m209 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 r0 = ((u64 (*)(u64))v2)(v0);
        f32 m180;
        f32 m162;
        f32 m173;
        u64 m182;
        if ((u32)r0 != 0x6C7E0AEu) {
            f32 m150;
            f32 m132;
            f32 m143;
            u64 m152;
            if ((s32)(u32)r0 <= (s32)0xF80976BCu) {
                f32 m19;
                f32 m10;
                f32 m13;
                u64 m20;
                if ((u32)r0 == 0x80DA4F71u) {
                    u64 v3 = At<u64>(a1, 0x0);
                    new ((loc20 + 0x24)) Result(Fn_7100030DE0(v3, a2, JUNK_S(0)));
                    u64 r2 = Fn_RandomVecA7D544(self, (loc20 + 0x60));
                    f32 v4 = At<f32>(loc20, 0x24);
                    f32 v5 = At<f32>(loc20, 0x28);
                    f32 v6 = At<f32>(loc20, 0x2C);
                    f32 v7 = At<f32>(loc20, 0x30);
                    f32 t0 = v4 + v7;
                    f32 t1 = v7 - v4;
                    f32 t2 = t0 * 0.5f;
                    f32 v8 = At<f32>(loc20, 0x34);
                    f32 v9 = At<f32>(loc20, 0x38);
                    f32 t3 = __builtin_elementwise_fma(t1, -0.5f, t2);
                    f32 v10 = At<f32>(loc20, 0x60);
                    f32 v11 = At<f32>(loc20, 0x64);
                    f32 t4 = __builtin_elementwise_fma(v10, t1, t3);
                    f32 t5 = v5 + v8;
                    f32 t6 = v8 - v5;
                    f32 t7 = v6 + v9;
                    f32 t8 = t5 * 0.5f;
                    f32 t9 = __builtin_elementwise_fma(t6, -0.5f, t8);
                    f32 t10 = v9 - v6;
                    f32 v12 = At<f32>(loc20, 0x68);
                    f32 t11 = t7 * 0.5f;
                    f32 t12 = __builtin_elementwise_fma(v11, t6, t9);
                    f32 t13 = __builtin_elementwise_fma(t10, -0.5f, t11);
                    f32 t14 = __builtin_elementwise_fma(v12, t10, t13);
                    m19 = t4;
                    m10 = t12;
                    m13 = t14;
                    m20 = r2;
                } else {
                    f32 m5;
                    f32 m0;
                    f32 m1;
                    u64 m6;
                    if ((u32)r0 != 0xCEF3FCF1u) {
                        m5 = 0.0f;
                        m0 = 0.0f;
                        m1 = 0.0f;
                        m6 = r0;
                    } else {
                        u64 v13 = At<u64>(a1, 0x0);
                        new ((loc20 + 0x24)) Result(Fn_7100031880(v13, a2));
                        Fn_Init66BC10((loc20 + 0x24), (loc20 + 0x60), (loc20 + 0x18), (loc20 + 0x0), (loc20 + 0xC));
                        u64 r5 = Fn_RandomVecA7D544(self, (loc14 + 0x0));
                        f32 v14 = At<f32>(loc20, 0x18);
                        f32 v15 = At<f32>(loc20, 0x1C);
                        f32 v16 = At<f32>(loc20, 0x20);
                        f32 v17 = At<f32>(loc14, 0x0);
                        f32 v18 = At<f32>(loc14, 0x4);
                        f32 t15 = v17 * v14;
                        f32 t16 = v17 * v15;
                        f32 t17 = v17 * v16;
                        f32 v19 = At<f32>(loc20, 0x8);
                        f32 v20 = At<f32>(loc20, 0x60);
                        f32 v21 = At<f32>(loc20, 0x64);
                        f32 t18 = t15 + v20;
                        f32 v22 = At<f32>(loc20, 0x68);
                        f32 t19 = t16 + v21;
                        f32 t20 = t17 + v22;
                        f32 v23 = At<f32>(loc20, 0x0);
                        f32 v24 = At<f32>(loc20, 0x4);
                        f32 t21 = v18 * v24;
                        f32 t22 = v18 * v23;
                        f32 t23 = v18 * v19;
                        f32 v25 = At<f32>(loc20, 0x14);
                        f32 t24 = t19 + t21;
                        f32 t25 = t18 + t22;
                        f32 t26 = t20 + t23;
                        f32 v26 = At<f32>(loc14, 0x8);
                        f32 v27 = At<f32>(loc20, 0xC);
                        f32 v28 = At<f32>(loc20, 0x10);
                        f32 t27 = v26 * v27;
                        f32 t28 = v26 * v28;
                        f32 t29 = v26 * v25;
                        f32 t30 = t25 + t27;
                        f32 t31 = t24 + t28;
                        f32 t32 = t26 + t29;
                        m5 = t30;
                        m0 = t31;
                        m1 = t32;
                        m6 = r5;
                    }
                    m19 = m5;
                    m10 = m0;
                    m13 = m1;
                    m20 = m6;
                }
                m150 = m19;
                m132 = m10;
                m143 = m13;
                m152 = m20;
            } else {
                f32 m123;
                f32 m105;
                f32 m116;
                u64 m125;
                if ((u32)r0 == 0x6EDE23E6u) {
                    u64 v29 = At<u64>(a1, 0x0);
                    Floats4f r6 = Fn_7100773690(v29, a2);
                    f32 t33 = r6.f3 * r6.f3;
                    f32 t34 = -(r6.f3);
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    u64 m27;
                    for (;;) {
                        u64 r7 = Fn_RandomVecA7D544(self, (loc20 + 0x60));
                        f32 v30 = At<f32>(loc20, 0x60);
                        f32 v31 = At<f32>(loc20, 0x64);
                        f32 t35 = r6.f3 * v31;
                        f32 t36 = r6.f3 * v30;
                        f32 t37 = __builtin_elementwise_fma(t35, 2.0f, t34);
                        f32 v32 = At<f32>(loc20, 0x68);
                        f32 t38 = __builtin_elementwise_fma(t36, 2.0f, t34);
                        f32 t39 = r6.f3 * v32;
                        f32 t40 = __builtin_elementwise_fma(t39, 2.0f, t34);
                        f32 t41 = t37 * t37;
                        f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
                        f32 t43 = __builtin_elementwise_fma(t40, t40, t42);
                        if (!(t43 <= t33)) {
                            continue;
                        } else {
                            m23 = t38;
                            m24 = t37;
                            m25 = t40;
                            m27 = r7;
                            break;
                        }
                    }
                    f32 t44 = r6.f0 + m23;
                    f32 t45 = r6.f1 + m24;
                    f32 t46 = r6.f2 + m25;
                    m123 = t44;
                    m105 = t45;
                    m116 = t46;
                    m125 = m27;
                } else {
                    f32 m96;
                    f32 m78;
                    f32 m89;
                    u64 m98;
                    if ((u32)r0 != 0x32FA4C2Du) {
                        f32 m31;
                        f32 m29;
                        f32 m30;
                        u64 m32;
                        if ((u32)r0 != 0xF80976BDu) {
                            m31 = 0.0f;
                            m29 = 0.0f;
                            m30 = 0.0f;
                            m32 = r0;
                        } else {
                            u64 v33 = At<u64>(a1, 0x0);
                            Floats3f r8 = Fn_PointRef03CD70_WorldPos(v33, a2);
                            u64 xj8_0 = JUNK_X(0);
                            m31 = r8.f0;
                            m29 = r8.f1;
                            m30 = r8.f2;
                            m32 = xj8_0;
                        }
                        m96 = m31;
                        m78 = m29;
                        m89 = m30;
                        m98 = m32;
                    } else {
                        u64 v34 = At<u64>(a1, 0x0);
                        new ((loc20 + 0x24)) Result(Fn_71000316D0(v34, a2));
                        f32 v35 = At<f32>(loc20, 0x3C);
                        f32 v36 = G_71013BE870;
                        [[gnu::nodebug]] f32 t47 = v35 * v36;
                        f32 t48 = v35 * t47;
                        f32 v37 = G_71013BED30;
                        u32 v38 = self->mUnk00;
                        u32 t49 = (u32)(0x3039u + v38 * 0x41C64E6Du);
                        [[gnu::nodebug]] f32 t50 = v35 * t48;
                        self->mUnk00 = t49;
                        u32 t51 = (u32)(t49 & 0xFFFFFFFu);
                        f32 t52 = t50 * v37;
                        f32 t53 = t52 / f0;
                        f32 t54 = (f32)(u32)t51;
                        f32 t55 = t54 * 3.725290298461914e-09f;
                        f32 t56 = t55 + 0.0f;
                        f32 m73;
                        f32 m55;
                        f32 m66;
                        u64 m75;
                        if (t56 <= t53) {
                            f32 t57 = v35 * v35;
                            f32 t58 = -(v35);
                            f32 m36;
                            f32 m35;
                            f32 m37;
                            u64 m39;
                            f32 l0 = t53;
                            for (;;) {
                                u64 r10 = Fn_RandomVecA7D544(self, (loc20 + 0x60));
                                f32 v39 = At<f32>(loc20, 0x60);
                                f32 v40 = At<f32>(loc20, 0x64);
                                f32 t59 = v35 * v40;
                                f32 t60 = v35 * v39;
                                f32 t61 = __builtin_elementwise_fma(t59, 2.0f, t58);
                                f32 v41 = At<f32>(loc20, 0x68);
                                f32 t62 = __builtin_elementwise_fma(t60, 2.0f, t58);
                                [[gnu::nodebug]] f32 t63 = v35 * v41;
                                f32 t64 = __builtin_elementwise_fma(t63, 2.0f, t58);
                                f32 t65 = t61 * t61;
                                f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
                                f32 t67 = __builtin_elementwise_fma(t64, t64, t66);
                                if (!(t67 <= t57)) {
                                    l0 = t62;
                                    continue;
                                } else {
                                    m36 = t61;
                                    m35 = t62;
                                    m37 = t64;
                                    m39 = r10;
                                    break;
                                }
                            }
                            f32 v42 = At<f32>(loc20, 0x24);
                            f32 v43 = At<f32>(loc20, 0x28);
                            f32 v44 = At<f32>(loc20, 0x34);
                            f32 v45 = At<f32>(loc20, 0x38);
                            f32 t68 = v44 - v43;
                            f32 v46 = At<f32>(loc20, 0x2C);
                            f32 v47 = At<f32>(loc20, 0x30);
                            f32 t69 = v47 - v42;
                            f32 t70 = v45 - v46;
                            f32 t71 = t68 * t68;
                            f32 t72 = __builtin_elementwise_fma(t69, t69, t71);
                            f32 t73 = __builtin_elementwise_fma(t70, t70, t72);
                            f32 m46;
                            f32 m47;
                            f32 m48;
                            if (!(t73 > 0.0f)) {
                                m46 = v42;
                                m47 = v43;
                                m48 = v46;
                            } else {
                                f32 t74 = m36 * t68;
                                f32 t75 = __builtin_elementwise_fma(t69, m35, t74);
                                f32 t76 = __builtin_elementwise_fma(t70, m37, t75);
                                f32 m41;
                                f32 m42;
                                f32 m43;
                                if (!(t76 > 0.0f)) {
                                    m41 = v42;
                                    m42 = v43;
                                    m43 = v46;
                                } else {
                                    m41 = v47;
                                    m42 = v44;
                                    m43 = v45;
                                }
                                m46 = m41;
                                m47 = m42;
                                m48 = m43;
                            }
                            f32 t77 = m35 + m46;
                            f32 t78 = m36 + m47;
                            f32 t79 = m37 + m48;
                            m73 = t77;
                            m55 = t78;
                            m66 = t79;
                            m75 = m39;
                        } else {
                            f32 v48 = At<f32>(loc20, 0x24);
                            f32 v49 = At<f32>(loc20, 0x28);
                            f32 v50 = At<f32>(loc20, 0x34);
                            f32 v51 = At<f32>(loc20, 0x38);
                            f32 t80 = v50 - v49;
                            f32 v52 = At<f32>(loc20, 0x2C);
                            f32 v53 = At<f32>(loc20, 0x30);
                            f32 t81 = v53 - v48;
                            At<f32>(loc4, 0x8) = v49;
                            At<f32>(loc4, 0xC) = v48;
                            At<f32>(loc4, 0x4) = v52;
                            At<f32>(loc20, 0x18) = t81;
                            At<f32>(loc20, 0x1C) = t80;
                            f32 t82 = v51 - v52;
                            At<f32>(loc20, 0x20) = t82;
                            f32 r11 = Fn_Normalize((loc20 + 0x18));
                            f32 v54 = At<f32>(loc20, 0x18);
                            f32 v55 = At<f32>(loc20, 0x1C);
                            At<f32>(loc4, 0x0) = r11;
                            f32 v56 = At<f32>(loc20, 0x20);
                            f32 v57 = G_71013BEE60;
                            f32 t83 = __builtin_elementwise_fma(v54, 0.0f, v55);
                            f32 t84 = __builtin_elementwise_fma(v56, 0.0f, t83);
                            f32 t85 = __builtin_fabsf(t84);
                            f32 t86 = (!(t85 >= v57)) ? 0.0f : 1.0f;
                            f32 t87 = (!(t85 >= v57)) ? 1.0f : 0.0f;
                            f32 t88 = v54 * -0.0f;
                            f32 t89 = -(t87 * v56);
                            f32 t90 = __builtin_elementwise_fma(v55, 0.0f, t89);
                            f32 t91 = __builtin_elementwise_fma(v56, t86, t88);
                            [[gnu::nodebug]] f32 t92 = -(t86 * v55);
                            [[gnu::nodebug]] f32 t93 = __builtin_elementwise_fma(v54, t87, t92);
                            At<f32>(loc20, 0xC) = t90;
                            At<f32>(loc20, 0x10) = t91;
                            At<f32>(loc20, 0x14) = t93;
                            Fn_NormalizeInPlace66BAEC((loc20 + 0xC));
                            f32 v58 = At<f32>(loc20, 0xC);
                            f32 v59 = At<f32>(loc20, 0x10);
                            f32 v60 = At<f32>(loc20, 0x14);
                            f32 t94 = -(v54 * v59);
                            f32 t95 = -(v55 * v60);
                            f32 t96 = __builtin_elementwise_fma(v59, v56, t95);
                            f32 t97 = -(v56 * v58);
                            f32 t98 = __builtin_elementwise_fma(v60, v54, t97);
                            At<f32>(loc20, 0x0) = t96;
                            At<f32>(loc20, 0x4) = t98;
                            f32 t99 = __builtin_elementwise_fma(v58, v55, t94);
                            At<f32>(loc20, 0x8) = t99;
                            Fn_NormalizeInPlace66BAEC((loc20 + 0x0));
                            u32 v61 = self->mUnk00;
                            u32 t100 = (u32)(0x3039u + v61 * 0x41C64E6Du);
                            u32 t101 = (u32)(t100 & 0xFFFFFFFu);
                            f32 t102 = (f32)(u32)t101;
                            f32 t103 = t102 * 3.725290298461914e-09f;
                            f32 t104 = t103 + 0.0f;
                            f32 m52;
                            if (!(t104 > 0.0f)) {
                                m52 = 0.0f;
                            } else {
                                v4f t105 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v62 = G_71013BF2E0;
                                v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t105, 0);
                                v4f t107 = vcombine_f32(vget_low_f32(vmaxq_f32(t106, vreinterpretq_f32_f64(vsetq_lane_f64(v62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t108 = vcombine_f32(vrsqrte_f32(vget_low_f32(t107)), vdup_n_f32(0));
                                v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                                v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                                v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
                                v4f t113 = vcombine_f32(vrsqrts_f32(vget_low_f32(t107), vget_low_f32(t112)), vdup_n_f32(0));
                                v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
                                f32 t115 = t104 * vgetq_lane_f32(t114, 0);
                                m52 = t115;
                            }
                            u32 t116 = (u32)(0x3039u + t100 * 0x41C64E6Du);
                            f32 t117 = v35 * m52;
                            u32 t118 = (u32)(t116 & 0xFFFFFFFu);
                            u32 t119 = (u32)(0x3039u + t116 * 0x41C64E6Du);
                            self->mUnk00 = t119;
                            f32 t120 = (f32)(u32)t118;
                            f32 v63 = G_71013BE478;
                            u32 t121 = (u32)(t119 & 0xFFFFFFFu);
                            f32 t122 = t120 * 3.725290298461914e-09f;
                            f32 t123 = __builtin_elementwise_fma(t122, v63, 0.0f);
                            f32 t124 = (f32)(u32)t121;
                            f32 t125 = t124 * 3.725290298461914e-09f;
                            f32 v64 = At<f32>(loc4, 0x0);
                            f32 t126 = __builtin_elementwise_fma(t125, v64, 0.0f);
                            f32 r14 = Fn_FastSin6FEC20(t123);
                            f32 r15 = Fn_FastCos66BB40(t123);
                            u64 xj15_0 = JUNK_X(0);
                            f32 v65 = At<f32>(loc20, 0x0);
                            f32 v66 = At<f32>(loc20, 0x4);
                            f32 t127 = v58 * r15;
                            f32 t128 = v59 * r15;
                            f32 v67 = At<f32>(loc20, 0x8);
                            f32 t129 = v60 * r15;
                            f32 t130 = r14 * v66;
                            f32 t131 = r14 * v65;
                            f32 t132 = r14 * v67;
                            f32 t133 = t128 + t130;
                            f32 t134 = t127 + t131;
                            f32 v68 = At<f32>(loc4, 0xC);
                            f32 t135 = t129 + t132;
                            [[gnu::nodebug]] f32 t136 = t117 * t133;
                            f32 t137 = t117 * t134;
                            [[gnu::nodebug]] f32 t138 = t117 * t135;
                            f32 t139 = v68 + t137;
                            f32 v69 = At<f32>(loc4, 0x8);
                            f32 t140 = v69 + t136;
                            f32 v70 = At<f32>(loc4, 0x4);
                            f32 v71 = At<f32>(loc20, 0x20);
                            f32 t141 = v70 + t138;
                            f32 v72 = At<f32>(loc20, 0x18);
                            f32 v73 = At<f32>(loc20, 0x1C);
                            f32 t142 = t126 * v71;
                            f32 t143 = t126 * v73;
                            f32 t144 = t126 * v72;
                            f32 t145 = t139 + t144;
                            f32 t146 = t140 + t143;
                            f32 t147 = t141 + t142;
                            m73 = t145;
                            m55 = t146;
                            m66 = t147;
                            m75 = xj15_0;
                        }
                        m96 = m73;
                        m78 = m55;
                        m89 = m66;
                        m98 = m75;
                    }
                    m123 = m96;
                    m105 = m78;
                    m116 = m89;
                    m125 = m98;
                }
                m150 = m123;
                m132 = m105;
                m143 = m116;
                m152 = m125;
            }
            m180 = m150;
            m162 = m132;
            m173 = m143;
            m182 = m152;
        } else {
            u64 v74 = At<u64>(a1, 0x0);
            new ((loc20 + 0x24)) Result(Fn_7100031550(v74, a2));
            f32 v75 = At<f32>(loc20, 0x30);
            f32 v76 = At<f32>(loc20, 0x34);
            f32 v77 = At<f32>(loc20, 0x38);
            f32 v78 = G_71013BEE60;
            f32 t148 = __builtin_elementwise_fma(v75, 0.0f, v76);
            f32 t149 = __builtin_elementwise_fma(v77, 0.0f, t148);
            f32 t150 = __builtin_fabsf(t149);
            f32 t151 = (!(t150 >= v78)) ? 0.0f : 1.0f;
            f32 t152 = (!(t150 >= v78)) ? 1.0f : 0.0f;
            f32 t153 = v75 * -0.0f;
            f32 t154 = -(t152 * v77);
            f32 t155 = __builtin_elementwise_fma(v76, 0.0f, t154);
            f32 t156 = __builtin_elementwise_fma(v77, t151, t153);
            [[gnu::nodebug]] f32 t157 = -(t151 * v76);
            [[gnu::nodebug]] f32 t158 = __builtin_elementwise_fma(v75, t152, t157);
            At<f32>(loc20, 0x18) = t155;
            At<f32>(loc20, 0x1C) = t156;
            At<f32>(loc20, 0x20) = t158;
            Fn_NormalizeInPlace66BAEC((loc20 + 0x18));
            f32 v79 = At<f32>(loc20, 0x18);
            f32 v80 = At<f32>(loc20, 0x1C);
            f32 v81 = At<f32>(loc20, 0x20);
            f32 t159 = -(v76 * v81);
            f32 t160 = __builtin_elementwise_fma(v80, v77, t159);
            f32 t161 = -(v77 * v79);
            f32 t162 = __builtin_elementwise_fma(v81, v75, t161);
            At<f32>(loc4, 0x8) = v80;
            At<f32>(loc4, 0xC) = v79;
            f32 t163 = -(v75 * v80);
            At<f32>(loc20, 0xC) = t160;
            At<f32>(loc20, 0x10) = t162;
            f32 t164 = __builtin_elementwise_fma(v79, v76, t163);
            At<f32>(loc20, 0x14) = t164;
            Fn_NormalizeInPlace66BAEC((loc20 + 0xC));
            u32 v82 = self->mUnk00;
            u32 t165 = (u32)(0x3039u + v82 * 0x41C64E6Du);
            f32 v83 = At<f32>(loc20, 0x40);
            u32 t166 = (u32)(t165 & 0xFFFFFFFu);
            f32 t167 = (f32)(u32)t166;
            f32 t168 = t167 * 3.725290298461914e-09f;
            f32 t169 = t168 + 0.0f;
            f32 m158;
            if (!(t169 > 0.0f)) {
                m158 = 0.0f;
            } else {
                v4f t170 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v84 = G_71013BF2E0;
                v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 0), t170, 0);
                v4f t172 = vcombine_f32(vget_low_f32(vmaxq_f32(t171, vreinterpretq_f32_f64(vsetq_lane_f64(v84, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t173 = vcombine_f32(vrsqrte_f32(vget_low_f32(t172)), vdup_n_f32(0));
                v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
                v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
                v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
                v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t177)), vdup_n_f32(0));
                v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
                f32 t180 = t169 * vgetq_lane_f32(t179, 0);
                m158 = t180;
            }
            u32 t181 = (u32)(0x3039u + t165 * 0x41C64E6Du);
            f32 t182 = v83 * m158;
            u32 t183 = (u32)(t181 & 0xFFFFFFFu);
            u32 t184 = (u32)(0x3039u + t181 * 0x41C64E6Du);
            f32 t185 = (f32)(u32)t183;
            f32 v85 = G_71013BE478;
            u32 t186 = (u32)(t184 & 0xFFFFFFFu);
            self->mUnk00 = t184;
            f32 t187 = t185 * 3.725290298461914e-09f;
            f32 t188 = __builtin_elementwise_fma(t187, v85, 0.0f);
            f32 v86 = At<f32>(loc20, 0x3C);
            f32 t189 = (f32)(u32)t186;
            f32 t190 = v86 + v86;
            f32 t191 = t189 * 3.725290298461914e-09f;
            f32 t192 = __builtin_elementwise_fma(t191, t190, 0.0f);
            f32 r19 = Fn_FastSin6FEC20(t188);
            f32 r20 = Fn_FastCos66BB40(t188);
            u64 xj20_0 = JUNK_X(0);
            f32 v87 = At<f32>(loc20, 0xC);
            f32 v88 = At<f32>(loc20, 0x10);
            f32 t193 = r19 * v88;
            f32 v89 = At<f32>(loc4, 0x8);
            f32 v90 = At<f32>(loc4, 0xC);
            f32 v91 = At<f32>(loc20, 0x14);
            f32 t194 = v90 * r20;
            f32 v92 = At<f32>(loc20, 0x34);
            f32 t195 = r19 * v87;
            f32 t196 = v89 * r20;
            f32 t197 = v81 * r20;
            f32 t198 = r19 * v91;
            f32 t199 = t194 + t195;
            f32 v93 = At<f32>(loc20, 0x38);
            f32 v94 = At<f32>(loc20, 0x3C);
            f32 t200 = t196 + t193;
            f32 t201 = t197 + t198;
            f32 t202 = v94 * v92;
            f32 v95 = At<f32>(loc20, 0x2C);
            f32 v96 = At<f32>(loc20, 0x30);
            f32 t203 = v94 * v96;
            f32 t204 = v94 * v93;
            f32 v97 = At<f32>(loc20, 0x24);
            f32 v98 = At<f32>(loc20, 0x28);
            f32 t205 = t182 * t199;
            [[gnu::nodebug]] f32 t206 = t182 * t200;
            f32 t207 = t182 * t201;
            f32 t208 = v98 - t202;
            f32 t209 = v97 - t203;
            f32 t210 = v95 - t204;
            f32 t211 = v77 * t192;
            f32 t212 = t206 + t208;
            f32 t213 = t205 + t209;
            f32 t214 = t207 + t210;
            f32 t215 = v75 * t192;
            f32 t216 = v76 * t192;
            f32 t217 = t215 + t213;
            f32 t218 = t216 + t212;
            f32 t219 = t211 + t214;
            m180 = t217;
            m162 = t218;
            m173 = t219;
            m182 = xj20_0;
        }
        m207 = m180;
        m189 = m162;
        m200 = m173;
        m209 = m182;
    }
    return {m207, m189, m200};
}
