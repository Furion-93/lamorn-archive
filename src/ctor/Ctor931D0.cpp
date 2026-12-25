// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_7100030DE0(void*, void*) __asm__("Fn_7100030DE0");
Result Fn_7100031550(void*, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(void*, void*) __asm__("Fn_71000316D0");
Floats3f Fn_AabbClosest(void*, void*) __asm__("_Z11AabbClosestPK9AabbShapePK9AudioVec3");
Floats3f Fn_CapsuleClosest(void*, void*) __asm__("_Z14CapsuleClosestPK12CapsuleShapePK9AudioVec3");
Floats3f Fn_PointRef03CD70_WorldPos(void*, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
Floats3f Fn_SegmentClosest(void*, void*) __asm__("_Z14SegmentClosestPK12SegmentShapePK9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj931D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

u32 Fn_71000931D0(Obj931D0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71000931D0");

// 0x71000931D0
u32 Fn_71000931D0(Obj931D0* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x20];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    bool m91;
    if ((u32)r0 != 0xCEF3FCF1u) {
        bool m43;  // cold
        if ((s32)(u32)r0 <= (s32)0x32FA4C2Cu) {  // cold
            bool m6;  // cold
            if ((u32)r0 != 0x6C7E0AEu) {  // cold
                bool m3;  // cold
                if ((u32)r0 != 0x80DA4F71u) {  // cold
                    bool m0;  // cold
                    if ((u32)r0 != 0xF80976BDu) {  // cold
                        m0 = 0x0;  // cold
                    } else {
                        Floats3f r1 = Fn_PointRef03CD70_WorldPos(a1, self);  // warm 1
                        At<f32>(a3, 0x0) = r1.f0;  // warm 1
                        At<f32>(a3, 0x4) = r1.f1;  // warm 1
                        At<f32>(a3, 0x8) = r1.f2;  // warm 1
                        m0 = 0x1;  // warm 1
                    }
                    m3 = m0;  // warm 2
                } else {
                    new ((loc10 + 0x0)) Result(Fn_7100030DE0(a1, self));  // warm 3
                    Floats3f r3 = Fn_AabbClosest((loc10 + 0x0), a2);  // warm 3
                    At<f32>(a3, 0x0) = r3.f0;  // warm 3
                    At<f32>(a3, 0x4) = r3.f1;  // warm 3
                    At<f32>(a3, 0x8) = r3.f2;  // warm 3
                    m3 = 0x1;  // warm 3
                }
                m6 = m3;  // warm 4
            } else {
                new ((loc10 + 0x0)) Result(Fn_7100031550(a1, self));  // warm 5
                Floats3f r5 = Fn_CapsuleClosest((loc10 + 0x0), a2);  // warm 5
                At<f32>(a3, 0x0) = r5.f0;  // warm 5
                At<f32>(a3, 0x4) = r5.f1;  // warm 5
                At<f32>(a3, 0x8) = r5.f2;  // warm 5
                m6 = 0x1;  // warm 5
            }
            m43 = m6;  // warm 6
        } else {
            bool m38;  // warm 7
            if ((u32)r0 != 0x6EDE23E6u) {  // warm 7
                bool m9;  // warm 7
                if ((u32)r0 != 0x32FA4C2Du) {  // warm 7
                    m9 = 0x0;  // warm 7
                } else {
                    new ((loc10 + 0x0)) Result(Fn_71000316D0(a1, self));  // warm 8
                    Floats3f r7 = Fn_SegmentClosest((loc10 + 0x0), a2);  // warm 8
                    At<f32>(a3, 0x0) = r7.f0;  // warm 8
                    At<f32>(a3, 0x4) = r7.f1;  // warm 8
                    At<f32>(a3, 0x8) = r7.f2;  // warm 8
                    m9 = 0x1;  // warm 8
                }
                m38 = m9;  // warm 9
            } else {
                f32 v2 = At<f32>(a1, 0x18);  // warm 10
                f32 v3 = At<f32>(a1, 0x1C);  // warm 10
                u64 v4 = At<u64>(a1, 0x8);  // warm 10
                f32 v5 = self->mUnk2C;  // warm 10
                f32 v6 = self->mUnk30;  // warm 10
                f32 t0 = v6 * v2;  // warm 10
                f32 v7 = self->mUnk34;  // warm 10
                f32 v8 = self->mUnk38;  // warm 10
                f32 t1 = v3 * v7;  // warm 10
                f32 v9 = At<f32>(a1, 0x20);  // warm 10
                f32 t2 = v9 * v8;  // warm 10
                f32 v10 = self->mUnk0C;  // warm 10
                f32 v11 = self->mUnk1C;  // warm 10
                f32 m16;  // warm 10
                f32 m17;  // warm 10
                f32 m15;  // warm 10
                if (v4 != 0) {  // warm 10
                    u32 v12 = (u32)At<u8>((void*)v4, 0x18);  // warm 10
                    f32 m13;  // warm 10
                    f32 m14;  // warm 10
                    f32 m12;  // warm 10
                    if (v12 == 0) {  // warm 10
                        m13 = t2;  // warm 10
                        m14 = t1;  // warm 10
                        m12 = t0;  // warm 10
                    } else {
                        f32 v13 = self->mUnk00;  // warm 11
                        f32 v14 = self->mUnk04;  // warm 11
                        f32 t3 = t1 * v14;  // warm 11
                        f32 t4 = __builtin_elementwise_fma(v13, t0, t3);  // warm 11
                        f32 v15 = self->mUnk10;  // warm 11
                        f32 v16 = self->mUnk14;  // warm 11
                        f32 v17 = self->mUnk18;  // warm 11
                        f32 t5 = t1 * v16;  // warm 11
                        f32 t6 = __builtin_elementwise_fma(v15, t0, t5);  // warm 11
                        f32 v18 = self->mUnk20;  // warm 11
                        f32 v19 = self->mUnk24;  // warm 11
                        f32 v20 = self->mUnk28;  // warm 11
                        f32 t7 = t1 * v19;  // warm 11
                        f32 v21 = self->mUnk08;  // warm 11
                        f32 t8 = __builtin_elementwise_fma(v17, t2, t6);  // warm 11
                        f32 t9 = __builtin_elementwise_fma(v18, t0, t7);  // warm 11
                        f32 t10 = __builtin_elementwise_fma(v21, t2, t4);  // warm 11
                        f32 t11 = __builtin_elementwise_fma(v20, t2, t9);  // warm 11
                        m13 = t11;  // warm 11
                        m14 = t8;  // warm 11
                        m12 = t10;  // warm 11
                    }
                    m16 = m13;  // warm 12
                    m17 = m14;  // warm 12
                    m15 = m12;  // warm 12
                } else {
                    f32 v22 = self->mUnk00;  // warm 13
                    f32 v23 = self->mUnk04;  // warm 13
                    f32 t12 = t1 * v23;  // warm 13
                    f32 t13 = __builtin_elementwise_fma(v22, t0, t12);  // warm 13
                    f32 v24 = self->mUnk10;  // warm 13
                    f32 v25 = self->mUnk14;  // warm 13
                    f32 v26 = self->mUnk18;  // warm 13
                    f32 t14 = t1 * v25;  // warm 13
                    f32 t15 = __builtin_elementwise_fma(v24, t0, t14);  // warm 13
                    f32 v27 = self->mUnk20;  // warm 13
                    f32 v28 = self->mUnk24;  // warm 13
                    f32 v29 = self->mUnk28;  // warm 13
                    f32 t16 = t1 * v28;  // warm 13
                    f32 v30 = self->mUnk08;  // warm 13
                    f32 t17 = __builtin_elementwise_fma(v26, t2, t15);  // warm 13
                    f32 t18 = __builtin_elementwise_fma(v27, t0, t16);  // warm 13
                    f32 t19 = __builtin_elementwise_fma(v30, t2, t13);  // warm 13
                    f32 t20 = __builtin_elementwise_fma(v29, t2, t18);  // warm 13
                    m16 = t20;  // warm 13
                    m17 = t17;  // warm 13
                    m15 = t19;  // warm 13
                }
                f32 t21 = v5 + m16;  // warm 14
                f32 t22 = v11 + m17;  // warm 14
                f32 t23 = v10 + m15;  // warm 14
                f32 v31 = At<f32>(a2, 0x0);  // warm 14
                f32 v32 = At<f32>(a2, 0x4);  // warm 14
                f32 v33 = At<f32>(a2, 0x8);  // warm 14
                f32 t24 = v31 - t23;  // warm 14
                f32 t25 = v32 - t22;  // warm 14
                f32 t26 = v33 - t21;  // warm 14
                u32 t27 = __builtin_bit_cast(u32, t24);  // warm 14
                u32 t28 = (u32)(0x7F800000u & ~ t27);  // warm 14
                u32 t29 = __builtin_bit_cast(u32, t25);  // warm 14
                u32 t30 = (u32)(0x7F800000u & ~ t29);  // warm 14
                u32 t31 = __builtin_bit_cast(u32, t26);  // warm 14
                u32 t32 = (u32)(0x7F800000u & ~ t31);  // warm 14
                f32 m33;  // warm 14
                f32 m34;  // warm 14
                f32 m35;  // warm 14
                if (((t28 != 0x0u) ? t30 != 0x0u : 0) ? t32 == 0x0u : 1) {  // warm 14
                    m33 = v31;  // warm 14
                    m34 = v32;  // warm 14
                    m35 = v33;  // warm 14
                } else {
                    f32 t33 = t25 * t25;  // warm 15
                    f32 t34 = __builtin_elementwise_fma(t24, t24, t33);  // warm 15
                    f32 v34 = At<f32>(G_71013BE960, 0);  // warm 15
                    f32 t35 = __builtin_elementwise_fma(t26, t26, t34);  // warm 15
                    f32 m26;  // warm 15
                    f32 m27;  // warm 15
                    f32 m30;  // warm 15
                    if (!(t35 >= v34)) {  // warm 15
                        m26 = v31;  // warm 15
                        m27 = v32;  // warm 15
                        m30 = v33;  // warm 15
                    } else {
                        f32 v35 = At<f32>(a1, 0x24);  // warm 16
                        f32 v36 = self->mUnk3C;  // warm 16
                        f32 t36 = __builtin_elementwise_fma(v35, v6, v36);  // warm 16
                        f32 t37 = t24 * t24;  // warm 16
                        f32 t38 = __builtin_elementwise_fma(t25, t25, t37);  // warm 16
                        f32 t39 = __builtin_elementwise_fma(t26, t26, t38);  // warm 16
                        f32 m19;  // warm 16
                        if (!(t39 > 0.0f)) {  // warm 16
                            m19 = 0.0f;  // warm 16
                        } else {
                            v4f t40 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 17
                            f64 v37 = At<f64>(G_71013BF2E0, 0);  // warm 17
                            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t40, 0);  // warm 17
                            v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 17
                            v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));  // warm 17
                            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));  // warm 17
                            v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));  // warm 17
                            v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));  // warm 17
                            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));  // warm 17
                            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));  // warm 17
                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));  // warm 17
                            f32 t50 = t39 * vgetq_lane_f32(t49, 0);  // warm 17
                            m19 = t50;  // warm 17
                        }
                        f32 m22;  // warm 18
                        f32 m23;  // warm 18
                        f32 m24;  // warm 18
                        if (!(m19 > t36)) {  // warm 18
                            m22 = v31;  // warm 18
                            m23 = v32;  // warm 18
                            m24 = v33;  // warm 18
                        } else {
                            f32 t51 = t36 / m19;  // warm 19
                            f32 t52 = t24 * t51;  // warm 19
                            f32 t53 = t25 * t51;  // warm 19
                            f32 t54 = t26 * t51;  // warm 19
                            f32 t55 = t23 + t52;  // warm 19
                            f32 t56 = t22 + t53;  // warm 19
                            f32 t57 = t21 + t54;  // warm 19
                            m22 = t55;  // warm 19
                            m23 = t56;  // warm 19
                            m24 = t57;  // warm 19
                        }
                        m26 = m22;  // warm 20
                        m27 = m23;  // warm 20
                        m30 = m24;  // warm 20
                    }
                    m33 = m26;  // warm 21
                    m34 = m27;  // warm 21
                    m35 = m30;  // warm 21
                }
                At<f32>(a3, 0x0) = m33;  // warm 22
                At<f32>(a3, 0x4) = m34;  // warm 22
                At<f32>(a3, 0x8) = m35;  // warm 22
                m38 = 0x1;  // warm 22
            }
            m43 = m38;  // warm 23
        }
        m91 = m43;  // warm 24
    } else {
        f32 v38 = At<f32>(a1, 0x30);
        f32 v39 = At<f32>(a1, 0x34);
        f32 v40 = At<f32>(a1, 0x38);
        f32 t58 = v39 * 0.5f;
        u64 v41 = At<u64>(a1, 0x8);
        f32 v42 = self->mUnk34;
        f32 v43 = self->mUnk38;
        f32 t59 = v38 * 0.5f;
        f32 t60 = v40 * 0.5f;
        f32 v44 = self->mUnk2C;
        f32 v45 = self->mUnk30;
        f32 t61 = t58 * v42;
        f32 t62 = t59 * v45;
        f32 t63 = t60 * v43;
        f32 v46 = self->mUnk3C;
        f32 v47 = self->mUnk40;
        f32 t64 = t61 + v47;
        f32 t65 = t62 + v46;
        f32 v48 = At<f32>(a1, 0x18);
        f32 v49 = At<f32>(a1, 0x1C);
        At<f32>(loc0, 0x8) = t64;
        f32 v50 = self->mUnk44;
        f32 t66 = v42 * v49;
        f32 v51 = self->mUnk0C;
        f32 t67 = v45 * v48;
        f32 v52 = At<f32>(a1, 0x20);
        f32 t68 = v43 * v52;
        f32 v53 = self->mUnk1C;
        f32 m57;
        f32 m58;
        f32 m54;
        if (v41 == 0) {
            f32 v54 = self->mUnk00;  // warm 25
            f32 v55 = self->mUnk04;  // warm 25
            [[gnu::nodebug]] f32 t69 = t66 * v55;  // warm 25
            f32 v56 = self->mUnk08;  // warm 25
            f32 t70 = __builtin_elementwise_fma(v54, t67, t69);  // warm 25
            f32 t71 = __builtin_elementwise_fma(v56, t68, t70);  // warm 25
            f32 v57 = self->mUnk10;  // warm 25
            f32 v58 = self->mUnk14;  // warm 25
            [[gnu::nodebug]] f32 t72 = t66 * v58;  // warm 25
            f32 v59 = self->mUnk20;  // warm 25
            f32 v60 = self->mUnk24;  // warm 25
            f32 t73 = __builtin_elementwise_fma(v57, t67, t72);  // warm 25
            f32 t74 = t66 * v60;  // warm 25
            f32 v61 = self->mUnk18;  // warm 25
            f32 t75 = __builtin_elementwise_fma(v59, t67, t74);  // warm 25
            f32 v62 = self->mUnk28;  // warm 25
            f32 t76 = v51 + t71;  // warm 25
            f32 t77 = __builtin_elementwise_fma(v61, t68, t73);  // warm 25
            f32 t78 = __builtin_elementwise_fma(v62, t68, t75);  // warm 25
            m57 = t78;  // warm 25
            m58 = t77;  // warm 25
            m54 = t76;  // warm 25
        } else {
            u32 v63 = (u32)At<u8>((void*)v41, 0x2C);
            f32 m51;
            f32 m52;
            f32 m48;
            if (v63 != 0) {
                f32 v64 = self->mUnk00;  // warm 26
                f32 v65 = self->mUnk04;  // warm 26
                f32 t79 = t66 * v65;  // warm 26
                f32 v66 = self->mUnk08;  // warm 26
                f32 t80 = __builtin_elementwise_fma(v64, t67, t79);  // warm 26
                f32 t81 = __builtin_elementwise_fma(v66, t68, t80);  // warm 26
                f32 v67 = self->mUnk10;  // warm 26
                f32 v68 = self->mUnk14;  // warm 26
                [[gnu::nodebug]] f32 t82 = t66 * v68;  // warm 26
                f32 v69 = self->mUnk20;  // warm 26
                f32 v70 = self->mUnk24;  // warm 26
                f32 t83 = __builtin_elementwise_fma(v67, t67, t82);  // warm 26
                f32 t84 = t66 * v70;  // warm 26
                f32 v71 = self->mUnk18;  // warm 26
                f32 t85 = __builtin_elementwise_fma(v69, t67, t84);  // warm 26
                f32 v72 = self->mUnk28;  // warm 26
                f32 t86 = v51 + t81;  // warm 26
                f32 t87 = __builtin_elementwise_fma(v71, t68, t83);  // warm 26
                f32 t88 = __builtin_elementwise_fma(v72, t68, t85);  // warm 26
                m51 = t88;  // warm 26
                m52 = t87;  // warm 26
                m48 = t86;  // warm 26
            } else {
                f32 t89 = t67 + v51;
                m51 = t68;
                m52 = t66;
                m48 = t89;
            }
            m57 = m51;
            m58 = m52;
            m54 = m48;
        }
        f32 t90 = t63 + v50;
        At<f32>(loc0, 0xC) = t90;
        f32 t91 = v44 + m57;
        f32 t92 = v53 + m58;
        At<f32>(loc0, 0x0) = t92;
        At<f32>(loc0, 0x4) = t91;
        f32 v73 = At<f32>(G_71013BEF24, 0);
        f32 v74 = At<f32>(a1, 0x24);
        f32 v75 = At<f32>(a1, 0x28);
        f32 t93 = v74 * v73;
        f32 v76 = At<f32>(a1, 0x2C);
        f32 t94 = v75 * v73;
        f32 t95 = v76 * v73;
        f32 r8 = Fn_cosf(t93);
        f32 r9 = Fn_sinf(t93);
        f32 r10 = Fn_cosf(t94);
        f32 r11 = Fn_sinf(t94);
        f32 r12 = Fn_cosf(t95);
        f32 r13 = Fn_sinf(t95);
        f32 t96 = r8 * r11;
        f32 t97 = r10 * r12;
        f32 v77 = self->mUnk18;
        f32 t98 = r9 * r13;
        f32 t99 = r10 * r13;
        f32 v78 = self->mUnk28;
        f32 v79 = self->mUnk10;
        f32 v80 = self->mUnk14;
        f32 t100 = -(r11);
        f32 v81 = self->mUnk20;
        f32 v82 = self->mUnk24;
        f32 t101 = __builtin_elementwise_fma(r12, t96, t98);
        f32 t102 = -(r12 * r9);
        f32 t103 = __builtin_elementwise_fma(r13, t96, t102);
        f32 v83 = self->mUnk00;
        f32 v84 = self->mUnk04;
        f32 v85 = self->mUnk08;
        f32 t104 = r8 * r10;
        f32 t105 = t99 * v84;
        f32 t106 = __builtin_elementwise_fma(v83, t97, t105);
        f32 t107 = t103 * v84;
        f32 t108 = __builtin_elementwise_fma(v83, t101, t107);
        f32 t109 = t99 * v80;
        f32 t110 = __builtin_elementwise_fma(v79, t97, t109);
        f32 t111 = t103 * v80;
        f32 t112 = __builtin_elementwise_fma(-(v85), t100, -(t106));
        f32 t113 = t99 * v82;
        f32 t114 = __builtin_elementwise_fma(v81, t97, t113);
        f32 t115 = t103 * v82;
        f32 t116 = __builtin_elementwise_fma(v79, t101, t111);
        f32 t117 = __builtin_elementwise_fma(v81, t101, t115);
        f32 t118 = __builtin_elementwise_fma(-(v77), t100, -(t110));
        f32 t119 = __builtin_elementwise_fma(-(v78), t100, -(t114));
        f32 t120 = __builtin_elementwise_fma(v77, t104, t116);
        f32 t121 = __builtin_elementwise_fma(-(v77), t104, -(t116));
        f32 t122 = __builtin_elementwise_fma(v85, t104, t108);
        v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 1);
        v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
        v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t127 = __builtin_elementwise_fma(-(v78), t104, -(t117));
        v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t123, 1);
        f32 v86 = At<f32>(a2, 0x8);
        v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t128, 2);
        v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
        f32 v87 = At<f32>(loc0, 0x0);
        f32 v88 = At<f32>(loc0, 0x4);
        v4f t131 = vcombine_f32(vget_low_f32(vaddq_f32(t130, t125)), vdup_n_f32(0));
        v4f t132 = vcombine_f32(vpadd_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
        v4f t133 = vcombine_f32(vrsqrte_f32(vget_low_f32(t132)), vdup_n_f32(0));
        v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
        v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
        v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
        v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
        v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t137)), vdup_n_f32(0));
        v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
        v4f t140 = vmulxq_laneq_f32(t129, t139, 0);
        f32 t141 = __builtin_elementwise_fma(v78, t104, t117);
        f32 t142 = __builtin_elementwise_fma(-(v85), t104, -(t108));
        f32 t143 = v86 - v88;
        f32 t144 = t121 * vgetq_lane_f32(t140, 2);
        f32 t145 = vgetq_lane_f32(t140, 1);
        f32 t146 = __builtin_elementwise_fma(t141, vgetq_lane_f32(t140, 1), t144);
        f32 t147 = t127 * vgetq_lane_f32(t140, 0);
        f32 t148 = t142 * vgetq_lane_f32(t140, 1);
        f32 t149 = __builtin_elementwise_fma(t120, vgetq_lane_f32(t140, 0), t148);
        f32 t150 = vgetq_lane_f32(t140, 2);
        f32 t151 = __builtin_elementwise_fma(t122, vgetq_lane_f32(t140, 2), t147);
        v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 1);
        v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
        v4f t156 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), t152, 1);
        f32 v89 = At<f32>(a2, 0x0);
        f32 v90 = At<f32>(a2, 0x4);
        f32 t157 = v90 - v87;
        v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 0), t156, 2);
        v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
        f32 t160 = v89 - m54;
        v4f t161 = vcombine_f32(vget_low_f32(vaddq_f32(t159, t155)), vdup_n_f32(0));
        f32 t162 = -(t145 * t157);
        v4f t163 = vcombine_f32(vpadd_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
        f32 t164 = __builtin_elementwise_fma(-t160, vgetq_lane_f32(t140, 0), t162);
        v4f t165 = vcombine_f32(vrsqrte_f32(vget_low_f32(t163)), vdup_n_f32(0));
        f32 t166 = __builtin_elementwise_fma(-t143, vgetq_lane_f32(t140, 2), t164);
        v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
        f32 t168 = -(t166);
        v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t163), vget_low_f32(t167)), vdup_n_f32(0));
        f32 t170 = t65 + t166;
        f32 t171 = vgetq_lane_f32(t140, 0) * t170;
        f32 t172 = t150 * t170;
        v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t169)), vdup_n_f32(0));
        f32 t174 = v89 + t171;
        f32 t175 = t145 * t170;
        f32 t176 = v86 + t172;
        f32 t177 = t166 - t65;
        v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
        f32 t179 = v90 + t175;
        f32 t180 = (!(t65 < t168)) ? v89 : t174;
        f32 t181 = (!(t65 < t168)) ? v86 : t176;
        v4f t182 = vcombine_f32(vrsqrts_f32(vget_low_f32(t163), vget_low_f32(t178)), vdup_n_f32(0));
        f32 t183 = -(vgetq_lane_f32(t140, 0));
        f32 t184 = (!(t65 < t168)) ? v90 : t179;
        v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t182)), vdup_n_f32(0));
        f32 t186 = -(t150);
        v4f t187 = vmulxq_laneq_f32(t158, t185, 0);
        f32 t188 = -(t145);
        f32 t189 = t186 * vgetq_lane_f32(t187, 0);
        f32 t190 = t183 * vgetq_lane_f32(t187, 1);
        f32 t191 = __builtin_elementwise_fma(t145, vgetq_lane_f32(t187, 0), t190);
        f32 t192 = t145 * t177;
        f32 t193 = t188 * vgetq_lane_f32(t187, 2);
        f32 t194 = __builtin_elementwise_fma(t150, vgetq_lane_f32(t187, 1), t193);
        f32 t195 = t150 * t177;
        f32 t196 = vgetq_lane_f32(t187, 1);
        f32 t197 = vgetq_lane_f32(t187, 2);
        f32 t198 = __builtin_elementwise_fma(vgetq_lane_f32(t140, 0), vgetq_lane_f32(t187, 2), t189);
        f32 t199 = vgetq_lane_f32(t140, 0) * t177;
        f32 t200 = v90 + t192;
        f32 t203 = (!(t166 > t65)) ? t184 : t200;
        f32 t204 = t181;
        if (!((!(t166 > t65))))  // cold
            t204 = (f32)(v86 + t195);  // cold
        f32 t205 = t203 - v87;
        f32 t206 = t204 - v88;
        f32 t207 = t180;
        if (!((!(t166 > t65))))  // cold
            t207 = (f32)(v89 + t199);  // cold
        f32 t208 = t207 - m54;
        f32 t209 = t196 * t205;
        f32 t210 = __builtin_elementwise_fma(vgetq_lane_f32(t187, 0), t208, t209);
        f32 t211 = __builtin_elementwise_fma(t197, t206, t210);
        f32 v91 = At<f32>(loc0, 0x8);
        f32 m72;
        f32 m73;
        f32 m71;
        if (!(t211 > v91)) {
            f32 t212 = -(t211);  // warm 27
            f32 m64;  // warm 27
            f32 m65;  // warm 27
            f32 m63;  // warm 27
            if (!(v91 < t212)) {  // warm 27
                m64 = t207;  // warm 27
                m65 = t203;  // warm 27
                m63 = t204;  // warm 27
            } else {
                f32 t213 = v91 + t211;  // warm 28
                f32 t214 = vgetq_lane_f32(t187, 0) * t213;  // warm 28
                f32 t215 = t196 * t213;  // warm 28
                f32 t216 = t197 * t213;  // warm 28
                f32 t217 = t207 - t214;  // warm 28
                f32 t218 = t203 - t215;  // warm 28
                f32 t219 = t204 - t216;  // warm 28
                m64 = t217;  // warm 28
                m65 = t218;  // warm 28
                m63 = t219;  // warm 28
            }
            m72 = m64;  // warm 29
            m73 = m65;  // warm 29
            m71 = m63;  // warm 29
        } else {
            f32 t220 = t211 - v91;
            f32 t221 = vgetq_lane_f32(t187, 0) * t220;
            f32 t222 = t196 * t220;
            f32 t223 = t197 * t220;
            f32 t224 = t207 - t221;
            f32 t225 = t203 - t222;
            f32 t226 = t204 - t223;
            m72 = t224;
            m73 = t225;
            m71 = t226;
        }
        f32 t227 = m72 - m54;
        f32 t228 = m73 - v87;
        f32 t229 = m71 - v88;
        f32 t230 = t198 * t228;
        f32 t231 = __builtin_elementwise_fma(t194, t227, t230);
        f32 t232 = __builtin_elementwise_fma(t191, t229, t231);
        f32 v92 = At<f32>(loc0, 0xC);
        f32 m87;
        f32 m88;
        f32 m86;
        if (!(t232 > v92)) {
            f32 t233 = -(t232);  // warm 30
            f32 m80;  // warm 30
            f32 m81;  // warm 30
            f32 m79;  // warm 30
            if (!(v92 < t233)) {  // warm 30
                m80 = m72;  // warm 30
                m81 = m73;  // warm 30
                m79 = m71;  // warm 30
            } else {
                f32 t234 = v92 + t232;  // warm 31
                f32 t235 = t194 * t234;  // warm 31
                f32 t236 = t198 * t234;  // warm 31
                f32 t237 = t191 * t234;  // warm 31
                f32 t238 = m72 - t235;  // warm 31
                f32 t239 = m73 - t236;  // warm 31
                f32 t240 = m71 - t237;  // warm 31
                m80 = t238;  // warm 31
                m81 = t239;  // warm 31
                m79 = t240;  // warm 31
            }
            m87 = m80;  // warm 32
            m88 = m81;  // warm 32
            m86 = m79;  // warm 32
        } else {
            f32 t241 = t232 - v92;
            f32 t242 = t194 * t241;
            f32 t243 = t198 * t241;
            f32 t244 = t191 * t241;
            f32 t245 = m72 - t242;
            f32 t246 = m73 - t243;
            f32 t247 = m71 - t244;
            m87 = t245;
            m88 = t246;
            m86 = t247;
        }
        At<f32>(a3, 0x0) = m87;
        At<f32>(a3, 0x4) = m88;
        At<f32>(a3, 0x8) = m86;
        m91 = 0x1;
    }
    return m91;
}
