// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Init14E194(void*, void*, u32, u64, f32, f32) __asm__("_Z10Init14E194P9Obj14E194Phmjff");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjB9D514 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 InitB9D514(ObjB9D514* self, u8* a1, u64 a2, u8* a3, u64 a4);

// 0x7100B9D514
u64 InitB9D514(ObjB9D514* self, u8* a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x20];
    u64 v0 = self->mUnk18;
    At<u32>(loc20, 0x18) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    u64 r0 = ((u64 (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc20 + 0x18));
    f32 v3 = At<f32>(loc20, 0x18);
    u64 m135;
    if (v3 == 0.0f) {
        m135 = r0;
    } else {
        u64 v4 = self->mUnk20;
        f32 t0 = v3 + v3;
        At<u32>(loc20, 0x14) = 0x0;
        u64 v5 = At<u64>((void*)v4, 0x0);
        At<f32>(loc20, 0x18) = t0;
        u64 v6 = At<u64>((void*)v5, 0x28);
        ((void (*)(u64, void*, u64, void*, f32))v6)(v4, a1, (u64)(u32)a2, (loc20 + 0x14), t0);
        u64 v7 = At<u64>(a3, 0x8);
        u64 t1 = (u64)(v7 & 0xFFFFFFFFull);
        At<u64>(loc0, 0x18) = t1;
        u64 t2 = (u64)(v7 << 32);
        u64 m1;
        if ((u64)a4 == 0) {
            u64 t3 = (u64)((s64)t2 >> 30);  // cold
            u64 t4 = (u64)(t3 + 0xFull);  // cold
            u64 t5 = (u64)(t4 & 0xFFFFFFFFFFFFFFF0ull);  // cold
            u8* vla0 = (u8*)__builtin_alloca(t5);  // cold
            m1 = (u64)(u64)vla0;  // cold
        } else {
            m1 = a4;
        }
        u64 t6 = (u64)((s64)t2 >> 32);
        At<u64>(loc20, 0x0) = m1;
        At<u64>(loc20, 0x8) = t6;
        void* m20;
        u64 m21;
        if ((u32)a2 != 0) {
            m20 = a1;
            m21 = v7;
        } else {
            u32 v8 = (u32)At<u8>(a1, 0x60);
            u64 m10;
            if (v8 != 0) {
                u64 t7 = (u64)((s64)t2 >> 30);  // warm 1
                Fn_memset(m1, 0x0, t7);  // warm 1
                f32 v9 = At<f32>(loc20, 0x14);  // warm 1
                f32 v10 = At<f32>(loc20, 0x18);  // warm 1
                u32 t8 = (u32)((u32)v7 - 0x1u);  // warm 1
                Fn_Init14E194(a1, (loc20 + 0x0), 0x0, (u64)t8, v10, v9);  // warm 1
                u64 v11 = At<u64>(a3, 0x8);  // warm 1
                u64 t9 = (u64)(v11 & 0xFFFFFFFFull);  // warm 1
                At<u64>(loc0, 0x18) = t9;  // warm 1
                m10 = v11;  // warm 1
            } else {
                m10 = v7;
            }
            m20 = a1;
            m21 = m10;
        }
        u64 v12 = self->mUnk28;
        u64 v13 = self->mUnk30;
        u32 m31;
        u64 m28;
        if (v12 == 0) {
            m31 = 0x0;
            m28 = v12;
        } else {
            u64 v14 = At<u64>((void*)v12, 0x0);
            u32 v15 = At<u32>((void*)m20, 0x7C);
            At<u32>(loc20, 0x1C) = 0x0;
            u64 v16 = At<u64>((void*)v14, 0x28);
            u64 r4 = ((u64 (*)(u64, void*, u64, void*))v16)(v12, m20, (u64)v15, (loc20 + 0x1C));
            f32 v17 = At<f32>(loc20, 0x1C);
            f32 t10 = -(v17);
            f32 t11 = __builtin_bit_cast(f32, (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10));
            f32 t12 = (f32)__builtin_bit_cast(s32, t11);
            f32 t13 = t10 - t12;
            f32 t14 = t13 + 1.0f;
            f32 t15 = (t13 < 0.0f) ? t14 : t13;
            f32 t16 = (f32)(s32)(u32)m21;
            f32 t17 = t15 * t16;
            u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
            m31 = t18;
            m28 = r4;
        }
        u64 m116;
        if (v13 == 0) {
            if (!((s32)(u32)m21 <= (s32)0x0u)) {
                if (m31 == 0) {
                    u64 l0 = 0x0;  // warm 1
                    u64 l1 = 0x0;  // warm 1
                    u64 l2 = 0x0;  // warm 1
                    for (;;) {  // warm 1
                        u64 t19 = (u64)((s64)l1 >> 30);  // warm 1
                        u64 t20 = (u64)(l1 + 0x100000000ull);  // warm 1
                        u64 t21 = (u64)((u8*)m1) + t19;  // warm 1
                        f32 v18 = At<f32>((void*)t21, 0x0);  // warm 1
                        u64 v19 = At<u64>(a3, 0x0);  // warm 1
                        u64 t22 = (u64)&((f32*)((u8*)v19))[l2];  // warm 1
                        f32 v20 = At<f32>((void*)t22, 0x0);  // warm 1
                        f32 t23 = v18 + v20;  // warm 1
                        u64 t24 = (u64)&((f32*)((u8*)v19))[l2];  // warm 1
                        At<f32>((void*)t24, 0x0) = t23;  // warm 1
                        u64 v21 = At<u64>(loc0, 0x18);  // warm 1
                        if (v21 != (u64)((u64)l2 + 0x1)) {  // warm 1
                            u64 nl0 = v21;  // warm 1
                            u64 nl1 = t20;  // warm 1
                            u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            l2 = nl2;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                } else {
                    u64 l3 = 0x0;
                    for (;;) {
                        u32 t25 = (u32)(m31 + (u32)l3);
                        u32 t26 = (u32)((u32)m21 == 0 ? 0 : ((s32)t25 == (u32)1 << 31 && (s32)(u32)m21 == -1) ? (s32)t25 : (s32)t25 / (s32)(u32)m21);
                        u32 t27 = (u32)(t25 - t26 * (u32)m21);
                        u64 t28 = (u64)&((f32*)((u8*)m1))[(u64)(s32)t27];
                        f32 v22 = At<f32>((void*)t28, 0x0);
                        u64 v23 = At<u64>(a3, 0x0);
                        u64 t29 = (u64)&((f32*)((u8*)v23))[l3];
                        f32 v24 = At<f32>((void*)t29, 0x0);
                        f32 t30 = v22 + v24;
                        u64 t31 = (u64)&((f32*)((u8*)v23))[l3];
                        At<f32>((void*)t31, 0x0) = t30;
                        u64 v25 = At<u64>(loc0, 0x18);
                        if (v25 != (u64)((u64)l3 + 0x1)) {
                            l3 = (u64)((u64)l3 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m116 = m28;
        } else {
            u32 t32 = (u32)((u32)m21 - 0x1u);
            v4f t33 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t34 = (f32)(s32)t32;
            At<u32>((void*)m20, 0x94) = 0x0;
            At<u32>((void*)m20, 0x98) = t32;
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t33), 1);
            At<f32>((void*)m20, 0x9C) = t34;
            f32 m54;
            u64 m99;
            if ((u32)m21 == 0x1000001u) {
                At<u64>((void*)m20, 0xA4) = 0x0;
                At<u32>((void*)m20, 0xA0) = 0x0;
                m54 = t34;
                goto tail0;
            }
            {
                f32 m53;
                if ((u32)m21 == 0x1u) {
                    m53 = 1.0f;
                } else {
                    m53 = t34;
                }
                u64 v26 = At<u64>(loc0, 0x0);
                u64 v27 = At<u64>(loc0, 0x8);
                v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
                v4f t36 = vcombine_f32(vrecpe_f32(vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t36), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t39)), vdup_n_f32(0));
                f32 t41 = 0.0f * vgetq_lane_f32(t40, 0);
                f32 t42 = 0.0f - t41;
                f32 t43 = (t42 >= 0.0f) ? 0.0f : t41;
                f32 t44 = t43 + -1.0f;
                f32 t45 = (t44 >= 0.0f) ? 1.0f : t43;
                f32 t46 = t45 * 100.0f;
                f32 t47 = __builtin_bit_cast(f32, (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46));
                u32 t48 = (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46);
                f32 t49 = (f32)__builtin_bit_cast(s32, t47);
                At<u32>((void*)m20, 0xA0) = t48;
                f32 t50 = t46 - t49;
                At<f32>((void*)m20, 0xA4) = t45;
                At<f32>((void*)m20, 0xA8) = t50;
                if (!((s32)(u32)m21 <= (s32)0x0u)) {
                    m54 = t45;
                    goto tail0;
                }
                m99 = m28;
                goto tail1;
            }
            tail0:;
            {
                u64 m85;
                if (m31 == 0) {
                    u64 m66;
                    f32 l4 = m54;
                    u64 l5 = m28;
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 t51 = (u64)&((f32*)((u8*)m1))[l6];
                        f32 v28 = At<f32>((void*)t51, 0x0);
                        At<u32>(loc20, 0x1C) = 0x3F800000;
                        u32 v29 = At<u32>((void*)m20, 0x98);
                        f32 m59;
                        if (v29 == 0x1000000u) {
                            At<u32>((void*)m20, 0xA4) = 0x0;
                            m59 = 0.0f;
                        } else {
                            f32 m58;
                            if (v29 == 0) {
                                m58 = 1.0f;
                            } else {
                                f32 v30 = At<f32>((void*)m20, 0x9C);
                                m58 = v30;
                            }
                            u64 v31 = At<u64>(loc0, 0x0);
                            u64 v32 = At<u64>(loc0, 0x8);
                            f32 t52 = (f32)(s32)(u32)l6;
                            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m58, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
                            v4f t54 = vcombine_f32(vrecpe_f32(vget_low_f32(t53)), vdup_n_f32(0));
                            v4f t55 = vcombine_f32(vrecps_f32(vget_low_f32(t54), vget_low_f32(t53)), vdup_n_f32(0));
                            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t55)), vdup_n_f32(0));
                            v4f t57 = vcombine_f32(vrecps_f32(vget_low_f32(t56), vget_low_f32(t53)), vdup_n_f32(0));
                            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t57)), vdup_n_f32(0));
                            f32 t59 = t52 * vgetq_lane_f32(t58, 0);
                            f32 t60 = 0.0f - t59;
                            f32 t61 = (t60 >= 0.0f) ? 0.0f : t59;
                            f32 t62 = t61 + -1.0f;
                            f32 t63 = (t62 >= 0.0f) ? 1.0f : t61;
                            At<f32>((void*)m20, 0xA4) = t63;
                            f32 t64 = t63 * 100.0f;
                            m59 = t64;
                        }
                        f32 t65 = __builtin_bit_cast(f32, (u32)(m59 != m59 ? 0 : m59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m59));
                        u32 t66 = (u32)(m59 != m59 ? 0 : m59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m59);
                        At<u32>((void*)m20, 0xA0) = t66;
                        f32 t67 = (f32)__builtin_bit_cast(s32, t65);
                        f32 t68 = m59 - t67;
                        At<f32>((void*)m20, 0xA8) = t68;
                        u64 v33 = At<u64>((void*)v13, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x28);
                        u64 r5 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32))v34)(v13, m20, 0x0, (loc20 + 0x1C), t68, t67, JUNK_S(2), JUNK_S(3));
                        u64 v35 = At<u64>(a3, 0x0);
                        f32 v36 = At<f32>(loc20, 0x1C);
                        u64 t69 = (u64)&((f32*)((u8*)v35))[l6];
                        f32 v37 = At<f32>((void*)t69, 0x0);
                        f32 t70 = __builtin_elementwise_fma(v28, v36, v37);
                        u64 t71 = (u64)&((f32*)((u8*)v35))[l6];
                        At<f32>((void*)t71, 0x0) = t70;
                        u64 v38 = At<u64>(loc0, 0x18);
                        if (v38 != (u64)((u64)l6 + 0x1)) {
                            f32 nl4 = t70;
                            u64 nl5 = r5;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m66 = r5;
                            break;
                        }
                    }
                    m85 = m66;
                } else {
                    u64 m77;
                    f32 l7 = m54;
                    u64 l8 = m28;
                    u64 l9 = 0x0;
                    for (;;) {
                        u32 t72 = (u32)(m31 + (u32)l9);
                        At<u32>(loc20, 0x1C) = 0x3F800000;
                        u32 t73 = (u32)((u32)m21 == 0 ? 0 : ((s32)t72 == (u32)1 << 31 && (s32)(u32)m21 == -1) ? (s32)t72 : (s32)t72 / (s32)(u32)m21);
                        u32 t74 = (u32)(t72 - t73 * (u32)m21);
                        u64 t75 = (u64)&((f32*)((u8*)m1))[(u64)(s32)t74];
                        f32 v39 = At<f32>((void*)t75, 0x0);
                        u32 v40 = At<u32>((void*)m20, 0x98);
                        f32 m70;
                        if (v40 == 0x1000000u) {
                            At<u32>((void*)m20, 0xA4) = 0x0;
                            m70 = 0.0f;
                        } else {
                            f32 m69;
                            if (v40 == 0) {
                                m69 = 1.0f;
                            } else {
                                f32 v41 = At<f32>((void*)m20, 0x9C);
                                m69 = v41;
                            }
                            u64 v42 = At<u64>(loc0, 0x0);
                            u64 v43 = At<u64>(loc0, 0x8);
                            f32 t76 = (f32)(s32)(u32)l9;
                            v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m69, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0);
                            v4f t78 = vcombine_f32(vrecpe_f32(vget_low_f32(t77)), vdup_n_f32(0));
                            v4f t79 = vcombine_f32(vrecps_f32(vget_low_f32(t78), vget_low_f32(t77)), vdup_n_f32(0));
                            v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t79)), vdup_n_f32(0));
                            v4f t81 = vcombine_f32(vrecps_f32(vget_low_f32(t80), vget_low_f32(t77)), vdup_n_f32(0));
                            v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t81)), vdup_n_f32(0));
                            f32 t83 = t76 * vgetq_lane_f32(t82, 0);
                            f32 t84 = 0.0f - t83;
                            f32 t85 = (t84 >= 0.0f) ? 0.0f : t83;
                            f32 t86 = t85 + -1.0f;
                            f32 t87 = (t86 >= 0.0f) ? 1.0f : t85;
                            At<f32>((void*)m20, 0xA4) = t87;
                            f32 t88 = t87 * 100.0f;
                            m70 = t88;
                        }
                        f32 t89 = __builtin_bit_cast(f32, (u32)(m70 != m70 ? 0 : m70 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m70 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m70));
                        u32 t90 = (u32)(m70 != m70 ? 0 : m70 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m70 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m70);
                        f32 t91 = (f32)__builtin_bit_cast(s32, t89);
                        At<u32>((void*)m20, 0xA0) = t90;
                        f32 t92 = m70 - t91;
                        At<f32>((void*)m20, 0xA8) = t92;
                        u64 v44 = At<u64>((void*)v13, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x28);
                        u64 r6 = ((u64 (*)(u64, void*, u64, void*, f32, f32, f32, f32))v45)(v13, m20, 0x0, (loc20 + 0x1C), t92, t91, JUNK_S(2), JUNK_S(3));
                        u64 v46 = At<u64>(a3, 0x0);
                        f32 v47 = At<f32>(loc20, 0x1C);
                        u64 t93 = (u64)&((f32*)((u8*)v46))[l9];
                        f32 v48 = At<f32>((void*)t93, 0x0);
                        f32 t94 = __builtin_elementwise_fma(v39, v47, v48);
                        u64 t95 = (u64)&((f32*)((u8*)v46))[l9];
                        At<f32>((void*)t95, 0x0) = t94;
                        u64 v49 = At<u64>(loc0, 0x18);
                        if (v49 != (u64)((u64)l9 + 0x1)) {
                            f32 nl7 = t94;
                            u64 nl8 = r6;
                            u64 nl9 = (u64)((u64)l9 + 0x1);
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m77 = r6;
                            break;
                        }
                    }
                    m85 = m77;
                }
                m99 = m85;
            }
            tail1:;
            m116 = m99;
        }
        m135 = m116;
    }
    return m135;
}
