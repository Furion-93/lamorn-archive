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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats3f Fn_710019CB74(void*, void*) __asm__("Fn_710019CB74");
u64 Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_QuatAxis8ECE60(u64) __asm__("_Z14QuatAxis8ECE60PK10Quat8ECE60");
Floats3f Fn_QuatAxisX(u64) __asm__("_Z9QuatAxisXRK5QuatW");
Floats3f Fn_QuatAxisZ7AA5E4(u64) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");
Floats4f Fn_QuatFromAxisAngle(void*, void*) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
f32 Fn_acosf(f32) __asm__("acosf");

struct ObjE0A5B8 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x160];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x4];
    u32 mUnk1AC;  // 0x1AC
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x18];
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mUnk1DC;  // 0x1DC
};

f32 GetE0A5B8(ObjE0A5B8* self, u8* a1, f32 f0, f32 f1);

// 0x7100E0A5B8
f32 GetE0A5B8(ObjE0A5B8* self, u8* a1, f32 f0, f32 f1) {
    alignas(4) u8 locC[0x24];
    alignas(4) u8 loc3C[0x4];
    alignas(8) u8 loc40[0xC];
    alignas(4) u8 loc4C[0xC];
    alignas(8) u8 loc58[0x10];
    alignas(8) u8 loc68[0xC];
    alignas(4) u8 loc74[0x9C];
    u32 v0 = self->mUnk1AC;
    f32 m133;
    f32 m165;
    u64 m151;
    u64 m183;
    if (((v0 >> 31) & 1) != 0) {
        m133 = f0;
        m151 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk1B0;
        u64 t0 = (u64)((u64)(u64)(u32)v0 * (u64)(u64)(u32)0x70u);
        u64 t1 = (u64)((u8*)v1) + t0;
        u32 v2 = (u32)At<u8>((void*)t1, 0x0);
        if (v2 == 0) {
            m133 = f0;
            m151 = (u64)(u64)self;
            goto tail0;
        }
        u64 t2 = (u64)(v1 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x70u);
        u64 t3 = (u64)(t2 + 0x30ull);
        Floats3f r0 = Fn_QuatAxisZ7AA5E4(t3);
        At<f32>(loc58, 0x0) = r0.f0;
        At<f32>(loc58, 0x4) = r0.f1;
        At<f32>(loc58, 0x8) = r0.f2;
        Floats3f r1 = Fn_Normalized((loc58 + 0x0));
        At<f32>(loc68, 0x0) = r1.f0;
        At<f32>(loc68, 0x4) = r1.f1;
        At<f32>(loc68, 0x8) = r1.f2;
        f32 m27;
        void* m40;
        u32 m41;
        f32 m36;
        f32 m26;
        f32 m20;
        u64 m38;
        if (!(f0 > 0.0f)) {
            m27 = f1;
            m40 = a1;
            m41 = 0x1;
            m36 = 0.0f;
            m26 = 0.0f;
            m20 = r1.f0;
            m38 = 0x0;
        } else {
            At<f32>(locC, 0x4) = f1;
            Floats3f r2 = Fn_QuatAxisX(t3);
            At<f32>(loc58, 0x0) = r2.f0;
            At<f32>(loc58, 0x4) = r2.f1;
            At<f32>(loc58, 0x8) = r2.f2;
            Floats3f r3 = Fn_Normalized((loc58 + 0x0));
            f32 v3 = At<f32>(a1, 0x0);
            f32 v4 = At<f32>(a1, 0x4);
            u64 t4 = (u64)(v1 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x70u);
            f32 v5 = At<f32>(a1, 0x8);
            f32 v6 = At<f32>((void*)t4, 0xC);
            f32 v7 = At<f32>((void*)t4, 0x10);
            f32 t5 = v4 - v7;
            f32 t6 = v3 - v6;
            f32 v8 = At<f32>((void*)t4, 0x14);
            f32 t7 = r3.f1 * t5;
            f32 t8 = r1.f1 * t5;
            f32 t9 = __builtin_elementwise_fma(t6, r3.f0, t7);
            f32 t10 = __builtin_elementwise_fma(t6, r1.f0, t8);
            At<f32>(locC, 0x0) = t6;
            f32 t11 = v5 - v8;
            f32 t12 = __builtin_elementwise_fma(t11, r3.f2, t9);
            f32 t13 = __builtin_elementwise_fma(t11, r1.f2, t10);
            At<f32>(locC, 0x14) = t11;
            f32 t14 = r3.f0 * t12;
            f32 t15 = r3.f1 * t12;
            f32 t16 = r3.f2 * t12;
            f32 t17 = r1.f0 * t13;
            f32 t18 = r1.f1 * t13;
            f32 t19 = r1.f2 * t13;
            f32 t20 = t14 + t17;
            f32 t21 = t15 + t18;
            At<f32>(loc58, 0x0) = t20;
            At<f32>(loc58, 0x4) = t21;
            f32 t22 = t16 + t19;
            At<f32>(loc58, 0x8) = t22;
            Floats3f r4 = Fn_Normalized((loc58 + 0x0));
            f32 t23 = r1.f1 * r4.f1;
            f32 t24 = __builtin_elementwise_fma(r1.f0, r4.f0, t23);
            f32 t25 = __builtin_elementwise_fma(r1.f2, r4.f2, t24);
            f32 t26 = -1.0f - t25;
            f32 t27 = (t26 >= 0.0f) ? -1.0f : t25;
            f32 t28 = t27 + -1.0f;
            f32 t29 = (t28 >= 0.0f) ? 1.0f : t27;
            f32 r5 = Fn_acosf(t29);
            f32 v9 = G_71013BE4D4;
            f32 t30 = r5 * v9;
            u32 m18;
            f32 m14;
            f32 m5;
            f32 m0;
            u64 m16;
            if (!(t30 > 30.0f)) {
                m18 = 0x1;
                m14 = t5;
                m5 = r4.f2;
                m0 = 30.0f;
                m16 = 0x0;
            } else {
                f32 t31 = 30.0f - t30;
                f32 t32 = __builtin_elementwise_fma(t31, f0, t30);
                Floats3f r6 = Fn_QuatAxisX(t3);
                f32 t33 = r4.f1 * r6.f1;
                f32 t34 = __builtin_elementwise_fma(r6.f0, r4.f0, t33);
                f32 t35 = __builtin_elementwise_fma(-(t31), f0, -(t30));
                f32 t36 = __builtin_elementwise_fma(r6.f2, r4.f2, t34);
                f32 t37 = (t36 < 0.0f) ? t35 : t32;
                Floats3f r7 = Fn_QuatAxis8ECE60(t3);
                At<f32>(loc40, 0x0) = r7.f0;
                At<f32>(loc40, 0x4) = r7.f1;
                At<f32>(loc40, 0x8) = r7.f2;
                Fn_NormalizedSafe((loc4C + 0x0), (loc40 + 0x0));
                f32 v10 = G_71013BEF24;
                f32 t38 = t37 * v10;
                At<f32>(loc3C, 0x0) = t38;
                Floats4f r9 = Fn_QuatFromAxisAngle((loc4C + 0x0), (loc3C + 0x0));
                At<f32>(loc58, 0x0) = r9.f0;
                At<f32>(loc58, 0x4) = r9.f1;
                At<f32>(loc58, 0x8) = r9.f2;
                At<f32>(loc58, 0xC) = r9.f3;
                Floats3f r10 = Fn_710019CB74((loc58 + 0x0), (loc68 + 0x0));
                u32 v11 = (u32)self->mUnk1DC;
                f32 v12 = At<f32>(a1, 0x0);
                f32 v13 = At<f32>(a1, 0x4);
                u64 t39 = (u64)((v11 == 0x0u) ? (u64)((u64)t4 + 0xC) : (u64)((u64)self + 0x1D0));
                f32 v14 = At<f32>((void*)t39, 0x0);
                f32 v15 = At<f32>((void*)t39, 0x4);
                f32 t40 = v13 - v15;
                f32 v16 = At<f32>((void*)t39, 0x8);
                f32 t41 = v12 - v14;
                f32 v17 = At<f32>(a1, 0x8);
                [[gnu::nodebug]] f32 t42 = t40 * t40;
                f32 t43 = v17 - v16;
                f32 t44 = __builtin_elementwise_fma(t41, t41, t42);
                f32 t45 = __builtin_elementwise_fma(t43, t43, t44);
                Floats3f r11 = Fn_QuatAxis8ECE60(t3);
                At<f32>(loc4C, 0x0) = r11.f0;
                At<f32>(loc4C, 0x4) = r11.f1;
                At<f32>(loc4C, 0x8) = r11.f2;
                Floats3f r12 = Fn_Normalized((loc4C + 0x0));
                f32 v18 = At<f32>(locC, 0x0);
                f32 t46 = t5 * r12.f1;
                v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t48 = __builtin_elementwise_fma(v18, r12.f0, t46);
                f32 v19 = At<f32>(locC, 0x14);
                f32 t49 = __builtin_elementwise_fma(v19, r12.f2, t48);
                f32 t50 = __builtin_elementwise_fma(-(t49), t49, t45);
                f32 t51 = r12.f0 * t49;
                f32 t52 = r12.f1 * t49;
                f32 t53 = r12.f2 * t49;
                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t47, 0);
                v4f t55 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t54, vdupq_n_f32(0)))), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t55)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t54, t57)), vdup_n_f32(0));
                f32 v20 = At<f32>((void*)t4, 0x14);
                v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t55, t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t59), vreinterpretq_u32_f32(t56)))), vdup_n_f32(0));
                f32 v21 = At<f32>((void*)t4, 0xC);
                f32 v22 = At<f32>((void*)t4, 0x10);
                f32 t61 = t50 * vgetq_lane_f32(t60, 0);
                f32 t62 = r10.f0 * t61;
                [[gnu::nodebug]] f32 t63 = r10.f1 * t61;
                f32 t64 = r10.f2 * t61;
                f32 t65 = t51 + t62;
                f32 t66 = t52 + t63;
                f32 t67 = t53 + t64;
                At<f32>(loc74, 0x0) = t65;
                At<f32>(loc74, 0x4) = t66;
                f32 t68 = v21 + t65;
                f32 t69 = v22 + t66;
                f32 t70 = v20 + t67;
                At<f32>(loc74, 0x8) = t67;
                At<f32>(locC, 0x14) = t68;
                m18 = 0x0;
                m14 = t69;
                m5 = t70;
                m0 = t68;
                m16 = 0x0;
            }
            f32 v23 = At<f32>(locC, 0x4);
            m27 = v23;
            m40 = a1;
            m41 = m18;
            m36 = m14;
            m26 = m5;
            m20 = m0;
            m38 = m16;
        }
        f32 m89;
        f32 m111;
        u64 m104;
        u64 m128;
        if (!(m27 > 0.0f)) {
            m89 = m20;
            m104 = m38;
            goto tail1;
        }
        {
            Floats3f r13 = Fn_QuatAxis8ECE60(t3);
            At<f32>(loc58, 0x0) = r13.f0;
            At<f32>(loc58, 0x4) = r13.f1;
            At<f32>(loc58, 0x8) = r13.f2;
            Floats3f r14 = Fn_Normalized((loc58 + 0x0));
            f32 v24 = At<f32>((void*)m40, 0x0);
            f32 v25 = At<f32>((void*)m40, 0x4);
            u64 t71 = (u64)(v1 + (u64)(u64)(u32)v0 * (u64)(u64)(u32)0x70u);
            f32 v26 = At<f32>((void*)m40, 0x8);
            f32 v27 = At<f32>(loc68, 0x0);
            f32 v28 = At<f32>(loc68, 0x4);
            f32 v29 = At<f32>((void*)t71, 0xC);
            f32 v30 = At<f32>((void*)t71, 0x10);
            f32 t72 = v25 - v30;
            f32 t73 = v24 - v29;
            f32 v31 = At<f32>(loc68, 0x8);
            f32 v32 = At<f32>((void*)t71, 0x14);
            f32 t74 = r14.f1 * t72;
            f32 t75 = __builtin_elementwise_fma(t73, r14.f0, t74);
            At<f32>(locC, 0x0) = t72;
            At<f32>(locC, 0x4) = t73;
            f32 t76 = t72 * v28;
            f32 t77 = __builtin_elementwise_fma(t73, v27, t76);
            f32 t78 = v26 - v32;
            f32 t79 = __builtin_elementwise_fma(t78, r14.f2, t75);
            f32 t80 = __builtin_elementwise_fma(t78, v31, t77);
            f32 t81 = r14.f0 * t79;
            f32 t82 = r14.f1 * t79;
            f32 t83 = r14.f2 * t79;
            f32 t84 = v27 * t80;
            f32 t85 = v28 * t80;
            f32 t86 = v31 * t80;
            f32 t87 = t81 + t84;
            f32 t88 = t82 + t85;
            At<f32>(loc58, 0x0) = t87;
            At<f32>(loc58, 0x4) = t88;
            f32 t89 = t83 + t86;
            At<f32>(loc58, 0x8) = t89;
            Floats3f r15 = Fn_Normalized((loc58 + 0x0));
            f32 v33 = At<f32>(loc68, 0x0);
            f32 v34 = At<f32>(loc68, 0x4);
            f32 t90 = r15.f1 * v34;
            f32 v35 = At<f32>(loc68, 0x8);
            f32 t91 = __builtin_elementwise_fma(v33, r15.f0, t90);
            f32 t92 = __builtin_elementwise_fma(v35, r15.f2, t91);
            f32 t93 = -1.0f - t92;
            f32 t94 = (t93 >= 0.0f) ? -1.0f : t92;
            f32 t95 = t94 + -1.0f;
            f32 t96 = (t95 >= 0.0f) ? 1.0f : t94;
            f32 r16 = Fn_acosf(t96);
            f32 v36 = G_71013BE4D4;
            f32 t97 = r16 * v36;
            f32 m60;
            f32 m65;
            f32 m58;
            f32 m54;
            f32 m72;
            u64 m67;
            u64 m85;
            if (!(t97 > 30.0f)) {
                m89 = 30.0f;
                m104 = 0x0;
                goto tail1;
            } else {
                f32 t98 = 30.0f - t97;
                f32 t99 = __builtin_elementwise_fma(t98, m27, t97);
                Floats3f r17 = Fn_QuatAxis8ECE60(t3);
                f32 t100 = r15.f1 * r17.f1;
                f32 t101 = __builtin_elementwise_fma(r17.f0, r15.f0, t100);
                f32 t102 = __builtin_elementwise_fma(-(t98), m27, -(t97));
                f32 t103 = __builtin_elementwise_fma(r17.f2, r15.f2, t101);
                f32 t104 = (t103 > 0.0f) ? t102 : t99;
                Floats3f r18 = Fn_QuatAxisX(t3);
                At<f32>(loc40, 0x0) = r18.f0;
                At<f32>(loc40, 0x4) = r18.f1;
                At<f32>(loc40, 0x8) = r18.f2;
                Fn_NormalizedSafe((loc4C + 0x0), (loc40 + 0x0));
                f32 v37 = G_71013BEF24;
                f32 t105 = t104 * v37;
                At<f32>(loc3C, 0x0) = t105;
                Floats4f r20 = Fn_QuatFromAxisAngle((loc4C + 0x0), (loc3C + 0x0));
                At<f32>(loc58, 0x0) = r20.f0;
                At<f32>(loc58, 0x4) = r20.f1;
                At<f32>(loc58, 0x8) = r20.f2;
                At<f32>(loc58, 0xC) = r20.f3;
                Floats3f r21 = Fn_710019CB74((loc58 + 0x0), (loc68 + 0x0));
                u32 v38 = (u32)self->mUnk1DC;
                f32 v39 = At<f32>((void*)m40, 0x0);
                f32 v40 = At<f32>((void*)m40, 0x4);
                u64 t106 = (u64)((v38 == 0x0u) ? (u64)((u64)t71 + 0xC) : (u64)((u64)self + 0x1D0));
                f32 v41 = At<f32>((void*)t106, 0x0);
                f32 v42 = At<f32>((void*)t106, 0x4);
                f32 t107 = v40 - v42;
                f32 v43 = At<f32>((void*)t106, 0x8);
                f32 t108 = v39 - v41;
                f32 v44 = At<f32>((void*)m40, 0x8);
                [[gnu::nodebug]] f32 t109 = t107 * t107;
                f32 t110 = v44 - v43;
                f32 t111 = __builtin_elementwise_fma(t108, t108, t109);
                f32 t112 = __builtin_elementwise_fma(t110, t110, t111);
                At<u64>(locC, 0x14) = (u64)__builtin_bit_cast(u32, t112);
                At<u64>(locC, 0x1C) = 0x0;
                Floats3f r22 = Fn_QuatAxisX(t3);
                At<f32>(loc4C, 0x0) = r22.f0;
                At<f32>(loc4C, 0x4) = r22.f1;
                At<f32>(loc4C, 0x8) = r22.f2;
                Floats3f r23 = Fn_Normalized((loc4C + 0x0));
                f32 v45 = At<f32>(locC, 0x0);
                f32 v46 = At<f32>(locC, 0x4);
                v4f t113 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 t114 = v45 * r23.f1;
                f32 t115 = __builtin_elementwise_fma(v46, r23.f0, t114);
                u64 v47 = At<u64>(locC, 0x14);
                u64 v48 = At<u64>(locC, 0x1C);
                f32 t116 = __builtin_elementwise_fma(t78, r23.f2, t115);
                f32 t117 = __builtin_elementwise_fma(-(t116), t116, __builtin_bit_cast(f32, (u32)v47));
                f32 t118 = r23.f0 * t116;
                v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t113, 0);
                v4f t120 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t119)), vdup_n_f32(0));
                v4f t121 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t119, vdupq_n_f32(0)))), vdup_n_f32(0));
                v4f t122 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t120)), vdup_n_f32(0));
                v4f t123 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t119, t122)), vdup_n_f32(0));
                v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t123)), vdup_n_f32(0));
                f32 t125 = r23.f1 * t116;
                f32 t126 = r23.f2 * t116;
                v4f t127 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t124), vreinterpretq_u32_f32(t121)))), vdup_n_f32(0));
                f32 t128 = t117 * vgetq_lane_f32(t127, 0);
                f32 t129 = r21.f0 * t128;
                f32 t130 = r21.f1 * t128;
                f32 t131 = r21.f2 * t128;
                f32 t132 = t118 + t129;
                f32 t133 = t125 + t130;
                f32 t134 = t126 + t131;
                f32 m45;
                f32 m46;
                f32 m44;
                u64 m52;
                if (((m41 >> 0) & 1) != 0) {
                    m45 = t132;
                    m46 = t133;
                    m44 = t134;
                    m52 = 0x0;
                } else {
                    f32 v49 = At<f32>(loc74, 0x0);
                    f32 v50 = At<f32>(loc74, 0x4);
                    At<u64>(locC, 0x4) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0);
                    At<u64>(locC, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 1);
                    f32 t135 = t133 + v50;
                    f32 t136 = t132 + v49;
                    At<f32>(loc74, 0x0) = t136;
                    At<f32>(loc74, 0x4) = t135;
                    f32 v51 = At<f32>(loc74, 0x8);
                    f32 t137 = t134 + v51;
                    At<f32>(loc74, 0x8) = t137;
                    u64 r24 = Fn_NormalizeInPlace66BAEC((loc74 + 0x0));
                    u64 v52 = At<u64>(locC, 0x4);
                    u64 v53 = At<u64>(locC, 0xC);
                    u64 v54 = At<u64>(locC, 0x14);
                    u64 v55 = At<u64>(locC, 0x1C);
                    v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
                    v4f t139 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t138)), vdup_n_f32(0));
                    v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
                    v4f t141 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t138, t140)), vdup_n_f32(0));
                    v4f t142 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t138, vdupq_n_f32(0)))), vdup_n_f32(0));
                    v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t141)), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t143), vreinterpretq_u32_f32(t142)))), vdup_n_f32(0));
                    f32 t145 = __builtin_bit_cast(f32, (u32)v54) * vgetq_lane_f32(t144, 0);
                    f32 v56 = At<f32>(loc74, 0x0);
                    f32 v57 = At<f32>(loc74, 0x4);
                    f32 v58 = At<f32>(loc74, 0x8);
                    f32 t146 = v56 * t145;
                    f32 t147 = v57 * t145;
                    f32 t148 = t145 * v58;
                    m45 = t146;
                    m46 = t147;
                    m44 = t148;
                    m52 = r24;
                }
                At<f32>(loc74, 0x0) = m45;
                At<f32>(loc74, 0x4) = m46;
                f32 v59 = At<f32>((void*)t71, 0xC);
                f32 v60 = At<f32>((void*)t71, 0x10);
                At<f32>(loc74, 0x8) = m44;
                f32 t149 = m46 + v60;
                f32 t150 = m45 + v59;
                f32 v61 = At<f32>((void*)t71, 0x14);
                f32 t151 = m44 + v61;
                m60 = t150;
                m65 = t149;
                m58 = t151;
                m54 = m44;
                m67 = m52;
                goto tail2;
            }
            tail2:;
            {
                u64 v62 = At<u64>((void*)m40, 0x0);
                u32 v63 = At<u32>((void*)m40, 0x8);
                self->mUnk1D0 = v62;
                u32 v64 = (u32)self->mUnk1DC;
                self->mUnk1D8 = v63;
                if (!(v64 != 0)) {
                    self->mUnk1DC = 0x1;
                }
                u64 v65 = self->mUnk1A0;
                u64 v66 = self->mUnk38;
                u32 v67 = At<u32>((void*)v65, 0xB8);
                u64 t152 = (u64)((u64)v67 & 0x7FFull);
                u64 t153 = (u64)&((f32*)(v66))[t152];
                At<f32>((void*)t153, 0x0) = m60;
                At<f32>((void*)t153, 0x4) = m65;
                At<f32>((void*)t153, 0x8) = m58;
                u64 v68 = self->mUnk1A0;
                u32 v69 = At<u32>((void*)v68, 0xCC);
                if (!(((v69 >> 30) & 1) == 0)) {
                    u64 v70 = self->mUnk38;
                    u64 t154 = (u64)((u64)v69 & 0x7FFull);
                    u64 t155 = (u64)&((f32*)(v70))[t154];
                    u64 v71 = At<u64>(loc74, 0x0);
                    At<u64>((void*)t155, 0x0) = v71;
                    u32 v72 = At<u32>(loc74, 0x8);
                    At<u32>((void*)t155, 0x8) = v72;
                    u64 v73 = self->mUnk1A0;
                    u64 v74 = self->mUnk38;
                    u32 v75 = At<u32>((void*)v73, 0xC4);
                    u64 t156 = (u64)((u64)v75 & 0x7FFull);
                    u64 t157 = (u64)&((f32*)(v74))[t156];
                    At<f32>((void*)t157, 0x0) = m60;
                    At<f32>((void*)t157, 0x4) = m65;
                    At<f32>((void*)t157, 0x8) = m58;
                }
                m72 = m54;
                m85 = m67;
            }
            m111 = m72;
            m128 = m85;
            goto tail4;
        }
        tail1:;
        {
            f32 v76 = At<f32>(locC, 0x14);
            if (!(((m41 >> 0) & 1) == 0)) {
                m133 = m89;
                m151 = m104;
                goto tail0;
            }
            u64 v77 = At<u64>((void*)m40, 0x0);
            u32 v78 = At<u32>((void*)m40, 0x8);
            self->mUnk1D0 = v77;
            u32 v79 = (u32)self->mUnk1DC;
            self->mUnk1D8 = v78;
            if (!(v79 != 0)) {
                self->mUnk1DC = 0x1;
            }
            u64 v80 = self->mUnk1A0;
            u64 v81 = self->mUnk38;
            u32 v82 = At<u32>((void*)v80, 0xB8);
            u64 t158 = (u64)((u64)v82 & 0x7FFull);
            u64 t159 = (u64)&((f32*)(v81))[t158];
            At<f32>((void*)t159, 0x0) = v76;
            At<f32>((void*)t159, 0x4) = m36;
            At<f32>((void*)t159, 0x8) = m26;
            u64 v83 = self->mUnk1A0;
            u32 v84 = At<u32>((void*)v83, 0xCC);
            if (!(((v84 >> 30) & 1) == 0)) {
                u64 v85 = self->mUnk38;
                u64 t160 = (u64)((u64)v84 & 0x7FFull);
                u64 t161 = (u64)&((f32*)(v85))[t160];
                u64 v86 = At<u64>(loc74, 0x0);
                At<u64>((void*)t161, 0x0) = v86;
                u32 v87 = At<u32>(loc74, 0x8);
                At<u32>((void*)t161, 0x8) = v87;
                u64 v88 = self->mUnk1A0;
                u64 v89 = self->mUnk38;
                u32 v90 = At<u32>((void*)v88, 0xC4);
                u64 t162 = (u64)((u64)v90 & 0x7FFull);
                u64 t163 = (u64)&((f32*)(v89))[t162];
                At<f32>((void*)t163, 0x0) = v76;
                At<f32>((void*)t163, 0x4) = m36;
                At<f32>((void*)t163, 0x8) = m26;
            }
            m111 = m89;
            m128 = m104;
        }
        tail4:;
        m165 = m111;
        m183 = m128;
        goto tail5;
    }
    tail0:;
    {
        self->mUnk1DC = 0x0;
        m165 = m133;
        m183 = m151;
    }
    tail5:;
    return m165;
}
