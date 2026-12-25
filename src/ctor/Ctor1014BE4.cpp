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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_71003D7FB4(void*, void*) __asm__("Fn_71003D7FB4");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init42BD18(void*, void*) __asm__("_Z10Init42BD18P9Obj42BD18m");
void Fn_NotifyEnabled3D7EE4(void*) __asm__("_Z19NotifyEnabled3D7EE4P11Owner3D7EE4");

struct Obj1014BE4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x90];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xC];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x15C];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x38];
    f32 mUnk28C;  // 0x28C
    u32 mUnk290;  // 0x290
    u8 mPad294[0x8C];
    u8 mUnk320;  // 0x320
    u8 mPad321[0xF];
    u64 mUnk330;  // 0x330
};

void Init1014BE4(Obj1014BE4* self, u8* a1);

// 0x7101014BE4
void Init1014BE4(Obj1014BE4* self, u8* a1) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x68];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x10B);
        u32 m5;
        u32 m6;
        if (v2 == 0) {
            u32 v3 = (u32)At<u8>((void*)v1, 0xFB);
            u32 v4 = (u32)self->mUnk320;
            u32 t1 = (u32)(v4 & 0x10u);
            u32 t2 = (u32)(v3 | t1);
            u32 m3;
            if ((u32)(t2 & 0xFFu) != 0) {
                u32 m1;
                if (((v4 >> 0) & 1) != 0) {
                    m1 = 0x40;
                } else {
                    u32 t3 = (u32)(((u32)(0x98u & (u32)~v0) != 0) ? 1 : 0);
                    u32 t4 = (u32)(t3 << 6);
                    m1 = t4;
                }
                m3 = m1;
            } else {
                m3 = 0x0;
            }
            m5 = v4;
            m6 = m3;
        } else {
            u32 v5 = (u32)self->mUnk320;
            m5 = v5;
            m6 = 0x0;
        }
        u32 t5 = (u32)(m5 & 0xB5u);
        u32 v6 = self->mUnk250;
        u32 t6 = (u32)(t5 | m6);
        self->mUnk320 = (u8)t6;
        u32 m54;
        if ((u32)(v6 + 0x1u) != 0) {
            u64 t7 = (u64)((u64)v6 & 0x7Full);
            u64 t8 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
            u32 v7 = At<u32>((void*)t8, 0x8);
            u32 m47;
            if (v7 != v6) {
                m47 = t6;
            } else {
                u64 t9 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                u32 v8 = (u32)At<u16>((void*)t9, 0x62);
                u32 m40;
                if (((v8 >> 4) & 1) != 0) {
                    m40 = t6;
                } else {
                    Fn_FinishAudioSlot((u8*)self + 0x250);
                    u64 v9 = self->mUnk30;
                    u32 v10 = self->mUnk18;
                    f32 v11 = At<f32>((void*)v9, 0x54);
                    f32 m19;
                    f32 m20;
                    f32 m21;
                    if (v11 == 0.0f) {
                        f32 v12 = At<f32>((void*)v9, 0x58);
                        f32 m13;
                        f32 m14;
                        f32 m15;
                        if (!(v12 == 0.0f)) {
                            u64 v13 = self->mUnk20;
                            u64 v14 = At<u64>((void*)v13, 0x38);
                            f32 v15 = At<f32>((void*)v14, 0x0);
                            f32 v16 = At<f32>((void*)v14, 0x4);
                            f32 v17 = At<f32>((void*)v14, 0x2C);
                            f32 v18 = At<f32>((void*)v14, 0x30);
                            f32 t10 = v18 * v15;
                            f32 v19 = At<f32>((void*)v14, 0x34);
                            f32 v20 = At<f32>((void*)v14, 0x38);
                            f32 t11 = v19 * v16;
                            f32 v21 = At<f32>((void*)v14, 0x10);
                            f32 v22 = At<f32>((void*)v14, 0x14);
                            f32 t12 = v18 * v21;
                            f32 v23 = At<f32>((void*)v14, 0x8);
                            f32 v24 = At<f32>((void*)v14, 0xC);
                            f32 v25 = At<f32>((void*)v14, 0x18);
                            f32 v26 = At<f32>((void*)v14, 0x1C);
                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 t14 = v19 * v22;
                            f32 v27 = At<f32>((void*)v14, 0x20);
                            f32 t15 = v18 * v27;
                            f32 v28 = At<f32>((void*)v14, 0x24);
                            f32 v29 = At<f32>((void*)v14, 0x28);
                            f32 t16 = v19 * v28;
                            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t13, 1);
                            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f32 t19 = v20 * v23;
                            f32 t20 = v20 * v25;
                            f32 t21 = v20 * v29;
                            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t18, 1);
                            v4f t23 = vzip1q_f32(t17, t22);
                            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t17, 2);
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 2);
                            v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t27 = vzip2q_f32(t24, t25);
                            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t26, 1);
                            v4f t29 = vzip1q_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t28, 2);
                            v4f t31 = vzip1q_f32(t23, t29);
                            v4f t32 = vzip2q_f32(t23, t29);
                            v4f t33 = vzip2q_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t34 = vzip1q_f32(t27, t33);
                            f64 v30 = At<f64>((void*)v9, 0x54);
                            u32 v31 = At<u32>((void*)v9, 0x5C);
                            v4f t35 = vmulq_laneq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), 0);
                            v4f t36 = vfmaq_laneq_f32(t35, t32, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), 1);
                            f64 t37 = __builtin_bit_cast(f64, (u64)v31);
                            u32 v32 = At<u32>((void*)v14, 0x8);
                            At<u32>(loc8, 0x28) = v32;
                            u64 v33 = At<u64>((void*)v14, 0x0);
                            v4f t38 = vfmaq_laneq_f32(t36, t34, vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0)), 0);
                            At<u64>(loc8, 0x20) = v33;
                            u32 v34 = At<u32>((void*)v14, 0x18);
                            At<u32>(loc8, 0x18) = v34;
                            u64 v35 = At<u64>((void*)v14, 0x10);
                            v4f t39 = vaddq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            At<u64>(loc8, 0x10) = v35;
                            u32 v36 = At<u32>((void*)v14, 0x28);
                            f32 t40 = vgetq_lane_f32(t39, 2);
                            f32 t41 = vgetq_lane_f32(t39, 1);
                            f32 t42 = v24 + vgetq_lane_f32(t39, 0);
                            At<u32>(loc8, 0x8) = v36;
                            u64 v37 = At<u64>((void*)v14, 0x20);
                            At<u64>(loc8, 0x0) = v37;
                            f32 t43 = v26 + t41;
                            f32 t44 = t40 + v17;
                            m13 = t42;
                            m14 = t43;
                            m15 = t44;
                        } else {
                            f32 v38 = At<f32>((void*)v9, 0x5C);
                            f32 m7;
                            f32 m8;
                            f32 m9;
                            if (!(v38 == 0.0f)) {
                                u64 v39 = self->mUnk20;
                                u64 v40 = At<u64>((void*)v39, 0x38);
                                f32 v41 = At<f32>((void*)v40, 0x0);
                                f32 v42 = At<f32>((void*)v40, 0x4);
                                f32 v43 = At<f32>((void*)v40, 0x2C);
                                f32 v44 = At<f32>((void*)v40, 0x30);
                                f32 t45 = v44 * v41;
                                f32 v45 = At<f32>((void*)v40, 0x34);
                                f32 v46 = At<f32>((void*)v40, 0x38);
                                f32 t46 = v45 * v42;
                                f32 v47 = At<f32>((void*)v40, 0x10);
                                f32 v48 = At<f32>((void*)v40, 0x14);
                                f32 t47 = v44 * v47;
                                f32 v49 = At<f32>((void*)v40, 0x8);
                                f32 v50 = At<f32>((void*)v40, 0xC);
                                f32 v51 = At<f32>((void*)v40, 0x18);
                                f32 v52 = At<f32>((void*)v40, 0x1C);
                                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t49 = v45 * v48;
                                f32 v53 = At<f32>((void*)v40, 0x20);
                                f32 t50 = v44 * v53;
                                f32 v54 = At<f32>((void*)v40, 0x24);
                                f32 v55 = At<f32>((void*)v40, 0x28);
                                f32 t51 = v45 * v54;
                                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t48, 1);
                                v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t54 = v46 * v49;
                                f32 t55 = v46 * v51;
                                f32 t56 = v46 * v55;
                                v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t53, 1);
                                v4f t58 = vzip1q_f32(t52, t57);
                                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t52, 2);
                                v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t57, 2);
                                v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t62 = vzip2q_f32(t59, t60);
                                v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), t61, 1);
                                v4f t64 = vzip1q_f32(t63, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0), t63, 2);
                                v4f t66 = vzip1q_f32(t58, t64);
                                v4f t67 = vzip2q_f32(t58, t64);
                                v4f t68 = vzip2q_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t69 = vzip1q_f32(t62, t68);
                                f64 v56 = At<f64>((void*)v9, 0x54);
                                u32 v57 = At<u32>((void*)v9, 0x5C);
                                v4f t70 = vmulq_laneq_f32(t66, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)), 0);
                                v4f t71 = vfmaq_laneq_f32(t70, t67, vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)), 1);
                                f64 t72 = __builtin_bit_cast(f64, (u64)v57);
                                u32 v58 = At<u32>((void*)v40, 0x8);
                                At<u32>(loc8, 0x28) = v58;
                                u64 v59 = At<u64>((void*)v40, 0x0);
                                v4f t73 = vfmaq_laneq_f32(t71, t69, vreinterpretq_f32_f64(vsetq_lane_f64(t72, vdupq_n_f64(0), 0)), 0);
                                At<u64>(loc8, 0x20) = v59;
                                u32 v60 = At<u32>((void*)v40, 0x18);
                                At<u32>(loc8, 0x18) = v60;
                                u64 v61 = At<u64>((void*)v40, 0x10);
                                v4f t74 = vaddq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                At<u64>(loc8, 0x10) = v61;
                                u32 v62 = At<u32>((void*)v40, 0x28);
                                f32 t75 = vgetq_lane_f32(t74, 2);
                                f32 t76 = vgetq_lane_f32(t74, 1);
                                f32 t77 = v50 + vgetq_lane_f32(t74, 0);
                                At<u32>(loc8, 0x8) = v62;
                                u64 v63 = At<u64>((void*)v40, 0x20);
                                At<u64>(loc8, 0x0) = v63;
                                f32 t78 = v52 + t76;
                                f32 t79 = t75 + v43;
                                m7 = t77;
                                m8 = t78;
                                m9 = t79;
                            } else {
                                u64 v64 = self->mUnk20;
                                u64 v65 = At<u64>((void*)v64, 0x38);
                                u64 v66 = At<u64>((void*)v65, 0x0);
                                f32 v67 = At<f32>((void*)v65, 0xC);
                                f32 v68 = At<f32>((void*)v65, 0x1C);
                                f32 v69 = At<f32>((void*)v65, 0x2C);
                                At<u64>(loc8, 0x20) = v66;
                                u32 v70 = At<u32>((void*)v65, 0x8);
                                At<u32>(loc8, 0x28) = v70;
                                u64 v71 = At<u64>((void*)v65, 0x10);
                                At<u64>(loc8, 0x10) = v71;
                                u32 v72 = At<u32>((void*)v65, 0x18);
                                At<u32>(loc8, 0x18) = v72;
                                u64 v73 = At<u64>((void*)v65, 0x20);
                                At<u64>(loc8, 0x0) = v73;
                                u32 v74 = At<u32>((void*)v65, 0x28);
                                At<u32>(loc8, 0x8) = v74;
                                m7 = v67;
                                m8 = v68;
                                m9 = v69;
                            }
                            m13 = m7;
                            m14 = m8;
                            m15 = m9;
                        }
                        m19 = m13;
                        m20 = m14;
                        m21 = m15;
                    } else {
                        u64 v75 = self->mUnk20;
                        u64 v76 = At<u64>((void*)v75, 0x38);
                        f32 v77 = At<f32>((void*)v76, 0x0);
                        f32 v78 = At<f32>((void*)v76, 0x4);
                        f32 v79 = At<f32>((void*)v76, 0x2C);
                        f32 v80 = At<f32>((void*)v76, 0x30);
                        f32 t80 = v80 * v77;
                        f32 v81 = At<f32>((void*)v76, 0x34);
                        f32 v82 = At<f32>((void*)v76, 0x38);
                        f32 t81 = v81 * v78;
                        f32 v83 = At<f32>((void*)v76, 0x10);
                        f32 v84 = At<f32>((void*)v76, 0x14);
                        f32 t82 = v80 * v83;
                        f32 v85 = At<f32>((void*)v76, 0x8);
                        f32 v86 = At<f32>((void*)v76, 0xC);
                        f32 v87 = At<f32>((void*)v76, 0x18);
                        f32 v88 = At<f32>((void*)v76, 0x1C);
                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t84 = v81 * v84;
                        f32 v89 = At<f32>((void*)v76, 0x20);
                        f32 t85 = v80 * v89;
                        f32 v90 = At<f32>((void*)v76, 0x24);
                        f32 v91 = At<f32>((void*)v76, 0x28);
                        f32 t86 = v81 * v90;
                        v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t83, 1);
                        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t89 = v82 * v85;
                        f32 t90 = v82 * v87;
                        f32 t91 = v82 * v91;
                        v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t88, 1);
                        v4f t93 = vzip1q_f32(t87, t92);
                        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t87, 2);
                        v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t92, 2);
                        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t97 = vzip2q_f32(t94, t95);
                        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), t96, 1);
                        v4f t99 = vzip1q_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), t98, 2);
                        v4f t101 = vzip1q_f32(t93, t99);
                        v4f t102 = vzip2q_f32(t93, t99);
                        v4f t103 = vzip2q_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t104 = vzip1q_f32(t97, t103);
                        f64 v92 = At<f64>((void*)v9, 0x54);
                        u32 v93 = At<u32>((void*)v9, 0x5C);
                        v4f t105 = vmulq_laneq_f32(t101, vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)), 0);
                        v4f t106 = vfmaq_laneq_f32(t105, t102, vreinterpretq_f32_f64(vsetq_lane_f64(v92, vdupq_n_f64(0), 0)), 1);
                        f64 t107 = __builtin_bit_cast(f64, (u64)v93);
                        u32 v94 = At<u32>((void*)v76, 0x8);
                        At<u32>(loc8, 0x28) = v94;
                        u64 v95 = At<u64>((void*)v76, 0x0);
                        v4f t108 = vfmaq_laneq_f32(t106, t104, vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)), 0);
                        At<u64>(loc8, 0x20) = v95;
                        u32 v96 = At<u32>((void*)v76, 0x18);
                        At<u32>(loc8, 0x18) = v96;
                        u64 v97 = At<u64>((void*)v76, 0x10);
                        v4f t109 = vaddq_f32(t108, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        At<u64>(loc8, 0x10) = v97;
                        u32 v98 = At<u32>((void*)v76, 0x28);
                        f32 t110 = vgetq_lane_f32(t109, 2);
                        f32 t111 = vgetq_lane_f32(t109, 1);
                        f32 t112 = v86 + vgetq_lane_f32(t109, 0);
                        At<u32>(loc8, 0x8) = v98;
                        u64 v99 = At<u64>((void*)v76, 0x20);
                        At<u64>(loc8, 0x0) = v99;
                        f32 t113 = v88 + t111;
                        f32 t114 = t110 + v79;
                        m19 = t112;
                        m20 = t113;
                        m21 = t114;
                    }
                    At<u32>(loc38, 0x10) = v10;
                    At<f32>(loc38, 0x20) = m19;
                    At<u8>(loc38, 0x44) = 0x1;
                    u64 v100 = At<u64>(loc8, 0x20);
                    At<f32>(loc38, 0x30) = m20;
                    At<u64>(loc38, 0x14) = v100;
                    u32 v101 = At<u32>(loc8, 0x28);
                    At<u32>(loc38, 0x1C) = v101;
                    u64 v102 = At<u64>(loc8, 0x10);
                    At<u64>(loc38, 0x24) = v102;
                    u32 v103 = At<u32>(loc8, 0x18);
                    At<u32>(loc38, 0x2C) = v103;
                    u64 v104 = At<u64>(loc8, 0x0);
                    At<u64>(loc38, 0x34) = v104;
                    u32 v105 = At<u32>(loc8, 0x8);
                    At<u32>(loc38, 0x3C) = v105;
                    u64 v106 = G_7101822E08;
                    At<f32>(loc38, 0x40) = m21;
                    At<u64>(loc38, 0x0) = 0x0;
                    At<u64>(loc38, 0x8) = v106;
                    for (;;) {
                        u32 t115 = __atomic_load_n((u32*)((u8*)v106 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t116 = (u32)(t115 + 0x1u);
                        u32 t117 = t115;
                        u32 t118 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v106 + 0x8), &t117, t116, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t118 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v107 = self->mUnk10;
                    u64 v108 = (u64)(s32)At<u32>((void*)v107, 0x30);
                    if (!((u32)v108 == 0)) {
                        u64 v109 = At<u64>((void*)v107, 0x38);
                        u64 t119 = (u64)(v108 << 6);
                        f32 l0 = m19;
                        u64 l1 = v109;
                        u64 l2 = t119;
                        for (;;) {
                            u32 v110 = At<u32>((void*)l1, 0x0);
                            if (!(v110 != 0xA3652994u)) {
                                Fn_FireConnection(self, a1, l1, (loc38 + 0x0), (loc38 + 0x10));
                            }
                            u64 t120 = (u64)(l2 - 0x40ull);
                            if (l2 != 0x40ull) {
                                u64 nl1 = (u64)((u64)l1 + 0x40);
                                u64 nl2 = t120;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v111 = At<u64>(loc38, 0x8);
                    u32 m32;
                    for (;;) {
                        u32 t121 = __atomic_load_n((u32*)((u8*)v111 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t122 = (u32)(t121 - 0x1u);
                        u32 t123 = t121;
                        u32 t124 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v111 + 0x8), &t123, t122, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t124 != 0) {
                            continue;
                        } else {
                            m32 = t122;
                            break;
                        }
                    }
                    if ((s32)m32 <= (s32)0x0u) {
                        u64 v112 = At<u64>(loc38, 0x8);
                        u64 v113 = At<u64>((void*)v112, 0x0);
                        u64 v114 = At<u64>((void*)v113, 0x8);
                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v114)(v112, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    }
                    Fn_71003D7FB4(self, a1);
                    u32 v115 = (u32)self->mUnk320;
                    m40 = v115;
                }
                m47 = m40;
            }
            m54 = m47;
        } else {
            m54 = t6;
        }
        u32 m100;
        if (((m54 >> 2) & 1) == 0) {
            m100 = m54;
        } else {
            u64 v116 = self->mUnk20;
            u32 v117 = (u32)At<u16>((void*)v116, 0x8C);
            u32 m92;
            if (((v117 >> 3) & 1) != 0) {
                m92 = m54;
            } else {
                u64 v118 = self->mUnk30;
                u32 v119 = (u32)At<u8>((void*)v118, 0xFD);
                u32 m84;
                if (v119 == 0) {
                    m84 = m54;
                } else {
                    u64 v120 = self->mUnk00;
                    u64 v121 = At<u64>((void*)v120, 0x10);
                    u64 r4 = ((u64 (*)(void*))v121)(self);
                    void* m56;
                    if ((u32)r4 == 0x749749F1u) {
                        m56 = (u8*)self + 0x18;
                    } else {
                        u64 v122 = self->mUnk20;
                        void* m55;
                        if (v122 != 0) {
                            m55 = (u8*)v122 + 0x18;
                        } else {
                            m55 = G_71013CE3C0;
                        }
                        m56 = m55;
                    }
                    u32 v123 = At<u32>((void*)m56, 0x0);
                    u32 v124 = G_71019C7180;
                    u64 v125 = G_7101822E08;
                    for (;;) {
                        u32 t125 = __atomic_load_n((u32*)((u8*)v125 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t126 = (u32)(t125 + 0x1u);
                        u32 t127 = t125;
                        u32 t128 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v125 + 0x8), &t127, t126, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t128 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    At<u8>(loc38, 0x4C) = 0x0;
                    u32 v126 = G_71019C7168;
                    At<u32>(loc38, 0x10) = 0xFFFFFFFF;
                    At<u32>(loc38, 0x14) = v123;
                    At<u32>(loc38, 0x18) = 0xFFFFFFFF;
                    At<u32>(loc38, 0x50) = v124;
                    At<u32>(loc38, 0x54) = v126;
                    At<u64>(loc38, 0x58) = 0x0;
                    At<u64>(loc38, 0x60) = v125;
                    for (;;) {
                        u32 t129 = __atomic_load_n((u32*)((u8*)v125 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t130 = (u32)(t129 + 0x1u);
                        u32 t131 = t129;
                        u32 t132 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v125 + 0x8), &t131, t130, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t132 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m62;
                    for (;;) {
                        u32 t133 = __atomic_load_n((u32*)((u8*)v125 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t134 = (u32)(t133 - 0x1u);
                        u32 t135 = t133;
                        u32 t136 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v125 + 0x8), &t135, t134, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t136 != 0) {
                            continue;
                        } else {
                            m62 = t134;
                            break;
                        }
                    }
                    if ((s32)m62 <= (s32)0x0u) {
                        u64 v127 = At<u64>((void*)v125, 0x0);
                        u64 v128 = At<u64>((void*)v127, 0x8);
                        ((void (*)(u64))v128)(v125);
                    }
                    Fn_71000C4740((u8*)a1 + 0x6F0180, (loc38 + 0x10));
                    u64 v129 = At<u64>(loc38, 0x60);
                    u32 m70;
                    for (;;) {
                        u32 t137 = __atomic_load_n((u32*)((u8*)v129 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t138 = (u32)(t137 - 0x1u);
                        u32 t139 = t137;
                        u32 t140 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v129 + 0x8), &t139, t138, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t140 != 0) {
                            continue;
                        } else {
                            m70 = t138;
                            break;
                        }
                    }
                    if ((s32)m70 <= (s32)0x0u) {
                        u64 v130 = At<u64>(loc38, 0x60);
                        u64 v131 = At<u64>((void*)v130, 0x0);
                        u64 v132 = At<u64>((void*)v131, 0x8);
                        ((void (*)(u64))v132)(v130);
                    }
                    u32 v133 = (u32)self->mUnk320;
                    m84 = v133;
                }
                m92 = m84;
            }
            m100 = m92;
        }
        u64 v134 = self->mUnk330;
        u32 t141 = (u32)(m100 & 0x7Fu);
        At<u32>(self, 0x322) = 0x0;
        self->mUnk320 = (u8)t141;
        if (v134 != 0) {
            self->mUnk330 = 0x0;
            u64 v135 = At<u64>((void*)v134, 0x0);
            u64 v136 = At<u64>((void*)v135, 0x8);
            ((void (*)(u64))v136)(v134);
        }
    } else {
        u32 v137 = (u32)self->mUnk320;
        if (!(((v137 >> 6) & 1) == 0)) {
            u64 v138 = self->mUnk20;
            u64 v139 = At<u64>((void*)v138, 0x90);
            u32 v140 = At<u32>((void*)v139, 0x0);
            u32 t142 = (u32)(0x3039u + v140 * 0x41C64E6Du);
            u32 t143 = (u32)(t142 & 0xFFFFFFFu);
            f32 t144 = (f32)(u32)t143;
            u64 v141 = self->mUnk30;
            f32 v142 = At<f32>((void*)v141, 0xB8);
            f32 v143 = At<f32>((void*)v141, 0xBC);
            At<u32>((void*)v139, 0x0) = t142;
            u32 v144 = (u32)self->mUnk320;
            u32 t145 = (u32)(v144 >> 5);
            u32 t146 = (u32)(v144 & 0xBDu);
            f32 t147 = t144 * 3.725290298461914e-09f;
            u32 t148 = (u32)(t145 & 0x2u);
            u32 t149 = (u32)(t148 | t146);
            self->mUnk320 = (u8)t149;
            f32 t150 = __builtin_elementwise_fma(t147, v143, 0.0f);
            f32 t151 = v142 + t150;
            self->mUnk28C = t151;
        }
        u64 v145 = self->mUnk30;
        u32 v146 = (u32)At<u8>((void*)v145, 0x107);
        if (!(v146 == 0)) {
            Fn_Init42BD18(self, a1);
        }
    }
    u64 v147 = self->mUnk48;
    if (!(v147 == 0)) {
        u32 v148 = (u32)self->mUnk320;
        u32 m137;
        if (((v148 >> 1) & 1) != 0) {
            u32 v149 = (u32)self->mUnk1C;
            u32 t152 = (u32)(v149 & 0xF8u);
            u32 t153 = (u32)((t152 == 0xD8u) ? 1 : 0);
            m137 = t153;
        } else {
            u32 m135;
            if (((v148 >> 2) & 1) != 0) {
                u32 v150 = (u32)self->mUnk1C;
                u32 t154 = (u32)(v150 & 0xF8u);
                u32 t155 = (u32)((t154 == 0xD8u) ? 1 : 0);
                m135 = t155;
            } else {
                u32 v151 = self->mUnk250;
                u32 m133;
                if ((u32)(v151 + 0x1u) != 0) {
                    u32 v152 = (u32)self->mUnk1C;
                    u32 t156 = (u32)(v152 & 0xF8u);
                    u32 t157 = (u32)((t156 == 0xD8u) ? 1 : 0);
                    m133 = t157;
                } else {
                    u32 v153 = self->mUnkE0;
                    u32 m131;
                    if (v153 != 0) {
                        u32 v154 = (u32)self->mUnk1C;
                        u32 t158 = (u32)(v154 & 0xF8u);
                        u32 t159 = (u32)((t158 == 0xD8u) ? 1 : 0);
                        m131 = t159;
                    } else {
                        u32 v155 = self->mUnkF0;
                        u32 m129;
                        if (v155 != 0) {
                            u32 v156 = (u32)self->mUnk1C;
                            u32 t160 = (u32)(v156 & 0xF8u);
                            u32 t161 = (u32)((t160 == 0xD8u) ? 1 : 0);
                            m129 = t161;
                        } else {
                            u32 v157 = self->mUnk290;
                            u32 m127;
                            if (v157 != 0) {
                                u32 v158 = (u32)self->mUnk1C;
                                u32 t162 = (u32)(v158 & 0xF8u);
                                u32 t163 = (u32)((t162 == 0xD8u) ? 1 : 0);
                                m127 = t163;
                            } else {
                                m127 = 0x0;
                            }
                            m129 = m127;
                        }
                        m131 = m129;
                    }
                    m133 = m131;
                }
                m135 = m133;
            }
            m137 = m135;
        }
        u64 v159 = At<u64>((void*)v147, 0x0);
        u64 v160 = At<u64>((void*)v159, 0x10);
        ((void (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32))v160)(v147, (u8*)self + 0x40, (u64)m137, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
    }
    Fn_NotifyEnabled3D7EE4(self);
}
