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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE538 __asm__("g_71013BE538");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB94EF0 {
    u64 mUnk00;  // 0x00
};

u32 GetB94EF0(ObjB94EF0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100B94EF0
u32 GetB94EF0(ObjB94EF0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(4) u8 locC[0x24];
    alignas(16) u8 loc30[0x120];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*, void*, void*))v1)(a4, a2, (u8*)a2 + 0x10);
    u32 m42;
    if (!((((u32)r0 >> 0) & 1) != 0)) {
        goto tail0;
    }
    {
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0x38);
        Floats3f r1 = ((Floats3f (*)(void*, void*))v3)(self, a1);
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x38);
        Floats3f r2 = ((Floats3f (*)(void*, u64))v5)(a2, a3);
        f32 t0 = r1.f0 - r2.f0;
        u32 t1 = __builtin_bit_cast(u32, t0);
        f32 m29;
        u32 m35;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m29 = 0.0f;
            goto tail1;
        } else {
            f32 t2 = r1.f1 - r2.f1;
            u32 t3 = __builtin_bit_cast(u32, t2);
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m29 = 0.0f;
                goto tail1;
            } else {
                f32 t4 = r1.f2 - r2.f2;
                u32 t5 = __builtin_bit_cast(u32, t4);
                if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                    m29 = 0.0f;
                    goto tail1;
                } else {
                    f32 t6 = t2 * t2;
                    f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                    At<u64>(locC, 0x14) = (u64)__builtin_bit_cast(u32, t4);
                    At<u64>(locC, 0x1C) = 0x0;
                    f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                    f32 v6 = G_71013BE960;
                    if (!(t8 >= v6)) {
                        m29 = 0.0f;
                        goto tail1;
                    } else {
                        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                        At<u64>(locC, 0x4) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
                        At<u64>(locC, 0xC) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
                        Fn_memset((loc30 + 0xC), 0x0, 0x50);
                        u64 v7 = At<u64>(locC, 0x4);
                        u64 v8 = At<u64>(locC, 0xC);
                        u64 v9 = At<u64>(locC, 0x14);
                        u64 v10 = At<u64>(locC, 0x1C);
                        f32 v11 = At<f32>(a1, 0xC);
                        f32 v12 = At<f32>(a1, 0x1C);
                        f32 v13 = At<f32>(a1, 0x2C);
                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))))), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t11)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vpadd_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8)))), 1));
                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t23 = vmulxq_laneq_f32(t21, t22, 0);
                        At<f32>(loc30, 0x8) = vgetq_lane_f32(t23, 2);
                        u64 v14 = At<u64>(a2, 0x0);
                        At<f64>(loc30, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
                        u64 v15 = At<u64>((void*)v14, 0x40);
                        Floats3f r4 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32))v15)(a2, a3, (loc30 + 0x0), vgetq_lane_f32(t23, 0), vgetq_lane_f32(t20, 0), vgetq_lane_f32(t18, 0), vgetq_lane_f32(t21, 0));
                        u64 v16 = self->mUnk00;
                        f32 v17 = At<f32>(loc30, 0x0);
                        f32 v18 = At<f32>(loc30, 0x4);
                        f32 v19 = At<f32>(loc30, 0x8);
                        u64 v20 = At<u64>((void*)v16, 0x40);
                        f32 t24 = -(v18);
                        f32 t25 = -(v17);
                        f32 t26 = -(v19);
                        At<f32>(loc30, 0x68) = t25;
                        At<f32>(loc30, 0x6C) = t24;
                        At<f32>(loc30, 0x70) = t26;
                        Floats3f r5 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32))v20)(self, a1, (loc30 + 0x68), t25, t24, t26);
                        f32 t27 = r5.f0 - v11;
                        f32 t28 = r5.f1 - v12;
                        u64 v21 = (u64)(s32)At<u32>(loc30, 0x4C);
                        f32 t29 = r5.f2 - v13;
                        At<f32>(locC, 0x14) = v11;
                        At<f32>(locC, 0x4) = v12;
                        f32 t30 = r4.f0 - t27;
                        f32 t31 = r4.f1 - t28;
                        f32 t32 = r4.f2 - t29;
                        f32 t33 = v11 - t30;
                        f32 t34 = v12 - t31;
                        f32 t35 = v13 - t32;
                        At<f32>(loc30, 0x68) = t33;
                        At<f32>(loc30, 0x6C) = t34;
                        At<f32>(loc30, 0x70) = t35;
                        if ((u32)v21 == 0) {
                            goto tail5;
                        }
                        {
                            u64 t36 = (u64)(v21 << 4);
                            u64 l0 = t36;
                            u64 l1 = (u64)(u64)(loc30 + 0x14);
                            for (;;) {
                                f32 v22 = At<f32>((void*)l1, -0x8);
                                if (v22 == t30) {
                                    f32 v23 = At<f32>((void*)l1, -0x4);
                                    if (!(v23 == t31)) {
                                        goto tail6;
                                    } else {
                                        f32 v24 = At<f32>((void*)l1, 0x0);
                                        if (!(v24 == t32)) {
                                            goto tail6;
                                        } else {
                                            break;
                                        }
                                    }
                                } else {
                                    goto tail6;
                                }
                                tail6:;
                                {
                                    u64 t37 = (u64)(l0 - 0x10ull);
                                    if (l0 != 0x10ull) {
                                        u64 nl0 = t37;
                                        u64 nl1 = (u64)((u64)l1 + 0x10);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        goto tail5;
                                    }
                                }
                            }
                            goto tail9;
                        }
                        tail5:;
                        {
                            u64 t38 = (u64)((u64)(u64)((loc30 + 0xC)) + (v21 << 4));
                            At<f32>((void*)t38, 0x0) = t30;
                            At<f32>((void*)t38, 0x4) = t31;
                            At<f32>((void*)t38, 0x8) = t32;
                            u32 v25 = At<u32>(loc30, 0x4C);
                            u32 t39 = (u32)(v25 + 0x1u);
                            At<u32>(loc30, 0x4C) = t39;
                        }
                        tail9:;
                        f32 v26 = At<f32>(locC, 0x14);
                        f32 v27 = At<f32>(locC, 0x4);
                        f32 v28 = G_71013BE538;
                        At<f32>(loc30, 0x58) = v13;
                        At<f32>(loc30, 0x50) = v26;
                        At<f32>(loc30, 0x54) = v27;
                        At<f32>(locC, 0x0) = v28;
                        f32 l2 = v28;
                        f32 l3 = v26;
                        f32 l4 = v27;
                        f32 l5 = v13;
                        f32 l6 = 0.0f;
                        u64 l7 = 0x0;
                        for (;;) {
                        cont1:;
                            u32 v29 = At<u32>(loc30, 0x4C);
                            if (v29 == 0x4u) {
                                m29 = l6;
                                goto tail1;
                            } else {
                                f32 v30 = At<f32>(loc30, 0x68);
                                f32 v31 = At<f32>(loc30, 0x6C);
                                f32 t40 = v31 * v31;
                                f32 v32 = At<f32>(locC, 0x0);
                                f32 t41 = __builtin_elementwise_fma(v30, v30, t40);
                                f32 v33 = At<f32>(loc30, 0x70);
                                f32 t42 = __builtin_elementwise_fma(v33, v33, t41);
                                if (t42 <= v32) {
                                    m29 = l6;
                                    goto tail1;
                                } else {
                                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 v34 = At<f64>(loc30, 0x68);
                                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                    v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t44)), vdup_n_f32(0));
                                    v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
                                    v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                    v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                    v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                    v4f t56 = vmulxq_laneq_f32(t47, t55, 0);
                                    At<f32>(loc30, 0x70) = vgetq_lane_f32(t56, 2);
                                    u64 v35 = At<u64>(a2, 0x0);
                                    At<f64>(loc30, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
                                    u64 v36 = At<u64>((void*)v35, 0x40);
                                    Floats3f r6 = ((Floats3f (*)(void*, u64, void*, f32, f32, f32, f32, f32, f32))v36)(a2, a3, (loc30 + 0x68), vgetq_lane_f32(t56, 0), vgetq_lane_f32(t55, 0), vgetq_lane_f32(t48, 0), vgetq_lane_f32(t52, 0), vgetq_lane_f32(t51, 0), JUNK_S(5));
                                    u64 v37 = self->mUnk00;
                                    f32 v38 = At<f32>(loc30, 0x68);
                                    f32 v39 = At<f32>(loc30, 0x6C);
                                    f32 v40 = At<f32>(loc30, 0x70);
                                    u64 v41 = At<u64>((void*)v37, 0x40);
                                    f32 t57 = -(v39);
                                    f32 t58 = -(v38);
                                    f32 t59 = -(v40);
                                    At<f32>(loc30, 0x5C) = t58;
                                    At<f32>(loc30, 0x60) = t57;
                                    At<f32>(loc30, 0x64) = t59;
                                    Floats3f r7 = ((Floats3f (*)(void*, void*, void*, f32, f32, f32))v41)(self, a1, (loc30 + 0x5C), t58, t57, t59);
                                    f32 v42 = At<f32>(locC, 0x14);
                                    f32 t60 = r7.f2 - v13;
                                    f32 t61 = r7.f0 - v42;
                                    f32 v43 = At<f32>(locC, 0x4);
                                    f32 t62 = r6.f2 - t60;
                                    u32 v44 = At<u32>(loc30, 0x4C);
                                    f32 t63 = r7.f1 - v43;
                                    f32 t64 = r6.f0 - t61;
                                    f32 t65 = l5 - t62;
                                    f32 t66 = r6.f1 - t63;
                                    f32 t67 = l3 - t64;
                                    f32 t68 = l4 - t66;
                                    f32 v45 = At<f32>(loc30, 0x68);
                                    f32 v46 = At<f32>(loc30, 0x6C);
                                    f32 t69 = v46 * t68;
                                    f32 v47 = At<f32>(loc30, 0x70);
                                    f32 t70 = __builtin_elementwise_fma(v45, t67, t69);
                                    f32 t71 = __builtin_elementwise_fma(v47, t65, t70);
                                    if (v44 == 0) {
                                        goto tail10;
                                    } else {
                                        u64 t72 = (u64)(s32)v44;
                                        u64 t73 = (u64)(t72 << 4);
                                        u64 l8 = (u64)(u64)(loc30 + 0x14);
                                        u64 l9 = t73;
                                        for (;;) {
                                            f32 v48 = At<f32>((void*)l8, -0x8);
                                            if (v48 == t64) {
                                                f32 v49 = At<f32>((void*)l8, -0x4);
                                                if (!(v49 == t66)) {
                                                    goto tail11;
                                                } else {
                                                    f32 v50 = At<f32>((void*)l8, 0x0);
                                                    if (!(v50 == t62)) {
                                                        goto tail11;
                                                    } else {
                                                        f32 m8;
                                                        f32 m6;
                                                        f32 m5;
                                                        f32 m7;
                                                        if (t71 > 0.0f) {
                                                            f32 v51 = At<f32>(a5, 0x0);
                                                            f32 v52 = At<f32>(a5, 0x4);
                                                            f32 t74 = v46 * v52;
                                                            f32 v53 = At<f32>(a5, 0x8);
                                                            f32 t75 = __builtin_elementwise_fma(v45, v51, t74);
                                                            f32 t76 = __builtin_elementwise_fma(v47, v53, t75);
                                                            if (t76 >= -1.1920928955078125e-07f) {
                                                                goto tail0;
                                                            } else {
                                                                f32 t77 = t71 / t76;
                                                                f32 t78 = l6 - t77;
                                                                f32 t79 = v51 * t78;
                                                                f32 t80 = v52 * t78;
                                                                f32 t81 = v53 * t78;
                                                                m8 = t81;
                                                                m6 = t80;
                                                                m5 = t79;
                                                                m7 = t78;
                                                                goto tail13;
                                                            }
                                                        } else {
                                                            f32 v54 = At<f32>(a5, 0x8);
                                                            f32 t82 = __builtin_elementwise_fma(l6, 1.1920928955078125e-07f, 1.1920928955078125e-07f);
                                                            f32 t83 = l6 + t82;
                                                            f32 v55 = At<f32>(a5, 0x0);
                                                            f32 v56 = At<f32>(a5, 0x4);
                                                            f32 t84 = t83 * v55;
                                                            f32 t85 = t83 * v56;
                                                            f32 t86 = t83 * v54;
                                                            m8 = t86;
                                                            m6 = t85;
                                                            m5 = t84;
                                                            m7 = t83;
                                                            goto tail13;
                                                        }
                                                        tail13:;
                                                        {
                                                            f32 t87 = v13 + m8;
                                                            f32 v57 = At<f32>(locC, 0x4);
                                                            f32 t88 = v57 + m6;
                                                            f32 v58 = At<f32>(locC, 0x14);
                                                            f32 t89 = v58 + m5;
                                                            u32 t90 = (u32)(v44 - 0x1u);
                                                            At<f32>(loc30, 0x50) = t89;
                                                            At<f32>(loc30, 0x54) = t88;
                                                            At<f32>(loc30, 0x58) = t87;
                                                            if (t90 > 0x3u) {
                                                                goto tail15;
                                                            } else {
                                                                switch (t90) {
                                                                case 3:
                                                                    {
                                                                        u64 r8 = Fn_Init32BDC((loc30 + 0xC), (loc30 + 0x68));
                                                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                                                            m29 = m7;
                                                                            goto tail1;
                                                                        } else {
                                                                            goto tail15;
                                                                        }
                                                                    }
                                                                case 1:
                                                                    {
                                                                        u64 r9 = Fn_Init32078((loc30 + 0xC), (loc30 + 0x68));
                                                                        if ((((u32)r9 >> 0) & 1) == 0) {
                                                                            goto tail15;
                                                                        } else {
                                                                            m29 = m7;
                                                                            goto tail1;
                                                                        }
                                                                    }
                                                                case 2:
                                                                    {
                                                                        u64 r10 = Fn_710003225C((loc30 + 0xC), (loc30 + 0x68));
                                                                        if ((((u32)r10 >> 0) & 1) == 0) {
                                                                            goto tail15;
                                                                        } else {
                                                                            m29 = m7;
                                                                            goto tail1;
                                                                        }
                                                                    }
                                                                case 0:
                                                                    {
                                                                        f32 v59 = At<f32>(loc30, 0xC);
                                                                        f32 v60 = At<f32>(loc30, 0x10);
                                                                        f32 t91 = t88 - v60;
                                                                        f32 v61 = At<f32>(loc30, 0x14);
                                                                        f32 t92 = t89 - v59;
                                                                        At<f32>(loc30, 0x68) = t92;
                                                                        At<f32>(loc30, 0x6C) = t91;
                                                                        f32 t93 = t87 - v61;
                                                                        At<f32>(loc30, 0x70) = t93;
                                                                        goto tail15;
                                                                    }
                                                                }
                                                            }
                                                            tail15:;
                                                            {
                                                                u32 t94 = (u32)((u32)l7 + 0x1u);
                                                                if (t94 != 0x62u) {
                                                                    f32 nl3 = t89;
                                                                    f32 nl4 = t88;
                                                                    f32 nl5 = t87;
                                                                    f32 nl6 = m7;
                                                                    u64 nl7 = (u64)t94;
                                                                    l3 = nl3;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    l6 = nl6;
                                                                    l7 = nl7;
                                                                    goto cont1;
                                                                } else {
                                                                    goto tail0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                goto tail11;
                                            }
                                            tail11:;
                                            {
                                                u64 t95 = (u64)(l9 - 0x10ull);
                                                if (l9 != 0x10ull) {
                                                    u64 nl8 = (u64)((u64)l8 + 0x10);
                                                    u64 nl9 = t95;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    goto tail10;
                                                }
                                            }
                                        }
                                    }
                                    tail10:;
                                    {
                                        u64 t96 = (u64)((u64)(u64)((loc30 + 0xC)) + ((u64)(s32)v44 << 4));
                                        At<f32>((void*)t96, 0x0) = t64;
                                        At<f32>((void*)t96, 0x4) = t66;
                                        At<f32>((void*)t96, 0x8) = t62;
                                        u32 v62 = At<u32>(loc30, 0x4C);
                                        u32 t97 = (u32)(v62 + 0x1u);
                                        At<u32>(loc30, 0x4C) = t97;
                                        f32 m18;
                                        f32 m19;
                                        f32 m20;
                                        f32 m21;
                                        if (t71 > 0.0f) {
                                            f32 v63 = At<f32>(a5, 0x0);
                                            f32 v64 = At<f32>(a5, 0x4);
                                            [[gnu::nodebug]] f32 t98 = v46 * v64;
                                            f32 v65 = At<f32>(a5, 0x8);
                                            f32 t99 = __builtin_elementwise_fma(v45, v63, t98);
                                            f32 t100 = __builtin_elementwise_fma(v47, v65, t99);
                                            if (t100 >= -1.1920928955078125e-07f) {
                                                goto tail0;
                                            } else {
                                                f32 t101 = t71 / t100;
                                                f32 t102 = l6 - t101;
                                                f32 t103 = v63 * t102;
                                                f32 t104 = v64 * t102;
                                                f32 t105 = v65 * t102;
                                                f32 t106 = v13 + t105;
                                                f32 v66 = At<f32>(locC, 0x4);
                                                f32 t107 = v66 + t104;
                                                f32 v67 = At<f32>(locC, 0x14);
                                                f32 t108 = v67 + t103;
                                                m18 = t108;
                                                m19 = t107;
                                                m20 = t106;
                                                m21 = t102;
                                                goto tail19;
                                            }
                                        } else {
                                            m18 = l3;
                                            m19 = l4;
                                            m20 = l5;
                                            m21 = l6;
                                            goto tail19;
                                        }
                                        tail19:;
                                        {
                                            u32 t109 = (u32)(t97 - 0x1u);
                                            At<f32>(loc30, 0x50) = m18;
                                            At<f32>(loc30, 0x54) = m19;
                                            At<f32>(loc30, 0x58) = m20;
                                            if (t109 > 0x3u) {
                                                goto tail21;
                                            } else {
                                                switch (t109) {
                                                case 3:
                                                    {
                                                        u64 r11 = Fn_Init32BDC((loc30 + 0xC), (loc30 + 0x68));
                                                        if ((((u32)r11 >> 0) & 1) != 0) {
                                                            m29 = m21;
                                                            goto tail1;
                                                        } else {
                                                            goto tail21;
                                                        }
                                                    }
                                                case 1:
                                                    {
                                                        u64 r12 = Fn_Init32078((loc30 + 0xC), (loc30 + 0x68));
                                                        if ((((u32)r12 >> 0) & 1) == 0) {
                                                            goto tail21;
                                                        } else {
                                                            m29 = m21;
                                                            goto tail1;
                                                        }
                                                    }
                                                case 2:
                                                    {
                                                        u64 r13 = Fn_710003225C((loc30 + 0xC), (loc30 + 0x68));
                                                        if ((((u32)r13 >> 0) & 1) == 0) {
                                                            goto tail21;
                                                        } else {
                                                            m29 = m21;
                                                            goto tail1;
                                                        }
                                                    }
                                                case 0:
                                                    {
                                                        f32 v68 = At<f32>(loc30, 0xC);
                                                        f32 v69 = At<f32>(loc30, 0x10);
                                                        f32 t110 = m19 - v69;
                                                        f32 v70 = At<f32>(loc30, 0x14);
                                                        f32 t111 = m18 - v68;
                                                        At<f32>(loc30, 0x68) = t111;
                                                        At<f32>(loc30, 0x6C) = t110;
                                                        f32 t112 = m20 - v70;
                                                        At<f32>(loc30, 0x70) = t112;
                                                        goto tail21;
                                                    }
                                                }
                                            }
                                            tail21:;
                                            {
                                                u32 t113 = (u32)((u32)l7 + 0x1u);
                                                if (t113 != 0x62u) {
                                                    f32 nl3 = m18;
                                                    f32 nl4 = m19;
                                                    f32 nl5 = m20;
                                                    f32 nl6 = m21;
                                                    u64 nl7 = (u64)t113;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    goto tail0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail1:;
        {
            f32 v71 = At<f32>(a6, 0x0);
            if (!(m29 < v71)) {
                goto tail0;
            }
            f32 t114 = __builtin_fabsf(m29);
            At<f32>(a6, 0x0) = m29;
            f32 v72 = G_71013BEEAC;
            u32 t115 = (u32)((!(t114 < v72)) ? 0x2u : 0x0u + 1);
            m35 = t115;
        }
        m42 = m35;
        goto tail24;
    }
    tail0:;
    {
        m42 = 0x0;
    }
    tail24:;
    return m42;
}
