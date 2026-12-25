// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BED14[] __asm__("g_71013BED14") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A39000[] __asm__("g_7101A39000");
extern u8 G_7101A399A8[] __asm__("g_7101A399A8") __attribute__((aligned(8)));
extern u8 G_7101A39A20[] __asm__("g_7101A39A20") __attribute__((aligned(8)));
Result Fn_71001EC44C(u64, f32, f32, f32, f32) __asm__("Fn_71001EC44C") NOCAPTURE;
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats2f Fn_Init6AB1A0(u64, void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init6AB1A0P9Obj6AB1A0mmmf") NOCAPTURE;
Result Fn_InitCE487C(void*, u64, void*, f32, f32) __asm__("_Z10InitCE487CP9ObjCE487CmPhf") NOCAPTURE;
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1270A08 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA68];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x4E4];
    f32 mUnkFDC;  // 0xFDC
    u8 mPadFE0[0x24];
    f32 mUnk1004;  // 0x1004
    f32 mUnk1008;  // 0x1008
    f32 mUnk100C;  // 0x100C
    u8 mPad1010[0x34];
    u32 mUnk1044;  // 0x1044
    u8 mPad1048[0x10];
    u32 mUnk1058;  // 0x1058
    u32 mUnk105C;  // 0x105C
    u32 mUnk1060;  // 0x1060
    u8 mPad1064[0x8];
    u32 mUnk106C;  // 0x106C
    u32 mUnk1070;  // 0x1070
    u8 mPad1074[0x8];
    f32 mUnk107C;  // 0x107C
    u8 mPad1080[0x8];
    f32 mUnk1088;  // 0x1088
    u8 mPad108C[0x14];
    f32 mUnk10A0;  // 0x10A0
    u8 mPad10A4[0x34];
    u8 mUnk10D8;  // 0x10D8
};

u64 Fn_7101270A08(Obj1270A08* self, u8* a1, f32 f0) __asm__("Fn_7101270A08");

