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

extern u8 G_7101823AB8[] __asm__("g_7101823AB8") __attribute__((aligned(8)));
void Fn_71001792D8(u64, void*, void*, u64) __asm__("Fn_71001792D8");
u64 Fn_7100179400(u64, u64) __asm__("Fn_7100179400");

struct Obj178FDC {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0xB8];
    u64 mUnk100;  // 0x100
};

u64 Fn_7100178FDC(Obj178FDC* self, u8* a1, f32 f0) __asm__("Fn_7100178FDC");

// 0x7100178FDC
u64 Fn_7100178FDC(Obj178FDC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk100;
    u64 v2 = At<u64>((void*)v0, 0x3D8);
    u64 v3 = At<u64>((void*)v0, 0x3E0);
    At<u64>((void*)v1, 0x500) = v3;
    At<u64>((void*)v1, 0x4F8) = v2;
    u64 v4 = self->mUnk100;
    u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x8);
    if (!((u32)v5 == 0)) {
        u64 v6 = At<u64>((void*)v4, 0x120);
        u64 v7 = At<u64>(a1, 0x8);
        u64 v8 = At<u64>(a1, 0x10);
        u64 t0 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0xF8u);
        u64 v9 = At<u64>(a1, 0x18);
        u64 v10 = At<u64>(G_7101823AB8, 0);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v6;
        u64 l3 = t0;
        u64 l4 = v9;
        u64 l5 = (u64)((u64)v10 + 0x10);
        u64 l6 = 0x0;
        u64 l7 = v7;
        u64 l8 = v8;
        for (;;) {
            u64 v11 = At<u64>((void*)l2, 0x0);
            At<u64>(frame, 0x40) = l5;
            At<u64>(frame, 0x48) = l7;
            At<u8>(frame, 0x6C) = 0x0;
            At<u64>(frame, 0x50) = v11;
            At<void*>(frame, 0x58) = (u8*)v11 + 0x60;
            u64 v12 = (u64)(s32)At<u32>((void*)v11, 0xA8);
            u64 m24;
            u64 m22;
            u64 m20;
            u64 m21;
            u64 m18;
            u64 m23;
            u64 m27;
            u64 m28;
            u64 m29;
            if ((u32)v12 != 0) {
                u64 v13 = At<u64>((void*)v11, 0xB0);
                u64 t1 = (u64)(v12 << 3);
                u64 m10;
                u64 m8;
                u64 m6;
                u64 m7;
                u64 m4;
                u64 m9;
                u64 m11;
                u64 m12;
                u64 m13;
                f32 l9 = l0;
                u64 l10 = l1;
                u64 l11 = l2;
                u64 l12 = l3;
                u64 l13 = l4;
                u64 l14 = l5;
                u64 l15 = v11;
                u64 l16 = v13;
                u64 l17 = t1;
                u64 l18 = l7;
                u64 l19 = l8;
                for (;;) {
                    u64 v14 = At<u64>((void*)l16, 0x0);
                    At<u64>(frame, 0x38) = l18;
                    u64 v15 = At<u64>(frame, 0x38);
                    At<u64>(frame, 0x8) = l15;
                    At<u64>(frame, 0x10) = l13;
                    u64 v16 = At<u64>((void*)v14, 0x0);
                    At<u64>(frame, 0x18) = l11;
                    At<u64>(frame, 0x20) = l14;
                    u64 v17 = At<u64>((void*)v16, 0x50);
                    At<u64>(frame, 0x28) = l12;
                    At<u64>(frame, 0x30) = l19;
                    f32 r0 = ((f32 (*)(u64, u64, u64, void*))v17)(v14, v15, l19, (frame + 0x40));
                    u64 xj0_0 = JUNK_X(0);
                    u64 v18 = At<u64>(frame, 0x8);
                    u64 v19 = At<u64>(frame, 0x10);
                    u64 t2 = (u64)(l17 - 0x8ull);
                    u64 v20 = At<u64>(frame, 0x20);
                    u64 v21 = At<u64>(frame, 0x28);
                    u64 v22 = At<u64>(frame, 0x18);
                    u64 v23 = At<u64>(frame, 0x30);
                    u64 v24 = At<u64>(frame, 0x38);
                    if (l17 == 0x8ull) {
                        m10 = v18;
                        m8 = v19;
                        m6 = v22;
                        m7 = v21;
                        m4 = xj0_0;
                        m9 = v20;
                        m11 = t2;
                        m12 = v24;
                        m13 = v23;
                        break;
                    } else {
                        f32 nl9 = r0;
                        u64 nl10 = xj0_0;
                        u64 nl11 = v22;
                        u64 nl12 = v21;
                        u64 nl13 = v19;
                        u64 nl14 = v20;
                        u64 nl15 = v18;
                        u64 nl16 = (u64)((u64)l16 + 0x8);
                        u64 nl17 = t2;
                        u64 nl18 = v24;
                        u64 nl19 = v23;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    }
                }
                m24 = m10;
                m22 = m8;
                m20 = m6;
                m21 = m7;
                m18 = m4;
                m23 = m9;
                m27 = m11;
                m28 = m12;
                m29 = m13;
            } else {
                m24 = v11;
                m22 = l4;
                m20 = l2;
                m21 = l3;
                m18 = l1;
                m23 = l5;
                m27 = l6;
                m28 = l7;
                m29 = l8;
            }
            u32 v25 = (u32)At<u8>((void*)m24, 0x40);
            u64 v26 = At<u64>((void*)m24, 0x58);
            if (!((v25 != 0x0u) ? v26 == 0x0ull : 1)) {
                u64 v27 = At<u64>((void*)v26, 0x50);
                u32 v28 = (u32)At<u8>((void*)v27, 0x9);
                if (((v28 >> 1) & 1) != 0) {
                    u32 v29 = At<u32>((void*)m22, 0x8);
                    u32 t3 = (u32)(v29 | 0x4u);
                    At<u32>((void*)m22, 0x8) = t3;
                }
                if (((v28 >> 2) & 1) != 0) {
                    u32 v30 = At<u32>((void*)m22, 0x8);
                    u32 t4 = (u32)(v30 | 0x2u);
                    At<u32>((void*)m22, 0x8) = t4;
                }
            }
            if ((u64)((u64)m20 + 0xF8) != m21) {
                u64 nl1 = m18;
                u64 nl2 = (u64)((u64)m20 + 0xF8);
                u64 nl3 = m21;
                u64 nl4 = m22;
                u64 nl5 = m23;
                u64 nl6 = m27;
                u64 nl7 = m28;
                u64 nl8 = m29;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v31 = self->mUnk38;
    u64 v32 = At<u64>((void*)v31, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x50);
    u64 r1 = ((u64 (*)(u64))v33)(v31);
    if (((u32)r1 != 0x0u) ? (u32)r1 != 0x3u : 0) {
        if (!((u32)r1 != 0x1u)) {
            u64 v34 = self->mUnk38;
            u64 v35 = At<u64>((void*)v34, 0xF0);
            u32 v36 = (u32)At<u16>((void*)v35, 0x0);
            if (((v36 >> 2) & 1) != 0) {
                u64 v37 = self->mUnk40;
                u64 v38 = At<u64>((void*)v37, 0xB4);
                u32 v39 = At<u32>((void*)v37, 0xBC);
                At<u64>(frame, 0x40) = v38;
                At<u32>(frame, 0x48) = v39;
            } else {
                u64 v40 = self->mUnk40;
                f32 v41 = At<f32>((void*)v40, 0x70);
                f32 v42 = At<f32>((void*)v40, 0x60);
                f32 v43 = At<f32>((void*)v40, 0x64);
                u64 v44 = At<u64>(a1, 0x8);
                f32 v45 = At<f32>((void*)v40, 0x58);
                f32 v46 = At<f32>((void*)v40, 0x5C);
                f32 t5 = v46 + v46;
                f32 t6 = v43 + v43;
                u64 v47 = At<u64>((void*)v44, 0x108);
                f32 t7 = v42 + v42;
                f32 t8 = v45 * t6;
                f32 t9 = v46 * t5;
                f32 t10 = t5 * v42;
                f32 t11 = v45 * t5;
                f32 t12 = t5 * v43;
                f32 t13 = v42 * t7;
                f32 t14 = v45 * t7;
                f32 t15 = t7 * v43;
                f32 t16 = v43 * t6;
                f32 t17 = t10 - t8;
                f32 t18 = t10 + t8;
                f32 t19 = 1.0f - t9;
                f32 t20 = 1.0f - t13;
                f32 v48 = At<f32>((void*)v40, 0x68);
                f32 v49 = At<f32>((void*)v40, 0x6C);
                f32 t21 = t15 - t11;
                f32 t22 = t12 + t14;
                f32 t23 = t12 - t14;
                f32 t24 = t11 + t15;
                f32 t25 = v48 * t18;
                f32 t26 = v49 * t17;
                f32 t27 = t19 - t13;
                f32 t28 = t20 - t16;
                f32 t29 = t19 - t16;
                f32 t30 = t21 * v41;
                f32 t31 = t22 * v41;
                f32 v50 = At<f32>((void*)v47, 0x30);
                f32 t32 = t27 * v41;
                f32 t33 = v49 * t29;
                f32 t34 = v48 * t28;
                f32 t35 = v48 * t23;
                f32 v51 = At<f32>((void*)v47, 0x28);
                f32 v52 = At<f32>((void*)v47, 0x2C);
                v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
                f32 t37 = t24 * v49;
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);
                f32 v53 = At<f32>((void*)v47, 0x40);
                f32 v54 = At<f32>((void*)v47, 0x20);
                v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 1);
                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t36, 2);
                f32 v55 = At<f32>((void*)v47, 0x38);
                f32 v56 = At<f32>((void*)v47, 0x3C);
                f32 t41 = -(v50 * v56);
                v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t38, 2);
                f32 t43 = __builtin_elementwise_fma(v52, v53, t41);
                f32 t44 = -(v51 * v53);
                f32 t45 = __builtin_elementwise_fma(v50, v55, t44);
                f32 t46 = -(v52 * v55);
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t39, 2);
                f32 t48 = __builtin_elementwise_fma(v51, v56, t46);
                f32 v57 = At<f32>((void*)v47, 0x18);
                f32 v58 = At<f32>((void*)v47, 0x1C);
                u64 t49 = (u64)((u64)(u64)((frame + 0x40)) | 0x8ull);
                f32 v59 = At<f32>((void*)v40, 0x74);
                v4f t50 = vsetq_lane_f32(v59, t42, 3);
                f32 v60 = At<f32>((void*)v40, 0x78);
                v4f t51 = vsetq_lane_f32(v60, t40, 3);
                f32 t52 = v58 * t45;
                f32 t53 = __builtin_elementwise_fma(v57, t43, t52);
                f32 t54 = -(v57 * v56);
                f32 t55 = __builtin_elementwise_fma(v58, v55, t54);
                f32 t56 = -(v58 * v51);
                f32 t57 = __builtin_elementwise_fma(v57, v52, t56);
                f32 t58 = __builtin_elementwise_fma(v54, t48, t53);
                f32 v61 = At<f32>((void*)v40, 0x7C);
                v4f t59 = vsetq_lane_f32(v61, t47, 3);
                f32 t60 = 1.0f / t58;
                f32 t61 = t48 * t60;
                f32 t62 = t55 * t60;
                f32 t63 = t57 * t60;
                v4f t64 = vmulq_laneq_f32(t50, vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0);
                v4f t65 = vfmaq_laneq_f32(t64, t51, vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0);
                v4f t66 = vfmaq_laneq_f32(t65, t59, vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0);
                v4f t67 = vaddq_f32(t66, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<f32>((void*)t49, 0x0) = vgetq_lane_f32(t67, 2);
                At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t67), 0);
            }
        }
        u64 v62 = self->mUnk40;
        u64 v63 = self->mUnk100;
        Fn_71001792D8(v63, (u8*)v62 + 0x20, (frame + 0x40), (u64)(u32)r1);
    }
    u64 v64 = self->mUnk100;
    u32 v65 = At<u32>((void*)v64, 0x4F4);
    u64 m112;
    if (v65 == 0) {
        m112 = v64;
    } else {
        u64 v66 = At<u64>(a1, 0x0);
        u64 r3 = Fn_7100179400(v64, v66);
        m112 = r3;
    }
    return m112;
}
