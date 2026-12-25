// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEB0 __asm__("g_71013BEEB0");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
void Fn_710009CC40(void*, u32, void*) __asm__("Fn_710009CC40");
f32 Fn_710009E160(void*, void*, void*, f32) __asm__("Fn_710009E160");
Floats3f Fn_710009EEA4(void*, void*, f32) __asm__("Fn_710009EEA4");
u64 Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

struct Obj1A11A0 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x27];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    f32 mUnkA8;  // 0xA8
};

f32 Fn_71001A11A0(Obj1A11A0* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001A11A0");

// 0x71001A11A0
f32 Fn_71001A11A0(Obj1A11A0* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x2C];
    alignas(4) u8 loc2C[0xC4];
    u32 v0 = self->mUnk40;
    At<f32>(loc0, 0x0) = f0;
    u32 t0 = (u32)(v0 - 0x1u);
    u32 v1 = self->mUnk30;
    u32 t1 = (u32)((t0 < (u32)a3) ? t0 : (u32)a3);
    u64 m208;
    u64 m240;
    f32 m224;
    f32 m193;
    f32 m225;
    if ((s32)v1 < (s32)0x2u) {
        m208 = (u64)(u64)self;  // cold
        m193 = f1;  // cold
        goto tail0;  // cold
    }
    {
        u64 m176;
        f32 m161;
        f32 m162;
        if (v1 == 0x2u) {
            u64 v2 = self->mUnk38;  // warm 1
            f32 v3 = At<f32>((void*)v2, 0x0);  // warm 1
            f32 v4 = At<f32>((void*)v2, 0x4);  // warm 1
            f32 v5 = At<f32>((void*)v2, 0x8);  // warm 1
            f32 v6 = At<f32>((void*)v2, 0xC);  // warm 1
            f32 t2 = v6 - v3;  // warm 1
            f32 v7 = At<f32>((void*)v2, 0x10);  // warm 1
            f32 v8 = At<f32>((void*)v2, 0x14);  // warm 1
            f32 t3 = v7 - v4;  // warm 1
            f32 t4 = v8 - v5;  // warm 1
            u32 t5 = __builtin_bit_cast(u32, t2);  // warm 1
            At<f32>(loc2C, 0x0) = t2;  // warm 1
            At<f32>(loc2C, 0x4) = t3;  // warm 1
            At<f32>(loc2C, 0x8) = t4;  // warm 1
            f32 m43;  // warm 1
            u64 m48;  // warm 1
            f32 m41;  // warm 1
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {  // warm 1
                m43 = 0.0f;  // warm 1
                m48 = (u64)(u64)self;  // warm 1
                m41 = t4;  // warm 1
            } else {
                u32 t6 = __builtin_bit_cast(u32, t3);  // warm 2
                u32 t7 = (u32)(0x7F800000u & ~ t6);  // warm 2
                u32 t8 = __builtin_bit_cast(u32, t4);  // warm 2
                u32 t9 = (u32)(t8 & 0x7F800000u);  // warm 2
                f32 m23;  // warm 2
                u64 m28;  // warm 2
                f32 m21;  // warm 2
                if ((t7 != 0x0u) ? t9 == 0x7F800000u : 1) {  // warm 2
                    m23 = 0.0f;  // warm 2
                    m28 = (u64)(u64)self;  // warm 2
                    m21 = t4;  // warm 2
                } else {
                    f32 t10 = t3 * t3;  // warm 3
                    f32 t11 = __builtin_elementwise_fma(t2, t2, t10);  // warm 3
                    f32 t12 = __builtin_elementwise_fma(t4, t4, t11);  // warm 3
                    f32 v9 = G_71013BE960;  // warm 3
                    f32 m3;  // warm 3
                    u64 m8;  // warm 3
                    f32 m1;  // warm 3
                    if (!(t12 >= v9)) {  // warm 3
                        m3 = 0.0f;  // warm 3
                        m8 = (u64)(u64)self;  // warm 3
                        m1 = v9;  // warm 3
                    } else {
                        u64 r0 = Fn_NormalizeInPlace66BAEC((loc2C + 0x0));  // warm 4
                        f32 v10 = At<f32>(a1, 0x0);  // warm 4
                        f32 v11 = At<f32>(a1, 0x4);  // warm 4
                        f32 t13 = v11 - v4;  // warm 4
                        f32 v12 = At<f32>(a1, 0x8);  // warm 4
                        f32 v13 = At<f32>(loc2C, 0x0);  // warm 4
                        f32 v14 = At<f32>(loc2C, 0x4);  // warm 4
                        f32 t14 = v10 - v3;  // warm 4
                        f32 t15 = v12 - v5;  // warm 4
                        f32 t16 = t13 * v14;  // warm 4
                        f32 t17 = __builtin_elementwise_fma(v13, t14, t16);  // warm 4
                        f32 v15 = At<f32>(loc2C, 0x8);  // warm 4
                        f32 t18 = __builtin_elementwise_fma(v15, t15, t17);  // warm 4
                        m3 = t18;  // warm 4
                        m8 = r0;  // warm 4
                        m1 = v15;  // warm 4
                    }
                    m23 = m3;  // warm 5
                    m28 = m8;  // warm 5
                    m21 = m1;  // warm 5
                }
                m43 = m23;  // warm 6
                m48 = m28;  // warm 6
                m41 = m21;  // warm 6
            }
            m176 = m48;  // warm 7
            m161 = m43;  // warm 7
            m162 = m41;  // warm 7
        } else {
            u32 t19 = (u32)((t0 < (u32)a2) ? t0 : (u32)a2);
            f32 v16 = G_71013BEEB0;
            f32 v17 = G_71013BEF18;
            f32 v18 = G_71013BEC88;
            f64 v19 = G_71013BF2E0;
            At<f32>(loc0, 0x4) = v17;
            At<f32>(loc2C, 0x90) = v18;
            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
            f32 m140;
            u64 m154;
            f32 m141;
            f32 l0 = -1.0f;
            v4f l1 = t20;
            f32 l2 = v17;
            f32 l3 = f2;
            f32 l4 = v16;
            f32 l5 = v16;
            u64 l6 = (u64)(u64)self;
            u64 l7 = (u64)t19;
            for (;;) {
                At<f32>(loc0, 0x8) = l4;
                At<f32>(loc2C, 0x8C) = l0;
                At<u32>(loc2C, 0x0) = 0x0;
                Fn_710009CC40(self, (u64)(u32)l7, (loc2C + 0x0));
                At<f32>(loc0, 0xC) = l5;
                f32 r2 = Fn_710009E160(self, (loc2C + 0x0), a1, l5);
                u64 xj2_0 = JUNK_X(0);
                f32 t21 = __builtin_fabsf(r2);
                f32 t22 = (t21 < l2) ? 0.0f : r2;
                f32 t23 = t22 + -1.0f;
                f32 t24 = __builtin_fabsf(t23);
                f32 t25 = (t24 < l2) ? 1.0f : t22;
                f32 m120;
                f32 m121;
                f32 m122;
                f32 m132;
                f32 m133;
                u64 m134;
                if ((t25 >= 0.0f) ? !(t25 <= 1.0f) : 1) {
                    f32 v20 = At<f32>(loc2C, 0x8C);  // warm 8
                    f32 v21 = At<f32>(loc0, 0x8);  // warm 8
                    f32 v22 = At<f32>(loc0, 0xC);  // warm 8
                    f32 v23 = At<f32>(loc0, 0x4);  // warm 8
                    m120 = v20;  // warm 8
                    m121 = 1.0f;  // warm 8
                    m122 = v23;  // warm 8
                    m132 = v21;  // warm 8
                    m133 = v22;  // warm 8
                    m134 = xj2_0;  // warm 8
                } else {
                    f32 m77;
                    f32 m84;
                    if (!(t25 > 0.0f)) {
                        m77 = 0.0f;
                        m84 = 0.0f;
                    } else {
                        Floats3f r3 = Fn_710009EEA4(self, (loc2C + 0x0), 0.0f);
                        f32 m64;
                        f32 m71;
                        f32 l8 = r3.f1;
                        f32 l9 = 0.0f;
                        f32 l10 = 0.0f;
                        f32 l11 = r3.f2;
                        f32 l12 = r3.f1;
                        f32 l13 = r3.f0;
                        f32 l14 = r3.f2;
                        f32 l15 = 0.0f;
                        v4f l16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        v4f l18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                        for (;;) {
                            f32 v24 = At<f32>(loc2C, 0x90);
                            f32 t26 = l10 + v24;
                            f32 t27 = (t26 >= t25) ? t25 : t26;
                            Floats3f r4 = Fn_710009EEA4(self, (loc2C + 0x0), t27);
                            f32 t28 = r4.f0 - l13;
                            f32 t29 = r4.f1 - l12;
                            f32 t30 = r4.f2 - l11;
                            f32 t31 = t28 * t28;
                            f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
                            f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
                            f32 m60;
                            v4f m61;
                            if (!(t33 > 0.0f)) {
                                m60 = 0.0f;
                                m61 = vsetq_lane_f32(t30, vdupq_n_f32(0), 0);
                            } else {
                                u64 v25 = At<u64>(loc0, 0x10);
                                u64 v26 = At<u64>(loc0, 0x18);
                                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0);
                                v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));
                                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                f32 t43 = t33 * vgetq_lane_f32(t42, 0);
                                m60 = t43;
                                m61 = t39;
                            }
                            f32 t44 = l9 + m60;
                            if (t27 < t25) {
                                f32 nl8 = r4.f1;
                                f32 nl9 = t44;
                                f32 nl10 = t27;
                                f32 nl11 = r4.f2;
                                f32 nl12 = r4.f1;
                                f32 nl13 = r4.f0;
                                f32 nl14 = r4.f2;
                                f32 nl15 = t33;
                                v4f nl16 = vsetq_lane_f32(m60, vdupq_n_f32(0), 0);
                                v4f nl17 = m61;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                m64 = t44;
                                m71 = m60;
                                break;
                            }
                        }
                        m77 = m64;
                        m84 = m71;
                    }
                    u64 v27 = self->mUnk58;
                    u64 t45 = (u64)&((f32*)((u8*)v27))[(u64)(s32)(u32)l7];
                    f32 v28 = At<f32>((void*)t45, 0x0);
                    f32 t46 = m77 + v28;
                    Floats3f r5 = Fn_710009BEF8(self, t46);
                    u64 xj5_0 = JUNK_X(0);
                    f32 v29 = At<f32>(a1, 0x0);
                    f32 t47 = v29 - r5.f0;
                    u32 t48 = __builtin_bit_cast(u32, t47);
                    f32 m108;
                    f32 m109;
                    f32 m104;
                    f32 m103;
                    f32 m101;
                    if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                        goto tail1;  // warm 9
                    }
                    {
                        f32 v30 = At<f32>(a1, 0x4);
                        f32 t49 = v30 - r5.f1;
                        u32 t50 = __builtin_bit_cast(u32, t49);
                        if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                            goto tail1;  // warm 10
                        }
                        f32 v31 = At<f32>(a1, 0x8);
                        f32 t51 = v31 - r5.f2;
                        u32 t52 = __builtin_bit_cast(u32, t51);
                        if ((u32)(0x7F800000u & (u32)~t52) == 0) {
                            goto tail1;  // warm 11
                        }
                        f32 t53 = t49 * t49;
                        f32 t54 = __builtin_elementwise_fma(t47, t47, t53);
                        f32 v32 = G_71013BE960;
                        f32 v33 = At<f32>(loc2C, 0x8C);
                        f32 t55 = __builtin_elementwise_fma(t51, t51, t54);
                        f32 v34 = At<f32>(loc0, 0x4);
                        f32 v35 = At<f32>(loc0, 0x8);
                        f32 v36 = At<f32>(loc0, 0xC);
                        f32 m93;
                        if (!(t55 >= v32)) {
                            m93 = 0.0f;
                        } else {
                            f32 t56 = t47 * t47;
                            f32 t57 = __builtin_elementwise_fma(t49, t49, t56);
                            f32 t58 = __builtin_elementwise_fma(t51, t51, t57);
                            f32 m89;
                            if (!(t58 > 0.0f)) {
                                m89 = 0.0f;
                            } else {
                                u64 v37 = At<u64>(loc0, 0x10);
                                u64 v38 = At<u64>(loc0, 0x18);
                                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))), 0);
                                v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
                                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                                v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                                v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
                                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                                f32 t68 = t58 * vgetq_lane_f32(t67, 0);
                                f32 m87;
                                if (t68 < 0.0f) {
                                    m87 = 0.0f;  // warm 12
                                } else {
                                    m87 = t68;
                                }
                                m89 = m87;
                            }
                            m93 = m89;
                        }
                        m108 = v35;
                        m109 = v36;
                        m104 = m93;
                        m103 = v34;
                        m101 = v33;
                        goto tail3;
                    }
                    tail1:;
                    {
                        f32 v39 = At<f32>(loc2C, 0x8C);
                        f32 v40 = At<f32>(loc0, 0x8);
                        f32 v41 = At<f32>(loc0, 0xC);
                        f32 v42 = At<f32>(loc0, 0x4);
                        m108 = v40;
                        m109 = v41;
                        m104 = 0.0f;
                        m103 = v42;
                        m101 = v39;
                    }
                    tail3:;
                    f32 v43 = At<f32>(loc0, 0x0);
                    f32 t69 = __builtin_fabsf(t46 - v43);
                    u32 v44 = (u32)self->mUnk08;
                    f32 m113;
                    if (((v44 >> 0) & 1) != 0) {
                        f32 v45 = self->mUnkA8;  // warm 13
                        f32 t70 = v45 - t69;  // warm 13
                        f32 m111;  // warm 13
                        if (!(t69 > t70)) {  // warm 13
                            m111 = t69;  // warm 13
                        } else {
                            m111 = t70;  // warm 14
                        }
                        m113 = m111;  // warm 15
                    } else {
                        m113 = t69;
                    }
                    u32 v46 = At<u32>(a4, 0xC);
                    u32 m118;
                    f32 m114;
                    if (v46 == 0x1u) {
                        f32 v47 = At<f32>(a4, 0x4);  // warm 16
                        f32 v48 = At<f32>(a4, 0x8);  // warm 16
                        f32 t71 = m108 * v48;  // warm 16
                        f32 t72 = m113 * v48;  // warm 16
                        f32 t73 = m109 * v47;  // warm 16
                        f32 t74 = m104 * v47;  // warm 16
                        f32 t75 = t72 + t74;  // warm 16
                        f32 t76 = t71 + t73;  // warm 16
                        u32 t77 = (u32)((t75 < t76) ? 1 : 0);  // warm 16
                        m118 = t77;  // warm 16
                        m114 = t75;  // warm 16
                    } else {
                        f32 t78 = __builtin_fabsf(m104 - m109);
                        u32 t79 = (u32)((m104 < m109) ? 1 : 0);
                        u32 t81 = (u32)(t79);
                        if (!((!(t78 < m103))))  // cold
                            t81 = (u32)((u32)((u32)((m113 < m108) ? 1 : 0)));  // cold
                        m118 = t81;
                        m114 = t78;
                    }
                    f32 t82 = (m118 != 0x0u) ? t46 : m101;
                    f32 t83 = (m118 != 0x0u) ? m113 : m108;
                    f32 t84 = (m118 != 0x0u) ? m104 : m109;
                    m120 = t82;
                    m121 = m114;
                    m122 = m103;
                    m132 = t83;
                    m133 = t84;
                    m134 = xj5_0;
                }
                if ((u32)l7 == t1) {
                    m140 = m120;
                    m154 = m134;
                    m141 = m121;
                    break;
                } else {
                    u32 v49 = (u32)self->mUnk08;
                    u32 t85 = (u32)((u32)l7 + 0x1u);
                    if (((v49 >> 0) & 1) != 0) {
                        u32 v50 = self->mUnk40;  // warm 17
                        u32 t86 = (u32)(((s32)t85 < (s32)v50) ? t85 : 0x0u);  // warm 17
                        f32 nl0 = m120;  // warm 17
                        v4f nl1 = vsetq_lane_f32(m121, vdupq_n_f32(0), 0);  // warm 17
                        f32 nl2 = m122;  // warm 17
                        f32 nl4 = m132;  // warm 17
                        f32 nl5 = m133;  // warm 17
                        u64 nl6 = m134;  // warm 17
                        u64 nl7 = (u64)t86;  // warm 17
                        l0 = nl0;  // warm 17
                        l1 = nl1;  // warm 17
                        l2 = nl2;  // warm 17
                        l4 = nl4;  // warm 17
                        l5 = nl5;  // warm 17
                        l6 = nl6;  // warm 17
                        l7 = nl7;  // warm 17
                        continue;
                    } else {
                        if (t85 != t1) {
                            f32 nl0 = m120;
                            v4f nl1 = vsetq_lane_f32(m121, vdupq_n_f32(0), 0);
                            f32 nl2 = m122;
                            f32 nl4 = m132;
                            f32 nl5 = m133;
                            u64 nl6 = m134;
                            u64 nl7 = (u64)t85;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m140 = m120;
                            m154 = m134;
                            m141 = m121;
                            break;
                        }
                    }
                }
            }
            if (m140 < 0.0f) {
                m208 = m154;  // warm 18
                m193 = m141;  // warm 18
                goto tail0;  // warm 18
            }
            m176 = m154;
            m161 = m140;
            m162 = m141;
        }
        m240 = m176;
        m224 = m161;
        m225 = m162;
        goto tail4;
    }
    tail0:;
    {
        m240 = m208;
        m224 = 0.0f;
        m225 = m193;
    }
    tail4:;
    return m224;
}