// Status M: equiv no difference at 74 % / 75 % (notes only on left-over registers: s5 at the first
// call, x0 at the return).
// 0x7101270A08
u64 Fn_7101270A08(Obj1270A08* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x40];
    alignas(16) u8 loc40[0xA0];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    v4f t0 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x1D8);
    v4f t1 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
    f32 v4 = At<f32>((void*)v1, 0x1E0);
    v4f t2 = vsetq_lane_f32(0.0f, vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 1);
    f32 v5 = At<f32>((void*)v2, 0x3C);
    f32 v6 = At<f32>((void*)v2, 0x40);
    f32 t3 = v5 + v3;
    f32 v7 = At<f32>((void*)v1, 0x1DC);
    v4f t4 = vsetq_lane_f32(0.0f, t0, 2);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t1, 2);
    f32 t6 = v6 + v7;
    f32 v8 = At<f32>((void*)v2, 0x44);
    v4f t7 = vsetq_lane_f32(0.0f, t2, 2);
    u32 v9 = self->mUnk105C;
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t7, 3);
    f32 t9 = v8 + v4;
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t4, 3);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t5, 3);
    v4f m189;
    v4f m190;
    v4f m196;
    if ((u32)(v9 + 0x1u) == 0) {
        m189 = t10;
        m190 = t11;
        m196 = t8;
    } else {
        u64 t12 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t13 = (u64)((u64)a1 + (t12 << 4));
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v10 = At<u64>((void*)t14, 0x0);
        v4f m165;
        v4f m166;
        v4f m172;
        if (v10 == 0) {
            m165 = t10;
            m166 = t11;
            m172 = t8;
        } else {
            u32 v11 = At<u32>((void*)v10, 0x18);
            v4f m141;
            v4f m142;
            v4f m148;
            if (v11 != v9) {
                m141 = t10;
                m142 = t11;
                m148 = t8;
            } else {
                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t15 = (u32)(v12 & 0x6u);
                v4f m117;
                v4f m118;
                v4f m124;
                if (t15 != 0x2u) {
                    m117 = t10;
                    m118 = t11;
                    m124 = t8;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x20);
                    v4f m94;
                    v4f m95;
                    v4f m101;
                    if (v13 == 0) {
                        m94 = t10;
                        m95 = t11;
                        m101 = t8;
                    } else {
                        u64 v14 = At<u64>((void*)v13, 0x38);
                        f32 v15 = At<f32>((void*)v14, 0x3C);
                        f32 t16 = __builtin_fabsf(t3 - v15);
                        f32 m0;
                        if (!(t16 < 1.1920928955078125e-07f)) {
                            m0 = t16;
                            goto tail0;
                        }
                        {
                            f32 v16 = At<f32>((void*)v14, 0x40);
                            f32 t17 = __builtin_fabsf(t6 - v16);
                            if (!(t17 < 1.1920928955078125e-07f)) {
                                m0 = t17;
                                goto tail0;
                            }
                            f32 v17 = At<f32>((void*)v14, 0x44);
                            f32 t18 = __builtin_fabsf(t9 - v17);
                            if (!(t18 < 1.1920928955078125e-07f)) {
                                m0 = t18;
                                goto tail0;
                            }
                            goto tail2;
                        }
                        tail0:;
                        {
                            At<f32>((void*)v14, 0xC) = t3;
                            At<f32>((void*)v14, 0x1C) = t6;
                            At<f32>((void*)v14, 0x2C) = t9;
                            u64 v18 = At<u64>((void*)v13, 0x38);
                            At<f32>((void*)v18, 0x3C) = t3;
                            At<f32>((void*)v18, 0x40) = t6;
                            At<f32>((void*)v18, 0x44) = t9;
                            u64 v19 = At<u64>((void*)v13, 0x178);
                            if (!(v19 == 0)) {
                                f32 l0 = t3;
                                f32 l1 = t6;
                                f32 l2 = t9;
                                f32 l3 = m0;
                                v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
                                v4f l5 = t8;
                                u64 l6 = (u64)(u64)self;
                                u64 l7 = v19;
                                for (;;) {
                                    u64 v20 = At<u64>((void*)l7, 0x18);
                                    u64 v21 = At<u64>((void*)l7, 0x20);
                                    u64 v22 = At<u64>((void*)l7, 0x28);
                                    u64 t19 = (u64)(v20 + (u64)((s64)v22 >> 1));
                                    u64 m1;
                                    if ((((u32)v22 >> 0) & 1) == 0) {
                                        m1 = v21;
                                    } else {
                                        u64 v23 = At<u64>((void*)t19, 0x0);
                                        u64 t20 = (u64)((u8*)v23) + v21;
                                        u64 v24 = At<u64>((void*)t20, 0x0);
                                        m1 = v24;
                                    }
                                    u64 v25 = At<u64>((void*)l7, 0x10);
                                    Floats4f r0 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m1)(t19, v13, l0, l1, l2, l3, vgetq_lane_f32(l4, 0), JUNK_S(5), JUNK_S(6), vgetq_lane_f32(l5, 0));
                                    u64 xj0_0 = JUNK_X(0);
                                    if (v25 == 0) {
                                        break;
                                    } else {
                                        f32 nl0 = r0.f0;
                                        f32 nl1 = r0.f1;
                                        f32 nl2 = r0.f2;
                                        f32 nl3 = r0.f3;
                                        u64 nl6 = xj0_0;
                                        u64 nl7 = v25;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail2:;
                        u64 v26 = At<u64>((void*)v13, 0x38);
                        u64 v27 = At<u64>((void*)v26, 0x20);
                        u64 v28 = At<u64>((void*)v26, 0x28);
                        u64 v29 = At<u64>((void*)v26, 0x0);
                        u64 v30 = At<u64>((void*)v26, 0x8);
                        u64 v31 = At<u64>((void*)v26, 0x10);
                        u64 v32 = At<u64>((void*)v26, 0x18);
                        u32 v33 = self->mUnk106C;
                        u32 t21 = (u32)(v33 - 0x1u);
                        v4f m79;
                        v4f m73;
                        v4f m74;
                        if (t21 <= 0x1u) {
                            f32 v34 = self->mUnk10A0;
                            f32 v35 = self->mUnk1088;
                            u64 t22 = (u64)((u64)(u64)self + 0x1080ull);
                            f32 t23 = __builtin_elementwise_fma(f0, 1.5f, v34);
                            At<u64>(loc0, 0x10) = v31;
                            At<u64>(loc0, 0x18) = v32;
                            At<u64>(loc0, 0x20) = v27;
                            At<u64>(loc0, 0x28) = v28;
                            f32 t24 = 0.0f - t23;
                            self->mUnk10A0 = t23;
                            f32 t25 = (t24 >= 0.0f) ? 0.0f : t23;
                            At<u64>(loc0, 0x30) = v29;
                            At<u64>(loc0, 0x38) = v30;
                            f32 t26 = t25 + -1.0f;
                            f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
                            f32 v36 = At<f32>(self, 0x1084);
                            f32 t28 = v35 - v36;
                            f32 t29 = __builtin_elementwise_fma(t28, t27, v36);
                            f32 v37 = At<f32>(self, 0x1080);
                            f32 t30 = t29 * f0;
                            f32 t31 = v37 + t30;
                            At<f32>(self, 0x1080) = t31;
                            new ((loc40 + 0x50)) Result(Fn_71001EC44C(t22, t31, v37, t28, t30));
                            u32 v38 = self->mUnk106C;
                            v4f m60;
                            v4f m56;
                            v4f m57;
                            v4f m68;
                            v4f m64;
                            v4f m65;
                            v4f m52;
                            v4f m48;
                            v4f m49;
                            if (v38 == 0x2u) {
                                f32 v39 = At<f32>(loc40, 0x58);
                                f32 v40 = At<f32>(loc40, 0x68);
                                f32 t32 = v40 * 0.0f;
                                f32 t33 = __builtin_elementwise_fma(v39, 0.0f, t32);
                                f32 v41 = At<f32>(loc40, 0x78);
                                f32 v42 = At<f32>(G_71013BED14, 0);
                                u64 v43 = At<u64>(loc0, 0x10);
                                u64 v44 = At<u64>(loc0, 0x18);
                                f32 t34 = v41 + t33;
                                u64 v45 = At<u64>(loc0, 0x20);
                                u64 v46 = At<u64>(loc0, 0x28);
                                u64 v47 = At<u64>(loc0, 0x30);
                                u64 v48 = At<u64>(loc0, 0x38);
                                f32 t35 = t34 + -1.0f;
                                f32 t36 = __builtin_fabsf(t35);
                                if (!(t36 < v42)) {
                                    m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48)));
                                    m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44)));
                                    m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46)));
                                    goto tail3;
                                }
                                self->mUnk106C = 0x0;
                                At<u64>(self, 0x1080) = 0x0;
                                m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48)));
                                m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44)));
                                m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46)));
                            } else {
                                u64 v49 = At<u64>(loc0, 0x20);
                                u64 v50 = At<u64>(loc0, 0x28);
                                u64 v51 = At<u64>(loc0, 0x30);
                                u64 v52 = At<u64>(loc0, 0x38);
                                u64 v53 = At<u64>(loc0, 0x10);
                                u64 v54 = At<u64>(loc0, 0x18);
                                if (!(v38 == 0)) {
                                    m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
                                    m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54)));
                                    m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
                                    goto tail3;
                                }
                                m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52)));
                                m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54)));
                                m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50)));
                            }
                            m68 = m52;
                            m64 = m48;
                            m65 = m49;
                            goto tail4;
                            tail3:;
                            {
                                v4f t37 = vdupq_laneq_f32(m60, 3);
                                u64 v55 = At<u64>(loc40, 0x70);
                                u64 v56 = At<u64>(loc40, 0x78);
                                u64 v57 = At<u64>(loc40, 0x50);
                                u64 v58 = At<u64>(loc40, 0x58);
                                u64 v59 = At<u64>(loc40, 0x60);
                                u64 v60 = At<u64>(loc40, 0x68);
                                v4f t38 = vdupq_laneq_f32(m56, 3);
                                v4f t39 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(t38, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t41 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), m60, 0);
                                v4f t42 = vfmaq_laneq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), m60, 1);
                                v4f t43 = vfmaq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), m60, 2);
                                v4f t44 = vaddq_f32(t39, t43);
                                v4f t45 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), m56, 0);
                                v4f t46 = vfmaq_laneq_f32(t45, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), m56, 1);
                                v4f t47 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), m57, 0);
                                v4f t48 = vfmaq_laneq_f32(t47, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), m57, 1);
                                v4f t49 = vdupq_laneq_f32(m57, 3);
                                v4f t50 = vsetq_lane_f32(vgetq_lane_f32(t49, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t51 = vfmaq_laneq_f32(t46, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), m56, 2);
                                v4f t52 = vfmaq_laneq_f32(t48, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), m57, 2);
                                v4f t53 = vaddq_f32(t40, t51);
                                v4f t54 = vaddq_f32(t50, t52);
                                m68 = t44;
                                m64 = t53;
                                m65 = t54;
                            }
                            tail4:;
                            m79 = m68;
                            m73 = m64;
                            m74 = m65;
                        } else {
                            m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
                            m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32)));
                            m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)));
                        }
                        v4f t55 = vzip2q_f32(m79, m73);
                        At<f64>(self, 0xFD4) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);
                        self->mUnkFDC = vgetq_lane_f32(m74, 2);
                        m94 = m73;
                        m95 = m74;
                        m101 = m79;
                    }
                    m117 = m94;
                    m118 = m95;
                    m124 = m101;
                }
                m141 = m117;
                m142 = m118;
                m148 = m124;
            }
            m165 = m141;
            m166 = m142;
            m172 = m148;
        }
        m189 = m165;
        m190 = m166;
        m196 = m172;
    }
    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m189), 0);
    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m189), 1);
    At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m190), 0);
    At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m190), 1);
    At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m196), 0);
    At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m196), 1);
    Floats4f r2 = Fn_memcpy((loc40 + 0x0), (u64)(u64)G_71013C0168, 0x30);
    u64 xj2_0 = JUNK_X(0);
    u32 v61 = self->mUnk1060;
    void* m386;
    f32 m374;
    u64 m377;
    u64 m381;
    if ((u32)(v61 + 0x1u) == 0) {
        m386 = a1;
        m374 = r2.f1;
        m377 = xj2_0;
        m381 = 0x0;
    } else {
        u64 t56 = (u64)((u64)v61 & 0x1FFFFull);
        u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
        u64 v62 = At<u64>((void*)t58, 0x0);
        f32 m358;
        u64 m361;
        u64 m365;
        if (v62 == 0) {
            m358 = r2.f1;
            m361 = xj2_0;
            m365 = 0x0;
        } else {
            u32 v63 = At<u32>((void*)v62, 0x18);
            f32 m342;
            u64 m345;
            u64 m349;
            if (v63 != v61) {
                m342 = r2.f1;
                m345 = xj2_0;
                m349 = 0x0;
            } else {
                u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                u32 t59 = (u32)(v64 & 0x6u);
                f32 m326;
                u64 m329;
                u64 m333;
                if (t59 != 0x2u) {
                    m326 = r2.f1;
                    m329 = xj2_0;
                    m333 = 0x0;
                } else {
                    u64 v65 = At<u64>((void*)v62, 0x20);
                    f32 m310;
                    u64 m313;
                    u64 m317;
                    if (v65 == 0) {
                        m310 = r2.f1;
                        m313 = xj2_0;
                        m317 = 0x0;
                    } else {
                        u64 v66 = At<u64>((void*)v65, 0xF0);
                        u64 v67 = (u64)(s32)At<u32>((void*)v65, 0xE8);
                        u64 m213;
                        u64 m222;
                        if ((u32)v67 == 0) {
                            m213 = v66;
                            goto tail5;
                        }
                        {
                            u64 t60 = (u64)(v67 << 2);
                            u64 l8 = v66;
                            u64 l9 = t60;
                            for (;;) {
                                u32 v68 = At<u32>((void*)l8, 0x0);
                                if (v68 == 0x2871BE2Au) {
                                    m213 = l8;
                                    goto tail5;
                                } else {
                                    u64 t61 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = t61;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m222 = (u64)(u64)G_71013CE3C0;
                            goto tail6;
                        }
                        tail5:;
                        {
                            u64 t62 = (u64)&((f32*)(v66))[v67];
                            u64 m218;
                            if (m213 == t62) {
                                m218 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v69 = At<u64>((void*)v65, 0xB0);
                                u64 t63 = (u64)(m213 - v66);
                                u64 t64 = (u64)(v69 + t63);
                                m218 = t64;
                            }
                            m222 = m218;
                        }
                        tail6:;
                        u32 v70 = At<u32>((void*)m222, 0x0);
                        f32 m294;
                        u64 m297;
                        u64 m301;
                        if ((u32)(v70 + 0x1u) == 0) {
                            m294 = r2.f1;
                            m297 = xj2_0;
                            m301 = m222;
                        } else {
                            u64 t65 = (u64)((u64)v70 & 0x1FFFFull);
                            u64 t67 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t65];
                            u64 v71 = At<u64>((void*)t67, 0x0);
                            f32 m279;
                            u64 m282;
                            u64 m286;
                            if (v71 == 0) {
                                m279 = r2.f1;
                                m282 = xj2_0;
                                m286 = m222;
                            } else {
                                u32 v72 = At<u32>((void*)v71, 0x18);
                                f32 m264;
                                u64 m267;
                                u64 m271;
                                if (v72 != v70) {
                                    m264 = r2.f1;
                                    m267 = xj2_0;
                                    m271 = m222;
                                } else {
                                    u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
                                    u32 t68 = (u32)(v73 & 0x6u);
                                    f32 m249;
                                    u64 m252;
                                    u64 m256;
                                    if (t68 != 0x2u) {
                                        m249 = r2.f1;
                                        m252 = xj2_0;
                                        m256 = m222;
                                    } else {
                                        u32 v74 = At<u32>((void*)v71, 0x558);
                                        u32 t69 = (u32)(v74 - 0x1u);
                                        f32 m229;
                                        u64 m232;
                                        u64 m236;
                                        if (t69 <= 0x2u) {
                                            u64 v75 = self->mUnk30;
                                            Floats2f r3 = Fn_Init6AB1A0(v71, a1, (loc40 + 0x0), (u8*)v75 + 0x1D8, f0, r2.f1, r2.f2, r2.f3);
                                            u64 xj3_0 = JUNK_X(0);
                                            m229 = r3.f1;
                                            m232 = xj3_0;
                                            m236 = 0x0;
                                        } else {
                                            m229 = r2.f1;
                                            m232 = xj2_0;
                                            m236 = m222;
                                        }
                                        u32 v76 = (u32)self->mUnk10D8;
                                        f32 m244;
                                        if (v76 != 0) {
                                            m244 = m229;
                                        } else {
                                            u64 v77 = At<u64>((void*)v71, 0x20);
                                            u64 v78 = At<u64>((void*)v77, 0x38);
                                            f32 v79 = At<f32>((void*)v78, 0x8);
                                            f32 v80 = At<f32>((void*)v78, 0x18);
                                            f32 v81 = At<f32>((void*)v78, 0x28);
                                            At<f32>(self, 0xFF8) = v79;
                                            At<f32>(self, 0xFFC) = v80;
                                            At<f32>(self, 0x1000) = v81;
                                            u64 v82 = At<u64>(self, 0xFF8);
                                            At<u64>(self, 0xFEC) = v82;
                                            u32 v83 = At<u32>(self, 0x1000);
                                            At<u32>(self, 0xFF4) = v83;
                                            self->mUnk10D8 = 0x1;
                                            m244 = v80;
                                        }
                                        m249 = m244;
                                        m252 = m232;
                                        m256 = m236;
                                    }
                                    m264 = m249;
                                    m267 = m252;
                                    m271 = m256;
                                }
                                m279 = m264;
                                m282 = m267;
                                m286 = m271;
                            }
                            m294 = m279;
                            m297 = m282;
                            m301 = m286;
                        }
                        m310 = m294;
                        m313 = m297;
                        m317 = m301;
                    }
                    m326 = m310;
                    m329 = m313;
                    m333 = m317;
                }
                m342 = m326;
                m345 = m329;
                m349 = m333;
            }
            m358 = m342;
            m361 = m345;
            m365 = m349;
        }
        m386 = a1;
        m374 = m358;
        m377 = m361;
        m381 = m365;
    }
    u32 v84 = self->mUnk1044;
    v4f m720;
    v4f m719;
    v4f m712;
    u64 m723;
    u64 m727;
    if (((v84 >> 24) & 1) != 0) {
        u64 v85 = At<u64>(loc0, 0x30);
        u64 v86 = At<u64>(loc0, 0x38);
        v4f m694;
        u64 m697;
        u64 m701;
        if ((u32)(v84 & 0x398040u) == 0) {
            goto tail7;
        }
        {
            u64 t70 = (u64)(self) + 0x104Cull;
            u32 v87 = (u32)At<u8>((void*)t70, 0x0);
            if (((v87 >> 4) & 1) == 0) {
                goto tail8;
            } else {
                goto tail7;
            }
            tail8:;
            {
                u64 v88 = At<u64>(self, 0xFF4);
                u64 v89 = At<u64>(self, 0xFFC);
                f32 v90 = At<f32>(self, 0xFF4);
                f32 t71 = -0.0f * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 3);
                f32 t72 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 3);
                f32 t73 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 1), t71);
                f32 t74 = -0.0f * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 2);
                f32 t75 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 1);
                f32 t76 = t72 + t74;
                v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 1);
                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t79 = -(t75);
                f32 v91 = At<f32>(self, 0xFEC);
                f32 t80 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 2), t79);
                v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 2), t77, 2);
                v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 1), t78, 2);
                v4f t83 = vsetq_lane_f32(0.0f, t81, 3);
                v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 v92 = At<f32>(self, 0xFF0);
                f32 t85 = v92 * -0.0f;
                f32 t86 = v90 * -0.0f;
                f32 t87 = __builtin_elementwise_fma(v91, 0.0f, t86);
                f32 t88 = __builtin_elementwise_fma(v92, 0.0f, -(v91));
                u64 v93 = At<u64>(self, 0xFF0);
                u64 v94 = At<u64>(self, 0xFF8);
                f32 t89 = v90 + t85;
                v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 3), t84, 2);
                v4f t91 = vmulq_laneq_f32(t82, vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0);
                v4f t92 = vmulq_laneq_f32(t82, vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0);
                v4f t93 = vfmaq_f32(t92, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t83);
                v4f t94 = vmulq_laneq_f32(t82, vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0);
                v4f t95 = vfmaq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t83);
                v4f t96 = vfmaq_laneq_f32(t93, t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), 0);
                v4f t97 = vaddq_f32(t83, t91);
                v4f t98 = vfmaq_laneq_f32(t95, t90, vsetq_lane_f32(v91, vdupq_n_f32(0), 0), 0);
                v4f t99 = vfmaq_laneq_f32(t97, t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), 0);
                v4f t100 = vaddq_f32(t96, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t101 = vaddq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<u64>(loc40, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 0);
                At<u64>(loc40, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t100), 1);
                v4f t102 = vaddq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                At<u64>(loc40, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 0);
                At<u64>(loc40, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t101), 1);
                At<u64>(loc40, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0);
                At<u64>(loc40, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 1);
            }
            m694 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86)));
            m697 = m377;
            m701 = m381;
            goto tail10;
        }
        tail7:;
        {
            f32 m651;
            u64 m654;
            void* m662;
            f32 m642;
            v4f m672;
            u64 m675;
            u64 m679;
            if (((v84 >> 25) & 1) != 0) {
                u32 v95 = self->mUnk1070;
                f32 m422;
                f32 m419;
                if (v95 != 0x1u) {
                    m422 = f0;
                    m419 = m374;
                } else {
                    f32 v96 = self->mUnk1004;
                    f32 v97 = At<f32>(self, 0xFEC);
                    f32 v98 = self->mUnk1008;
                    f32 v99 = At<f32>(self, 0xFF0);
                    f32 t103 = v98 * v99;
                    f32 t104 = __builtin_elementwise_fma(v96, v97, t103);
                    f32 v100 = self->mUnk100C;
                    f32 v101 = At<f32>(self, 0xFF4);
                    f32 t105 = __builtin_elementwise_fma(v100, v101, t104);
                    f32 t106 = __builtin_fabsf(t105);
                    f32 t107 = 0.0f - t106;
                    f32 t108 = (t107 >= 0.0f) ? 0.0f : t106;
                    f32 t109 = t108 + -1.0f;
                    f32 t110 = (t109 >= 0.0f) ? 1.0f : t108;
                    f32 v102 = At<f32>(G_7101A39A20, 0);
                    f32 m405;
                    f32 m402;
                    if (!(t110 < v102)) {
                        m405 = f0;
                        m402 = v102;
                    } else {
                        f32 v103 = At<f32>(G_71013BED30, 0);
                        f32 t111 = f0 * 0.5f;
                        f32 t112 = t110 * v103;
                        f32 t113 = t112 * 0.5f;
                        f32 r4 = Fn_cosf(t113);
                        f32 t114 = 1.0f - r4;
                        f32 t115 = t111 - f0;
                        f32 t116 = __builtin_elementwise_fma(t115, t114, f0);
                        m405 = t116;
                        m402 = t115;
                    }
                    m422 = m405;
                    m419 = m402;
                }
                u64 t117 = (u64)((u64)(u64)self + 0x1004ull);
                m651 = m422;
                m654 = t117;
                m662 = (u8*)self + 0xFD4;
                m642 = m419;
                goto tail11;
            }
            {
                u32 v104 = self->mUnkAE8;
                v4f m601;
                v4f m622;
                u64 m604;
                u64 m628;
                u64 m608;
                u64 m632;
                if (v104 == 0) {
                    m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86)));
                    m604 = m377;
                    m608 = m381;
                    goto tail12;
                } else {
                    u32 v105 = self->mUnk1058;
                    u64 t118 = (u64)((u64)v105 & 0x1FFFFull);
                    u64 t120 = (u64)&((Elem10*)((u8*)m386 + 0x570160))[t118];
                    u64 v106 = At<u64>((void*)t120, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x0);
                    u64 v108 = At<u64>((void*)v107, 0x10);
                    u64 r5 = ((u64 (*)(u64, f32, f32, f32))v108)(v106, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 v109 = At<u64>(loc0, 0x30);
                    u64 v110 = At<u64>(loc0, 0x38);
                    u32 v111 = At<u32>((void*)v106, 0x6C);
                    if ((u32)(v111 + 0x1u) == 0) {
                        m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                        m604 = r5;
                        m608 = 0x0;
                        goto tail12;
                    } else {
                        u64 t121 = (u64)((u64)v111 & 0x1FFFFull);
                        u64 t123 = (u64)&((Elem10*)((u8*)m386 + 0x570160))[t121];
                        u64 v112 = At<u64>((void*)t123, 0x0);
                        if (v112 == 0) {
                            m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                            m604 = r5;
                            m608 = 0x0;
                            goto tail12;
                        } else {
                            u32 v113 = At<u32>((void*)v112, 0x18);
                            if (v113 != v111) {
                                m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                m604 = r5;
                                m608 = 0x0;
                                goto tail12;
                            } else {
                                u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
                                u32 t124 = (u32)(v114 & 0x6u);
                                if (t124 != 0x2u) {
                                    m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                    m604 = r5;
                                    m608 = 0x0;
                                    goto tail12;
                                } else {
                                    u64 v115 = At<u64>((void*)v112, 0x20);
                                    if (v115 == 0) {
                                        m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                        m604 = r5;
                                        m608 = 0x0;
                                        goto tail12;
                                    } else {
                                        u64 v116 = self->mUnkAF0;
                                        u64 v117 = self->mUnkAB0;
                                        u64 v118 = (u64)(s32)At<u32>((void*)v116, 0x0);
                                        u64 t125 = (u64)&((f32*)(v117))[v118];
                                        u64 v119 = (u64)(s32)At<u32>((void*)t125, 0x0);
                                        u64 v120 = self->mUnkAA0;
                                        u64 t126 = (u64)(v120 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)0x8Cu);
                                        u32 v121 = At<u32>((void*)t126, 0x7C);
                                        if ((u32)(v121 + 0x1u) == 0) {
                                            m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                            m604 = r5;
                                            m608 = 0x0;
                                            goto tail12;
                                        } else {
                                            u64 t127 = (u64)((u64)v121 & 0x1FFFFull);
                                            u64 t129 = (u64)&((Elem10*)((u8*)m386 + 0x570160))[t127];
                                            u64 v122 = At<u64>((void*)t129, 0x0);
                                            if (v122 == 0) {
                                                m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                m604 = r5;
                                                m608 = 0x0;
                                                goto tail12;
                                            } else {
                                                u32 v123 = At<u32>((void*)v122, 0x18);
                                                if (v123 != v121) {
                                                    m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                    m604 = r5;
                                                    m608 = 0x0;
                                                    goto tail12;
                                                } else {
                                                    u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
                                                    u32 t130 = (u32)(v124 & 0x6u);
                                                    if (t130 != 0x2u) {
                                                        m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                        m604 = r5;
                                                        m608 = 0x0;
                                                        goto tail12;
                                                    } else {
                                                        u64 v125 = At<u64>((void*)v122, 0x20);
                                                        if (v125 == 0) {
                                                            m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                            m604 = r5;
                                                            m608 = 0x0;
                                                            goto tail12;
                                                        } else {
                                                            u64 v126 = At<u64>((void*)v125, 0xF0);
                                                            u64 v127 = (u64)(s32)At<u32>((void*)v125, 0xE8);
                                                            u64 m438;
                                                            u64 m447;
                                                            if ((u32)v127 == 0) {
                                                                m438 = v126;
                                                                goto tail23;
                                                            }
                                                            {
                                                                u64 t131 = (u64)(v127 << 2);
                                                                u64 l10 = v126;
                                                                u64 l11 = t131;
                                                                for (;;) {
                                                                    u32 v128 = At<u32>((void*)l10, 0x0);
                                                                    if (v128 == 0x77E8FA5Cu) {
                                                                        m438 = l10;
                                                                        goto tail23;
                                                                    } else {
                                                                        u64 t132 = (u64)(l11 - 0x4ull);
                                                                        if (l11 != 0x4ull) {
                                                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                                                            u64 nl11 = t132;
                                                                            l10 = nl10;
                                                                            l11 = nl11;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m447 = (u64)(u64)G_71013CE3C0;
                                                                goto tail24;
                                                            }
                                                            tail23:;
                                                            {
                                                                u64 t133 = (u64)&((f32*)(v126))[v127];
                                                                u64 m443;
                                                                if (m438 == t133) {
                                                                    m443 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v129 = At<u64>((void*)v125, 0xB0);
                                                                    u64 t134 = (u64)(m438 - v126);
                                                                    u64 t135 = (u64)(v129 + t134);
                                                                    m443 = t135;
                                                                }
                                                                m447 = m443;
                                                            }
                                                            tail24:;
                                                            u32 v130 = At<u32>((void*)m447, 0x0);
                                                            if ((u32)(v130 + 0x1u) == 0) {
                                                                m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                                m604 = r5;
                                                                m608 = m447;
                                                                goto tail12;
                                                            } else {
                                                                u64 t136 = (u64)((u64)v130 & 0x1FFFFull);
                                                                u64 t138 = (u64)&((Elem10*)((u8*)m386 + 0x570160))[t136];
                                                                u64 v131 = At<u64>((void*)t138, 0x0);
                                                                if (v131 == 0) {
                                                                    m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                                    m604 = r5;
                                                                    m608 = m447;
                                                                    goto tail12;
                                                                } else {
                                                                    u32 v132 = At<u32>((void*)v131, 0x18);
                                                                    if (v132 != v130) {
                                                                        m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                                        m604 = r5;
                                                                        m608 = m447;
                                                                        goto tail12;
                                                                    } else {
                                                                        u32 v133 = (u32)At<u8>((void*)v131, 0x1C);
                                                                        u32 t139 = (u32)(v133 & 0x6u);
                                                                        if (t139 != 0x2u) {
                                                                            m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                                            m604 = r5;
                                                                            m608 = m447;
                                                                            goto tail12;
                                                                        } else {
                                                                            u32 v134 = At<u32>((void*)v131, 0xDBC);
                                                                            u32 t140 = (u32)(v133 & 0xF8u);
                                                                            u32 t141 = (u32)(v134 & 0x8000u);
                                                                            if ((t140 == 0xD8u) ? t141 != 0x0u : 1) {
                                                                                m601 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                                                m604 = r5;
                                                                                m608 = m447;
                                                                                goto tail12;
                                                                            } else {
                                                                                u64 v135 = At<u64>((void*)v115, 0x38);
                                                                                f32 t142 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 3);
                                                                                f32 v136 = At<f32>((void*)v135, 0x3C);
                                                                                f32 t143 = v136 - t142;
                                                                                u32 t144 = __builtin_bit_cast(u32, t143);
                                                                                v4f m474;
                                                                                f32 m469;
                                                                                f32 m470;
                                                                                v4f m471;
                                                                                if ((u32)(0x7F800000u & (u32)~t144) == 0) {
                                                                                    u64 v137 = At<u64>(loc0, 0x20);
                                                                                    u64 v138 = At<u64>(loc0, 0x28);
                                                                                    m474 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m469 = 0.0f;
                                                                                    m470 = 0.0f;
                                                                                    m471 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138)));
                                                                                } else {
                                                                                    u64 v139 = At<u64>(loc0, 0x20);
                                                                                    u64 v140 = At<u64>(loc0, 0x28);
                                                                                    f32 v141 = At<f32>((void*)v135, 0x44);
                                                                                    f32 t145 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), 3);
                                                                                    f32 t146 = v141 - t145;
                                                                                    u32 t147 = __builtin_bit_cast(u32, t146);
                                                                                    v4f m466;
                                                                                    f32 m462;
                                                                                    f32 m463;
                                                                                    if ((u32)(0x7F800000u & (u32)~t147) == 0) {
                                                                                        m466 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                        m462 = 0.0f;
                                                                                        m463 = 0.0f;
                                                                                    } else {
                                                                                        f32 t148 = __builtin_elementwise_fma(t143, t143, 0.0f);
                                                                                        f32 v142 = At<f32>(G_71013BE960, 0);
                                                                                        f32 t149 = __builtin_elementwise_fma(t146, t146, t148);
                                                                                        v4f m459;
                                                                                        f32 m455;
                                                                                        f32 m456;
                                                                                        if (!(t149 >= v142)) {
                                                                                            m459 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                            m455 = 0.0f;
                                                                                            m456 = 0.0f;
                                                                                        } else {
                                                                                            v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                            f64 t151 = __builtin_bit_cast(f64, (u64)t147);
                                                                                            v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                                                                                            v4f t153 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t151, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t150), 1));
                                                                                            v4f t154 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t151, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t151, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                            v4f t155 = vcombine_f32(vget_low_f32(vaddq_f32(t154, t152)), vdup_n_f32(0));
                                                                                            v4f t156 = vcombine_f32(vpadd_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
                                                                                            v4f t157 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t156)), vdup_n_f32(0));
                                                                                            v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t157, t157)), vdup_n_f32(0));
                                                                                            v4f t159 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t156, t158)), vdup_n_f32(0));
                                                                                            v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t157, t159)), vdup_n_f32(0));
                                                                                            v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t160)), vdup_n_f32(0));
                                                                                            v4f t162 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t156, t161)), vdup_n_f32(0));
                                                                                            v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t162)), vdup_n_f32(0));
                                                                                            v4f t164 = vmulxq_laneq_f32(t153, t163, 0);
                                                                                            f32 t165 = vgetq_lane_f32(t164, 2);
                                                                                            f32 t166 = vgetq_lane_f32(t164, 1);
                                                                                            m459 = t164;
                                                                                            m455 = t166;
                                                                                            m456 = t165;
                                                                                        }
                                                                                        m466 = m459;
                                                                                        m462 = m455;
                                                                                        m463 = m456;
                                                                                    }
                                                                                    m474 = m466;
                                                                                    m469 = m462;
                                                                                    m470 = m463;
                                                                                    m471 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140)));
                                                                                }
                                                                                u32 v143 = self->mUnk1044;
                                                                                At<f32>(loc40, 0x44) = vgetq_lane_f32(m474, 0);
                                                                                At<f32>(loc40, 0x48) = m469;
                                                                                At<f32>(loc40, 0x4C) = m470;
                                                                                v4f m483;
                                                                                v4f m481;
                                                                                v4f m489;
                                                                                u32 m500;
                                                                                f32 m479;
                                                                                f32 m480;
                                                                                if (((v143 >> 22) & 1) == 0) {
                                                                                    m483 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110)));
                                                                                    m481 = m471;
                                                                                    m489 = m474;
                                                                                    m500 = v143;
                                                                                    m479 = m469;
                                                                                    m480 = m470;
                                                                                } else {
                                                                                    f32 v144 = self->mUnk107C;
                                                                                    f32 t167 = v144 * 0.5f;
                                                                                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m474), 0);
                                                                                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m474), 1);
                                                                                    f32 r6 = Fn_cosf(t167);
                                                                                    f32 r7 = Fn_sinf(t167);
                                                                                    u64 v145 = At<u64>(loc0, 0x0);
                                                                                    u64 v146 = At<u64>(loc0, 0x8);
                                                                                    f32 t168 = m469 * r7;
                                                                                    f32 t169 = m470 * r7;
                                                                                    u32 v147 = self->mUnk1044;
                                                                                    f32 t170 = r7 * 0.0f;
                                                                                    u64 v148 = At<u64>(loc0, 0x20);
                                                                                    u64 v149 = At<u64>(loc0, 0x28);
                                                                                    u64 v150 = At<u64>(loc0, 0x30);
                                                                                    u64 v151 = At<u64>(loc0, 0x38);
                                                                                    f32 t171 = __builtin_elementwise_fma(r6, __builtin_bit_cast(f32, (u32)v145), t169);
                                                                                    f32 t172 = __builtin_elementwise_fma(t170, __builtin_bit_cast(f32, (u32)v145), t168);
                                                                                    f32 t173 = __builtin_bit_cast(f32, (u32)v145) * t170;
                                                                                    f32 t174 = __builtin_elementwise_fma(r6, m469, t173);
                                                                                    f32 t175 = m469 * t170;
                                                                                    f32 t176 = __builtin_elementwise_fma(r6, m470, t175);
                                                                                    f32 t177 = __builtin_elementwise_fma(-(m469), t170, t171);
                                                                                    f32 t178 = __builtin_elementwise_fma(t170, m470, t172);
                                                                                    f32 t179 = __builtin_elementwise_fma(-(m470), t170, t174);
                                                                                    f32 t180 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v145)), r7, t176);
                                                                                    f32 t181 = t170 * t178;
                                                                                    f32 t182 = __builtin_elementwise_fma(t177, r6, t181);
                                                                                    f32 t183 = r7 * t178;
                                                                                    f32 t184 = __builtin_elementwise_fma(t179, r6, t183);
                                                                                    f32 t185 = __builtin_elementwise_fma(t180, r6, t181);
                                                                                    f32 t186 = __builtin_elementwise_fma(-(t179), t170, t182);
                                                                                    f32 t187 = __builtin_elementwise_fma(-(t180), t170, t184);
                                                                                    f32 t188 = __builtin_elementwise_fma(-(t177), r7, t185);
                                                                                    f32 t189 = __builtin_elementwise_fma(r7, t180, t186);
                                                                                    f32 t190 = __builtin_elementwise_fma(t170, t177, t187);
                                                                                    f32 t191 = __builtin_elementwise_fma(t170, t179, t188);
                                                                                    At<f32>(loc40, 0x44) = t189;
                                                                                    At<f32>(loc40, 0x48) = t190;
                                                                                    At<f32>(loc40, 0x4C) = t191;
                                                                                    m483 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151)));
                                                                                    m481 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149)));
                                                                                    m489 = vsetq_lane_f32(t189, vdupq_n_f32(0), 0);
                                                                                    m500 = v147;
                                                                                    m479 = t190;
                                                                                    m480 = t191;
                                                                                }
                                                                                u64 v152 = At<u64>(loc0, 0x10);
                                                                                u64 v153 = At<u64>(loc0, 0x18);
                                                                                v4f t192 = vzip1q_f32(m483, m481);
                                                                                v4f t193 = vzip2q_f32(m483, m481);
                                                                                u32 v154 = At<u32>((void*)v131, 0xA70);
                                                                                v4f t194 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                v4f t195 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                v4f t196 = vzip1q_f32(t192, t194);
                                                                                v4f t197 = vzip2q_f32(t192, t194);
                                                                                f32 v155 = At<f32>((void*)v131, 0xA50);
                                                                                v4f t198 = vmulq_laneq_f32(t196, vsetq_lane_f32(v155, vdupq_n_f32(0), 0), 0);
                                                                                v4f t199 = vzip1q_f32(t193, t195);
                                                                                f32 v156 = At<f32>((void*)v131, 0xA60);
                                                                                v4f t200 = vfmaq_laneq_f32(t198, t197, vsetq_lane_f32(v156, vdupq_n_f32(0), 0), 0);
                                                                                f64 t201 = __builtin_bit_cast(f64, (u64)v154);
                                                                                u32 t202 = __builtin_bit_cast(u32, vgetq_lane_f32(m489, 0));
                                                                                v4f t203 = vfmaq_laneq_f32(t200, t199, vreinterpretq_f32_f64(vsetq_lane_f64(t201, vdupq_n_f64(0), 0)), 0);
                                                                                v4f t204 = vaddq_f32(t203, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                At<f64>(loc40, 0x38) = vgetq_lane_f64(vreinterpretq_f64_f32(t204), 0);
                                                                                At<f32>(loc40, 0x40) = vgetq_lane_f32(t204, 2);
                                                                                u32 m583;
                                                                                if (((m500 >> 23) & 1) == 0) {
                                                                                    m583 = t202;
                                                                                } else {
                                                                                    f32 v157 = At<f32>(self, 0xFF0);
                                                                                    f32 t205 = m479 * v157;
                                                                                    f32 v158 = At<f32>(self, 0xFEC);
                                                                                    f32 v159 = At<f32>(self, 0xFF4);
                                                                                    f32 t206 = __builtin_elementwise_fma(vgetq_lane_f32(m489, 0), v158, t205);
                                                                                    f32 t207 = __builtin_elementwise_fma(m480, v159, t206);
                                                                                    f32 t208 = -1.0f - t207;
                                                                                    f32 t209 = t207 + -1.0f;
                                                                                    f32 t210 = (t208 >= 0.0f) ? -2.0f : t209;
                                                                                    f32 t211 = (t210 >= 0.0f) ? 0.0f : t210;
                                                                                    f32 v160 = At<f32>(G_71013BEA10, 0);
                                                                                    f32 t212 = __builtin_fabsf(t211);
                                                                                    u32 m563;
                                                                                    if (!(t212 < v160)) {
                                                                                        m563 = t202;
                                                                                    } else {
                                                                                        u32 t213 = (u32)(m500 & 0xFF7FFFFFu);
                                                                                        u64 v161 = self->mUnk20;
                                                                                        self->mUnk1044 = t213;
                                                                                        u32 v162 = At<u32>(G_7101A399A8, 0);
                                                                                        u32 v163 = self->mUnk18;
                                                                                        At<u32>(loc40, 0x50) = v163;
                                                                                        u64 v164 = At<u64>((void*)v161, 0x38);
                                                                                        At<u8>(loc40, 0x84) = 0x1;
                                                                                        Fn_memcpy((loc40 + 0x54), v164, 0x30);
                                                                                        At<u64>(loc40, 0x88) = 0x0;
                                                                                        At<void*>(loc40, 0x90) = G_7101825338;
                                                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                        u64 v165 = self->mUnk10;
                                                                                        u64 v166 = (u64)(s32)At<u32>((void*)v165, 0x30);
                                                                                        if (!((u32)v166 == 0)) {
                                                                                            u64 v167 = At<u64>((void*)v165, 0x38);
                                                                                            u64 t218 = (u64)(v166 << 6);
                                                                                            u64 l12 = v167;
                                                                                            u64 l13 = t218;
                                                                                            for (;;) {
                                                                                                u32 v168 = At<u32>((void*)l12, 0x0);
                                                                                                if (!(v168 != v162)) {
                                                                                                    Fn_FireConnection(self, m386, l12, (loc40 + 0x88), (loc40 + 0x50));
                                                                                                }
                                                                                                u64 t219 = (u64)(l13 - 0x40ull);
                                                                                                if (l13 != 0x40ull) {
                                                                                                    u64 nl12 = (u64)((u64)l12 + 0x40);
                                                                                                    u64 nl13 = t219;
                                                                                                    l12 = nl12;
                                                                                                    l13 = nl13;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        u64 v169 = At<u64>(loc40, 0x90);
                                                                                        u32 m532;
                                                                                        u32 t221 = __atomic_sub_fetch((u32*)((u8*)v169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                                        m532 = t221;
                                                                                        if ((s32)m532 <= (s32)0x0u) {
                                                                                            u64 v170 = At<u64>(loc40, 0x90);
                                                                                            u64 v171 = At<u64>((void*)v170, 0x0);
                                                                                            u64 v172 = At<u64>((void*)v171, 0x8);
                                                                                            ((void (*)(u64))v172)(v170);
                                                                                        }
                                                                                        u32 v173 = At<u32>(loc40, 0x44);
                                                                                        m563 = v173;
                                                                                    }
                                                                                    m583 = m563;
                                                                                }
                                                                                u64 m595;
                                                                                f32 m592;
                                                                                if ((u32)(0x7F800000u & (u32)~m583) == 0) {
                                                                                    goto tail29;
                                                                                }
                                                                                {
                                                                                    u32 v174 = At<u32>(loc40, 0x48);
                                                                                    if ((u32)(0x7F800000u & (u32)~v174) == 0) {
                                                                                        goto tail29;
                                                                                    }
                                                                                    u32 v175 = At<u32>(loc40, 0x4C);
                                                                                    u64 m588;
                                                                                    f32 m585;
                                                                                    if ((u32)(0x7F800000u & (u32)~v175) == 0) {
                                                                                        m588 = (u64)(u64)(loc40 + 0x38);
                                                                                        m585 = 0.0f;
                                                                                    } else {
                                                                                        f32 t224 = __builtin_bit_cast(f32, m583);
                                                                                        f32 t225 = __builtin_bit_cast(f32, v174);
                                                                                        f32 t226 = t225 * t225;
                                                                                        f32 t227 = __builtin_bit_cast(f32, v175);
                                                                                        f32 t228 = __builtin_elementwise_fma(t224, t224, t226);
                                                                                        f32 v176 = At<f32>(G_71013BE960, 0);
                                                                                        f32 t229 = __builtin_elementwise_fma(t227, t227, t228);
                                                                                        u64 t230 = (u64)((t229 >= v176) ? (u64)(u64)((loc40 + 0x44)) : (u64)(u64)((loc40 + 0x38)));
                                                                                        m588 = t230;
                                                                                        m585 = v176;
                                                                                    }
                                                                                    m595 = m588;
                                                                                    m592 = m585;
                                                                                    goto tail30;
                                                                                }
                                                                                tail29:;
                                                                                {
                                                                                    m595 = (u64)(u64)(loc40 + 0x38);
                                                                                    m592 = 0.0f;
                                                                                }
                                                                                tail30:;
                                                                                m651 = f0;
                                                                                m654 = m595;
                                                                                m662 = (loc40 + 0x38);
                                                                                m642 = m592;
                                                                                goto tail11;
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
                                }
                            }
                        }
                    }
                }
                tail12:;
                {
                    u64 v177 = At<u64>(self, 0xFF4);
                    u64 v178 = At<u64>(self, 0xFFC);
                    f32 v179 = At<f32>(self, 0xFF4);
                    f32 t231 = -0.0f * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 3);
                    f32 t232 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 3);
                    f32 t233 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 1), t231);
                    f32 t234 = -0.0f * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 2);
                    f32 t235 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 1);
                    f32 t236 = t232 + t234;
                    v4f t237 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 1);
                    v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t236, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t239 = -(t235);
                    f32 v180 = At<f32>(self, 0xFEC);
                    f32 t240 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 2), t239);
                    v4f t241 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 2), t237, 2);
                    v4f t242 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 1), t238, 2);
                    v4f t243 = vsetq_lane_f32(0.0f, t241, 3);
                    v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t240, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 v181 = At<f32>(self, 0xFF0);
                    f32 t245 = v181 * -0.0f;
                    f32 t246 = v179 * -0.0f;
                    f32 t247 = __builtin_elementwise_fma(v180, 0.0f, t246);
                    f32 t248 = __builtin_elementwise_fma(v181, 0.0f, -(v180));
                    u64 v182 = At<u64>(self, 0xFF0);
                    u64 v183 = At<u64>(self, 0xFF8);
                    f32 t249 = v179 + t245;
                    v4f t250 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 3), t244, 2);
                    v4f t251 = vmulq_laneq_f32(t242, vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0);
                    v4f t252 = vmulq_laneq_f32(t242, vsetq_lane_f32(t248, vdupq_n_f32(0), 0), 0);
                    v4f t253 = vfmaq_f32(t252, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t243);
                    v4f t254 = vmulq_laneq_f32(t242, vsetq_lane_f32(t249, vdupq_n_f32(0), 0), 0);
                    v4f t255 = vfmaq_f32(t254, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t243);
                    v4f t256 = vfmaq_laneq_f32(t253, t250, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 0);
                    v4f t257 = vaddq_f32(t243, t251);
                    v4f t258 = vfmaq_laneq_f32(t255, t250, vsetq_lane_f32(v180, vdupq_n_f32(0), 0), 0);
                    v4f t259 = vfmaq_laneq_f32(t257, t250, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v182), vcreate_u64(v183))), 0);
                    v4f t260 = vaddq_f32(t256, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t261 = vaddq_f32(t258, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    At<u64>(loc40, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t260), 0);
                    At<u64>(loc40, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t260), 1);
                    v4f t262 = vaddq_f32(t259, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    At<u64>(loc40, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t261), 0);
                    At<u64>(loc40, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t261), 1);
                    At<u64>(loc40, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t262), 0);
                    At<u64>(loc40, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t262), 1);
                    m622 = m601;
                    m628 = m604;
                    m632 = m608;
                }
                m672 = m622;
                m675 = m628;
                m679 = m632;
                goto tail32;
            }
            tail11:;
            {
                new ((loc40 + 0x50)) Result(Fn_InitCE487C(self, m654, m662, m651, m642));
                u64 v184 = At<u64>(loc0, 0x30);
                u64 v185 = At<u64>(loc0, 0x38);
                m672 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185)));
                m675 = 0x0;
                m679 = 0x0;
            }
            tail32:;
            m694 = m672;
            m697 = m675;
            m701 = m679;
        }
        tail10:;
        u64 v186 = At<u64>(loc0, 0x10);
        u64 v187 = At<u64>(loc0, 0x18);
        v4f t263 = vdupq_laneq_f32(m694, 3);
        u64 v188 = At<u64>(loc40, 0x50);
        u64 v189 = At<u64>(loc40, 0x58);
        u64 v190 = At<u64>(loc40, 0x60);
        u64 v191 = At<u64>(loc40, 0x68);
        u64 v192 = At<u64>(loc40, 0x70);
        u64 v193 = At<u64>(loc40, 0x78);
        v4f t264 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 3);
        v4f t265 = vsetq_lane_f32(vgetq_lane_f32(t263, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t266 = vsetq_lane_f32(vgetq_lane_f32(t264, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t267 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), m694, 0);
        v4f t268 = vfmaq_laneq_f32(t267, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v190), vcreate_u64(v191))), m694, 1);
        v4f t269 = vfmaq_laneq_f32(t268, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193))), m694, 2);
        v4f t270 = vaddq_f32(t265, t269);
        v4f t271 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 0);
        v4f t272 = vfmaq_laneq_f32(t271, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v190), vcreate_u64(v191))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 1);
        v4f t273 = vfmaq_laneq_f32(t272, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 2);
        v4f t274 = vaddq_f32(t266, t273);
        u64 v194 = At<u64>(loc0, 0x20);
        u64 v195 = At<u64>(loc0, 0x28);
        v4f t275 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), 0);
        v4f t276 = vfmaq_laneq_f32(t275, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v190), vcreate_u64(v191))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), 1);
        v4f t277 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), 3);
        v4f t278 = vfmaq_laneq_f32(t276, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), 2);
        v4f t279 = vsetq_lane_f32(vgetq_lane_f32(t277, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t280 = vaddq_f32(t279, t278);
        m720 = t270;
        m719 = t274;
        m712 = t280;
        m723 = m697;
        m727 = m701;
    } else {
        u64 v196 = At<u64>(loc0, 0x20);
        u64 v197 = At<u64>(loc0, 0x28);
        u64 v198 = At<u64>(loc0, 0x30);
        u64 v199 = At<u64>(loc0, 0x38);
        u64 v200 = At<u64>(loc0, 0x10);
        u64 v201 = At<u64>(loc0, 0x18);
        m720 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199)));
        m719 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201)));
        m712 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197)));
        m723 = m377;
        m727 = m381;
    }
    u64 v202 = (u64)(s32)self->mUnkAA8;
    At<u64>(self, 0xFA4) = vgetq_lane_u64(vreinterpretq_u64_f32(m720), 0);
    At<u64>(self, 0xFAC) = vgetq_lane_u64(vreinterpretq_u64_f32(m720), 1);
    At<u64>(self, 0xFB4) = vgetq_lane_u64(vreinterpretq_u64_f32(m719), 0);
    At<u64>(self, 0xFBC) = vgetq_lane_u64(vreinterpretq_u64_f32(m719), 1);
    At<u64>(self, 0xFC4) = vgetq_lane_u64(vreinterpretq_u64_f32(m712), 0);
    At<u64>(self, 0xFCC) = vgetq_lane_u64(vreinterpretq_u64_f32(m712), 1);
    u64 m861;
    v4f m858;
    if ((u32)v202 == 0) {
        m861 = m723;
        m858 = m712;
    } else {
        u64 v203 = At<u64>(loc40, 0x0);
        u64 v204 = At<u64>(loc40, 0x8);
        u64 v205 = At<u64>(loc40, 0x10);
        u64 v206 = At<u64>(loc40, 0x18);
        u64 v207 = self->mUnkAB0;
        u64 t281 = (u64)&((f32*)(v207))[v202];
        At<u64>(loc0, 0x20) = v205;
        At<u64>(loc0, 0x28) = v206;
        At<u64>(loc0, 0x30) = v203;
        At<u64>(loc0, 0x38) = v204;
        u64 v208 = At<u64>(loc40, 0x20);
        u64 v209 = At<u64>(loc40, 0x28);
        At<u64>(loc0, 0x10) = v208;
        At<u64>(loc0, 0x18) = v209;
        u64 m848;
        v4f m847;
        v4f l14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v208), vcreate_u64(v209)));
        u64 l15 = m723;
        u64 l16 = m727;
        u64 l17 = v207;
        for (;;) {
            u64 v210 = (u64)(s32)At<u32>((void*)l17, 0x0);
            u64 v211 = self->mUnkAA0;
            u64 t282 = (u64)(v211 + (u64)(s64)(s32)(u32)v210 * (u64)(s64)(s32)0x8Cu);
            u32 v212 = At<u32>((void*)t282, 0x7C);
            v4f m836;
            u64 m837;
            u64 m841;
            if ((u32)(v212 + 0x1u) == 0) {
                m836 = l14;
                m837 = l15;
                m841 = l16;
            } else {
                u64 t283 = (u64)((u64)v212 & 0x1FFFFull);
                u64 t285 = (u64)&((Elem10*)((u8*)m386 + 0x570160))[t283];
                u64 v213 = At<u64>((void*)t285, 0x0);
                v4f m825;
                u64 m826;
                u64 m830;
                if (v213 == 0) {
                    m825 = l14;
                    m826 = l15;
                    m830 = l16;
                } else {
                    u32 v214 = At<u32>((void*)v213, 0x18);
                    v4f m814;
                    u64 m815;
                    u64 m819;
                    if (v214 != v212) {
                        m814 = l14;
                        m815 = l15;
                        m819 = l16;
                    } else {
                        u32 v215 = (u32)At<u8>((void*)v213, 0x1C);
                        u32 t286 = (u32)(v215 & 0x6u);
                        v4f m803;
                        u64 m804;
                        u64 m808;
                        if (t286 != 0x2u) {
                            m803 = l14;
                            m804 = l15;
                            m808 = l16;
                        } else {
                            u64 v216 = At<u64>((void*)v213, 0x20);
                            v4f m792;
                            u64 m793;
                            u64 m797;
                            if (v216 == 0) {
                                m792 = l14;
                                m793 = l15;
                                m797 = l16;
                            } else {
                                u64 v217 = At<u64>((void*)v216, 0xF0);
                                u64 v218 = (u64)(s32)At<u32>((void*)v216, 0xE8);
                                u64 m740;
                                u64 m749;
                                u64 m741;
                                u64 m747;
                                if ((u32)v218 == 0) {
                                    m740 = v217;
                                    m741 = l16;
                                    goto tail33;
                                }
                                {
                                    u64 t287 = (u64)(v218 << 2);
                                    u64 m738;
                                    u64 l18 = v217;
                                    u64 l19 = t287;
                                    for (;;) {
                                        u32 v219 = At<u32>((void*)l18, 0x0);
                                        if (v219 == 0x77E8FA5Cu) {
                                            m740 = l18;
                                            m741 = l19;
                                            goto tail33;
                                        } else {
                                            u64 t288 = (u64)(l19 - 0x4ull);
                                            if (l19 != 0x4ull) {
                                                u64 nl18 = (u64)((u64)l18 + 0x4);
                                                u64 nl19 = t288;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                m738 = t288;
                                                break;
                                            }
                                        }
                                    }
                                    m749 = (u64)(u64)G_71013CE3C0;
                                    m747 = m738;
                                    goto tail34;
                                }
                                tail33:;
                                {
                                    u64 t289 = (u64)&((f32*)(v217))[v218];
                                    u64 m743;
                                    if (m740 == t289) {
                                        m743 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v220 = At<u64>((void*)v216, 0xB0);
                                        u64 t290 = (u64)(m740 - v217);
                                        u64 t291 = (u64)(v220 + t290);
                                        m743 = t291;
                                    }
                                    m749 = m743;
                                    m747 = m741;
                                }
                                tail34:;
                                u32 v221 = At<u32>((void*)m749, 0x0);
                                v4f m781;
                                u64 m782;
                                u64 m786;
                                if ((u32)(v221 + 0x1u) == 0) {
                                    m781 = l14;
                                    m782 = l15;
                                    m786 = m747;
                                } else {
                                    u64 t292 = (u64)((u64)v221 & 0x1FFFFull);
                                    u64 t294 = (u64)&((Elem10*)((u8*)m386 + 0x570160))[t292];
                                    u64 v222 = At<u64>((void*)t294, 0x0);
                                    v4f m771;
                                    u64 m772;
                                    u64 m776;
                                    if (v222 == 0) {
                                        m771 = l14;
                                        m772 = l15;
                                        m776 = m747;
                                    } else {
                                        u32 v223 = At<u32>((void*)v222, 0x18);
                                        v4f m761;
                                        u64 m762;
                                        u64 m766;
                                        if (v223 != v221) {
                                            m761 = l14;
                                            m762 = l15;
                                            m766 = m747;
                                        } else {
                                            u32 v224 = (u32)At<u8>((void*)v222, 0x1C);
                                            u32 t295 = (u32)(v224 & 0x6u);
                                            v4f m751;
                                            u64 m752;
                                            u64 m756;
                                            if (t295 != 0x2u) {
                                                m751 = l14;
                                                m752 = l15;
                                                m756 = m747;
                                            } else {
                                                Fn_memcpy((u8*)v222 + 0x988, (u64)((u64)self + 0xFA4), 0x30);
                                                u64 r13 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)v222 + 0xA18, (u64)(u64)(loc40 + 0x0), 0x30);
                                                u64 v225 = At<u64>(self, 0xFA4);
                                                u64 v226 = At<u64>(self, 0xFAC);
                                                u64 v227 = At<u64>(self, 0xFB4);
                                                u64 v228 = At<u64>(self, 0xFBC);
                                                u64 v229 = At<u64>(self, 0xFC4);
                                                u64 v230 = At<u64>(self, 0xFCC);
                                                u64 v231 = At<u64>(loc0, 0x10);
                                                u64 v232 = At<u64>(loc0, 0x18);
                                                v4f t296 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v225), vcreate_u64(v226))), 3);
                                                u64 v233 = At<u64>(loc0, 0x20);
                                                u64 v234 = At<u64>(loc0, 0x28);
                                                u64 v235 = At<u64>(loc0, 0x30);
                                                u64 v236 = At<u64>(loc0, 0x38);
                                                v4f t297 = vsetq_lane_f32(vgetq_lane_f32(t296, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                v4f t298 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), 3);
                                                v4f t299 = vsetq_lane_f32(vgetq_lane_f32(t298, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                v4f t300 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), 3);
                                                v4f t301 = vsetq_lane_f32(vgetq_lane_f32(t300, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                v4f t302 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v235), vcreate_u64(v236))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v225), vcreate_u64(v226))), 0);
                                                v4f t303 = vfmaq_laneq_f32(t302, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v225), vcreate_u64(v226))), 1);
                                                v4f t304 = vfmaq_laneq_f32(t303, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v225), vcreate_u64(v226))), 2);
                                                v4f t305 = vaddq_f32(t297, t304);
                                                v4f t306 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v235), vcreate_u64(v236))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), 0);
                                                v4f t307 = vfmaq_laneq_f32(t306, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), 1);
                                                v4f t308 = vfmaq_laneq_f32(t307, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228))), 2);
                                                v4f t309 = vaddq_f32(t299, t308);
                                                v4f t310 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v235), vcreate_u64(v236))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), 0);
                                                v4f t311 = vfmaq_laneq_f32(t310, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), 1);
                                                v4f t312 = vfmaq_laneq_f32(t311, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v229), vcreate_u64(v230))), 2);
                                                At<u64>((void*)v222, 0x9E8) = vgetq_lane_u64(vreinterpretq_u64_f32(t305), 0);
                                                At<u64>((void*)v222, 0x9F0) = vgetq_lane_u64(vreinterpretq_u64_f32(t305), 1);
                                                At<u64>((void*)v222, 0x9F8) = vgetq_lane_u64(vreinterpretq_u64_f32(t309), 0);
                                                At<u64>((void*)v222, 0xA00) = vgetq_lane_u64(vreinterpretq_u64_f32(t309), 1);
                                                v4f t313 = vaddq_f32(t301, t312);
                                                At<u64>((void*)v222, 0xA08) = vgetq_lane_u64(vreinterpretq_u64_f32(t313), 0);
                                                At<u64>((void*)v222, 0xA10) = vgetq_lane_u64(vreinterpretq_u64_f32(t313), 1);
                                                m751 = t313;
                                                m752 = r13;
                                                m756 = 0x0;
                                            }
                                            m761 = m751;
                                            m762 = m752;
                                            m766 = m756;
                                        }
                                        m771 = m761;
                                        m772 = m762;
                                        m776 = m766;
                                    }
                                    m781 = m771;
                                    m782 = m772;
                                    m786 = m776;
                                }
                                m792 = m781;
                                m793 = m782;
                                m797 = m786;
                            }
                            m803 = m792;
                            m804 = m793;
                            m808 = m797;
                        }
                        m814 = m803;
                        m815 = m804;
                        m819 = m808;
                    }
                    m825 = m814;
                    m826 = m815;
                    m830 = m819;
                }
                m836 = m825;
                m837 = m826;
                m841 = m830;
            }
            if ((u64)((u64)l17 + 0x4) != t281) {
                v4f nl14 = m836;
                u64 nl15 = m837;
                u64 nl16 = m841;
                u64 nl17 = (u64)((u64)l17 + 0x4);
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m848 = m837;
                m847 = m836;
                break;
            }
        }
        m861 = m848;
        m858 = m847;
    }
    return m861;
}
