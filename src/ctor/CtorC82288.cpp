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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats3f Fn_Project5CF5C4(void*, void*) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");
u64 Fn_SetRecordLocalPos(u64, void*, void*) __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjC82288 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

u64 InitC82288(ObjC82288* self, u8* a1, u8* a2, f32 f0);

// 0x7100C82288
u64 InitC82288(ObjC82288* self, u8* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc5C[0x34];
    alignas(8) u8 loc50[0xC];
    alignas(4) u8 loc44[0xC];
    alignas(4) u8 locC[0x38];
    u64 v0 = self->mUnk20;
    u64 m108;
    if (v0 == 0) {
        m108 = v0;
    } else {
        u64 v1 = At<u64>(a1, 0x20);
        u64 v2 = At<u64>((void*)v1, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x44);
        f32 v4 = At<f32>((void*)v2, 0x3C);
        f32 v5 = At<f32>((void*)v2, 0x40);
        u64 v6 = At<u64>((void*)v0, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x30);
        ((void (*)(u64))v7)(v0);
        u64 v8 = At<u64>(a1, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x70);
        u64 r1 = ((u64 (*)(void*))v9)(a1);
        u64 t0 = (u64)(a2) + 0x6F02B8ull;
        u64 v10 = At<u64>((void*)t0, 0x0);
        u32 v11 = At<u32>((void*)r1, 0x140);
        u64 t1 = (u64)((u64)v11 & 0x7FFull);
        u64 t2 = (u64)&((u64*)(v10))[t1];
        u64 v12 = At<u64>((void*)t2, 0x10);
        u64 v13 = At<u64>((void*)v12, 0x178);
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x20);
        new ((loc5C + 0x0)) Result(((Result (*)(u64, u64, void*, u64, f32))v15)(v13, v10, (u8*)v12 + 0x10, 0x7, f0));
        f32 v16 = At<f32>(loc5C, 0x0);
        f32 v17 = At<f32>(loc5C, 0x4);
        f32 v18 = At<f32>(loc5C, 0x8);
        At<f32>(locC, 0x20) = v3;
        At<f32>(locC, 0x24) = v4;
        At<f32>(locC, 0x10) = v16;
        At<f32>(locC, 0x14) = v17;
        f32 t3 = v16 - v4;
        f32 t4 = v17 - v5;
        At<f32>(locC, 0x18) = v18;
        At<f32>(locC, 0x1C) = v5;
        f32 t5 = v18 - v3;
        At<f32>(loc50, 0x0) = t3;
        At<f32>(loc50, 0x4) = t4;
        f32 t6 = t4 * t4;
        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
        f32 v19 = G_71013BEEAC;
        At<f32>(loc50, 0x8) = t5;
        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
        f32 t9 = __builtin_fabsf(t8);
        u64 m84;
        if (t9 < v19) {
            m84 = 0x0;
        } else {
            u64 v20 = At<u64>(a1, 0x0);
            u64 v21 = At<u64>((void*)v20, 0xC0);
            u64 r3 = ((u64 (*)(void*, f32, f32, f32, f32, f32))v21)(a1, t9, v19, t5, JUNK_S(3), t6);
            u64 v22 = At<u64>(a1, 0x0);
            u64 v23 = At<u64>((void*)v22, 0xC8);
            u64 r4 = ((u64 (*)(void*))v23)(a1);
            u64 v24 = At<u64>((void*)r4, 0x0);
            u64 v25 = At<u64>((void*)r4, 0x8);
            u64 v26 = At<u64>((void*)r4, 0x10);
            u64 v27 = At<u64>((void*)r4, 0x18);
            u64 v28 = At<u64>((void*)r4, 0x20);
            u64 v29 = At<u64>((void*)r4, 0x28);
            u64 v30 = self->mUnk08;
            v4f t10 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))));
            v4f t11 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))));
            v4f t12 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t13 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t14 = vzip1q_f32(t10, t12);
            v4f t15 = vzip2q_f32(t10, t12);
            v4f t16 = vzip1q_f32(t11, t13);
            v4f t17 = vzip2q_f32(t11, t13);
            f64 v31 = At<f64>((void*)v30, 0x24);
            u32 v32 = At<u32>((void*)v30, 0x2C);
            v4f t18 = vmulq_laneq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), 0);
            v4f t19 = vfmaq_laneq_f32(t18, t15, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), 1);
            f64 t20 = __builtin_bit_cast(f64, (u64)v32);
            u64 v33 = At<u64>(a1, 0x0);
            u64 v34 = At<u64>((void*)v33, 0xC8);
            v4f t21 = vfmaq_laneq_f32(t19, t16, vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), 0);
            f32 v35 = At<f32>((void*)r3, 0x0);
            f32 v36 = At<f32>((void*)r3, 0x4);
            v4f t22 = vaddq_f32(t17, t21);
            f32 t23 = v35 + vgetq_lane_f32(t22, 0);
            f32 t24 = vgetq_lane_f32(t22, 1);
            f32 t25 = vgetq_lane_f32(t22, 2);
            f32 t26 = v36 + t24;
            At<f32>(locC, 0x8) = t23;
            At<f32>(locC, 0xC) = t26;
            f32 v37 = At<f32>((void*)r3, 0x8);
            f32 t27 = v37 + t25;
            At<f32>(locC, 0x4) = t27;
            u64 r5 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32))v34)(a1, t27, t25, t24, v35, v36, t23);
            u64 v38 = self->mUnk08;
            f32 v39 = At<f32>((void*)r5, 0x14);
            f32 v40 = G_71013BEF24;
            f32 v41 = At<f32>((void*)r5, 0x24);
            f32 v42 = At<f32>((void*)v38, 0x18);
            f32 v43 = At<f32>((void*)v38, 0x1C);
            f32 t28 = v43 * v40;
            f32 t29 = v42 * v40;
            f32 v44 = At<f32>((void*)v38, 0x20);
            f32 t30 = v44 * v40;
            f32 v45 = At<f32>((void*)r5, 0x4);
            At<f32>(locC, 0x0) = v45;
            f32 r6 = Fn_cosf(t29);
            f32 r7 = Fn_sinf(t29);
            f32 r8 = Fn_cosf(t28);
            f32 r9 = Fn_sinf(t28);
            f32 r10 = Fn_cosf(t30);
            f32 r11 = Fn_sinf(t30);
            u64 xj11_0 = JUNK_X(0);
            f32 t31 = r7 * r9;
            f32 t32 = r6 * r9;
            f32 v46 = At<f32>(locC, 0x0);
            f32 t33 = -(r11 * r6);
            f32 t34 = r8 * r10;
            f32 t35 = r7 * r11;
            f32 t36 = __builtin_elementwise_fma(r10, t31, t33);
            f32 t37 = __builtin_elementwise_fma(r10, t32, t35);
            f32 t38 = v39 * t36;
            f32 t39 = __builtin_elementwise_fma(v46, t34, t38);
            f32 t40 = __builtin_elementwise_fma(v41, t37, t39);
            u32 t41 = __builtin_bit_cast(u32, t40);
            f32 m30;
            f32 m20;
            f32 m22;
            v4f m19;
            f32 m26;
            f32 m23;
            f32 m32;
            f32 m21;
            f32 m31;
            if ((u32)(0x7F800000u & (u32)~t41) == 0) {
                goto tail0;  // cold
            }
            {
                f32 t42 = r6 * r10;
                f32 t43 = __builtin_elementwise_fma(r11, t31, t42);
                f32 t44 = r8 * r11;
                f32 t45 = -(r10 * r7);
                f32 t46 = __builtin_elementwise_fma(r11, t32, t45);
                f32 t47 = v39 * t43;
                f32 t48 = __builtin_elementwise_fma(v46, t44, t47);
                f32 t49 = __builtin_elementwise_fma(v41, t46, t48);
                u32 t50 = __builtin_bit_cast(u32, t49);
                if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                    goto tail0;  // warm 1
                }
                f32 t51 = r7 * r8;
                f32 t52 = r6 * r8;
                f32 v47 = At<f32>(locC, 0x4);
                f32 t53 = v39 * t51;
                f32 t54 = __builtin_elementwise_fma(-(v46), r9, t53);
                f32 v48 = At<f32>(locC, 0x8);
                f32 v49 = At<f32>(locC, 0xC);
                f32 t55 = __builtin_elementwise_fma(v41, t52, t54);
                u32 t56 = __builtin_bit_cast(u32, t55);
                f32 m5;
                v4f m4;
                f32 m8;
                f32 m11;
                f32 m6;
                f32 m10;
                if ((u32)(0x7F800000u & (u32)~t56) == 0) {
                    f32 v50 = At<f32>(locC, 0x14);  // warm 2
                    f32 v51 = At<f32>(locC, 0x18);  // warm 2
                    f32 v52 = At<f32>(locC, 0x10);  // warm 2
                    m5 = 0.0f;  // warm 2
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
                    m8 = 0.0f;  // warm 2
                    m11 = v50;  // warm 2
                    m6 = v52;  // warm 2
                    m10 = v51;  // warm 2
                } else {
                    f32 t57 = t49 * t49;
                    f32 t58 = __builtin_elementwise_fma(t40, t40, t57);
                    f32 v53 = G_71013BE960;
                    f32 v54 = At<f32>(locC, 0x14);
                    f32 v55 = At<f32>(locC, 0x18);
                    f32 v56 = At<f32>(locC, 0x10);
                    f32 t59 = __builtin_elementwise_fma(t55, t55, t58);
                    f32 m1;
                    v4f m0;
                    f32 m3;
                    if (!(t59 >= v53)) {
                        m1 = 0.0f;
                        m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m3 = 0.0f;
                    } else {
                        v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 1);
                        f64 t61 = __builtin_bit_cast(f64, (u64)t56);
                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                        v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t60), 1));
                        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t64, t62)), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                        v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
                        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                        v4f t74 = vmulxq_laneq_f32(t63, t73, 0);
                        f32 t75 = vgetq_lane_f32(t74, 2);
                        f32 t76 = vgetq_lane_f32(t74, 1);
                        m1 = t76;
                        m0 = t74;
                        m3 = t75;
                    }
                    m5 = m1;
                    m4 = m0;
                    m8 = m3;
                    m11 = v54;
                    m6 = v56;
                    m10 = v55;
                }
                m30 = v49;
                m20 = m5;
                m22 = v48;
                m19 = m4;
                m26 = m8;
                m23 = v47;
                m32 = m11;
                m21 = m6;
                m31 = m10;
                goto tail1;
            }
            tail0:;
            {
                f32 v57 = At<f32>(locC, 0x14);
                f32 v58 = At<f32>(locC, 0x18);
                f32 v59 = At<f32>(locC, 0xC);
                f32 v60 = At<f32>(locC, 0x10);
                f32 v61 = At<f32>(locC, 0x4);
                f32 v62 = At<f32>(locC, 0x8);
                m30 = v59;
                m20 = 0.0f;
                m22 = v62;
                m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m26 = 0.0f;
                m23 = v61;
                m32 = v57;
                m21 = v60;
                m31 = v58;
            }
            tail1:;
            f32 t77 = m30 * m20;
            f32 t78 = __builtin_elementwise_fma(m22, vgetq_lane_f32(m19, 0), t77);
            f32 v63 = At<f32>(locC, 0x24);
            At<f32>(loc44, 0x0) = vgetq_lane_f32(m19, 0);
            At<f32>(loc44, 0x4) = m20;
            At<f32>(loc44, 0x8) = m26;
            f32 t79 = __builtin_elementwise_fma(m23, m26, t78);
            f32 v64 = At<f32>(locC, 0x1C);
            f32 t80 = v64 * m20;
            f32 t81 = __builtin_elementwise_fma(vgetq_lane_f32(m19, 0), v63, t80);
            f32 v65 = At<f32>(locC, 0x20);
            f32 t82 = __builtin_elementwise_fma(m26, v65, t81);
            f32 t83 = m32 * m20;
            f32 t84 = __builtin_elementwise_fma(vgetq_lane_f32(m19, 0), m21, t83);
            f32 t85 = __builtin_elementwise_fma(m26, m31, t84);
            f32 t86 = t82 - t79;
            f32 t87 = t85 - t79;
            u32 t88 = (u32)((t86 >= 0.0f) ? 1 : 0);
            f32 t89 = (t87 >= 0.0f) ? 1.0f : -1.0f;
            u32 t90 = (u32)((t89 < 0.0f) ? 1 : 0);
            f32 m35;
            f32 m36;
            f32 m40;
            f32 m42;
            f32 m43;
            f32 m44;
            f32 m45;
            u64 m61;
            if (!(t88 != t90)) {
                f32 t96 = m21 - m22;
                f32 t97 = m32 - m30;
                f32 t98 = m31 - m23;
                f32 t99 = t97 * m20;
                f32 t100 = __builtin_elementwise_fma(t96, vgetq_lane_f32(m19, 0), t99);
                f32 t101 = __builtin_elementwise_fma(t98, m26, t100);
                f32 t102 = vgetq_lane_f32(m19, 0) * t101;
                f32 t103 = m20 * t101;
                f32 t104 = m26 * t101;
                f32 t105 = t96 - t102;
                f32 t106 = t97 - t103;
                f32 t107 = t98 - t104;
                f32 t108 = m22 + t105;
                f32 t109 = m30 + t106;
                f32 t110 = m23 + t107;
                m35 = t108;
                m36 = t109;
                m40 = t110;
                m42 = t97;
                m43 = t98;
                m44 = t101;
                m45 = m30;
                goto tail2;
            }
            {
                f32 t91 = t87 - t86;
                f32 t92 = t91 * t89;
                if (!(!(t92 > 0.0f))) {
                    Floats3f r12 = Fn_Project5CF5C4((loc50 + 0x0), (loc44 + 0x0));
                    f32 t93 = m21 - r12.f0;
                    f32 t94 = m32 - r12.f1;
                    f32 t95 = m31 - r12.f2;
                    m35 = t93;
                    m36 = t94;
                    m40 = t95;
                    m42 = 0.0f;
                    m43 = 0.0f;
                    m44 = 0.0f;
                    m45 = 0.0f;
                    goto tail2;
                }
                m61 = xj11_0;
                goto tail3;
            }
            tail2:;
            {
                At<f32>(locC, 0x28) = m35;
                At<f32>(locC, 0x2C) = m36;
                At<u8>(locC, 0x34) = 0x1;
                u64 v66 = At<u64>(a1, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x70);
                At<f32>(locC, 0x30) = m40;
                u64 r13 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v67)(a1, m35, m36, m40, JUNK_S(3), m42, m43, m44, m45);
                u64 r14 = Fn_SetRecordLocalPos(r13, a2, (locC + 0x28));
                m61 = r14;
            }
            tail3:;
            m84 = m61;
        }
        m108 = m84;
    }
    return m108;
}
