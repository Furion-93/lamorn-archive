// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710019FF48(u64, void*, void*, u64, u32, u32, void*, void*, u32, u32) __asm__("Fn_710019FF48");
u64 Fn_71001A15E4(u64, void*, u32, u32, u32, void*, void*, u32, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
void Fn_71001BAB54(void*, void*) __asm__("Fn_71001BAB54");
Result Fn_Init5775A0(u64, void*, void*, u64, u32, void*, void*, void*, f32, f32, f32) __asm__("_Z10Init5775A0P9Obj5775A0Phmmmmmmfff");

struct Obj57726C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xB94];
    f32 mUnkBA8;  // 0xBA8
    f32 mUnkBAC;  // 0xBAC
    u8 mPadBB0[0x2C];
    f32 mUnkBDC;  // 0xBDC
    u8 mPadBE0[0x4];
    u32 mUnkBE4;  // 0xBE4
    u8 mPadBE8[0x1C];
    f32 mUnkC04;  // 0xC04
    u32 mUnkC08;  // 0xC08
    u8 mPadC0C[0x107];
    u8 mUnkD13;  // 0xD13
};

u32 Fn_710057726C(Obj57726C* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_710057726C");

// 0x710057726C
u32 Fn_710057726C(Obj57726C* self, u8* a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0x2CC];
    u32 v0 = self->mUnk10;
    u32 m22;
    if ((u32)(v0 + 0x1u) == 0) {
        m22 = 0x1;
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u32 m20;
        u64 v3 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)(v2 << 3);
        u8* e0 = (u8*)((u64)((u8*)v3 + (t0)));
        if ((u8*)v3 == e0) {
            m20 = 0x1;
        } else {
            u32 m16;
            u8* l1 = (u8*)(v3);
            for (;;) {
                u64 v4 = At<u64>(l1, 0x0);
                u64 t1 = (u64)(v4 + 0x235F0ull);
                u32 v5 = At<u32>((void*)t1, 0x34);
                if (v5 == v0) {
                    f32 v6 = At<f32>(a1, 0x0);
                    f32 v7 = At<f32>(a1, 0x4);
                    f32 v8 = At<f32>(a2, 0x0);
                    f32 v9 = At<f32>(a2, 0x4);
                    f32 v10 = At<f32>(a1, 0x8);
                    f32 v11 = At<f32>((void*)t1, 0x8);
                    f32 v12 = At<f32>((void*)t1, 0xC);
                    f32 t2 = v6 - v12;
                    f32 v13 = At<f32>((void*)t1, 0x18);
                    f32 v14 = At<f32>((void*)t1, 0x1C);
                    f32 v15 = At<f32>(a2, 0x8);
                    f32 t3 = v7 - v14;
                    f32 t4 = v8 - v12;
                    f32 t5 = v9 - v14;
                    f32 t6 = t3 * v13;
                    f32 v16 = At<f32>((void*)t1, 0x0);
                    f32 v17 = At<f32>((void*)t1, 0x4);
                    f32 v18 = At<f32>((void*)t1, 0x10);
                    f32 v19 = At<f32>((void*)t1, 0x14);
                    f32 t7 = t3 * v18;
                    f32 v20 = At<f32>((void*)t1, 0x28);
                    f32 v21 = At<f32>((void*)t1, 0x2C);
                    f32 t8 = v10 - v21;
                    f32 t9 = v15 - v21;
                    f32 v22 = At<f32>((void*)t1, 0x20);
                    f32 v23 = At<f32>((void*)t1, 0x24);
                    f32 t10 = t3 * v19;
                    f32 t11 = __builtin_elementwise_fma(v16, t2, t7);
                    f32 t12 = __builtin_elementwise_fma(v17, t2, t10);
                    f32 t13 = __builtin_elementwise_fma(v11, t2, t6);
                    f32 t14 = v18 * t5;
                    f32 t15 = __builtin_elementwise_fma(v16, t4, t14);
                    f32 t16 = v19 * t5;
                    f32 t17 = __builtin_elementwise_fma(v17, t4, t16);
                    f32 t18 = v13 * t5;
                    f32 t19 = __builtin_elementwise_fma(v11, t4, t18);
                    u32 v24 = (u32)self->mUnkD13;
                    f32 t20 = __builtin_elementwise_fma(v22, t8, t11);
                    f32 t21 = __builtin_elementwise_fma(v23, t8, t12);
                    f32 t22 = __builtin_elementwise_fma(v20, t8, t13);
                    f32 t23 = __builtin_elementwise_fma(v22, t9, t15);
                    f32 t24 = __builtin_elementwise_fma(v23, t9, t17);
                    f32 t25 = __builtin_elementwise_fma(v20, t9, t19);
                    At<f32>(loc24, 0x250) = t20;
                    At<f32>(loc24, 0x254) = t21;
                    At<f32>(loc24, 0x258) = t22;
                    At<f32>(loc24, 0x244) = t23;
                    At<f32>(loc24, 0x248) = t24;
                    At<f32>(loc24, 0x24C) = t25;
                    u32 m7;
                    u32 m3;
                    if ((!((u32)((u32)a3 & 0x6u) != 0)) || (v24 == 0)) {
                        f32 t28 = t21 + 2.0f;
                        f32 t29 = t24 + 2.0f;
                        At<f32>(loc24, 0x254) = t28;
                        At<f32>(loc24, 0x248) = t29;
                        m7 = v24;
                    } else {
                        m3 = 0x1;
                        m7 = m3;
                    }
                    u32 v25 = self->mUnkBE4;
                    u32 v26 = self->mUnkC08;
                    u32 t30 = (u32)((m7 != 0x0u) ? 1 : 0);
                    At<u32>(loc24, 0x1C) = 0x0;
                    At<u8>(loc24, 0x20) = 0x0;
                    At<u32>(loc24, 0x24) = 0x0;
                    At<u64>(loc24, 0x22C) = 0x0;
                    At<u64>(loc24, 0x234) = 0x0;
                    At<void*>(loc24, 0x23C) = (loc24 + 0x2C);
                    u64 r0 = Fn_710019FF48(v4, (loc24 + 0x1C), (loc24 + 0x250), (u64)(u32)a3, (u64)v25, (u64)t30, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (u64)v26, 0x1);
                    u32 m13;
                    if ((u32)r0 != 0) {
                        f32 v27 = self->mUnkC04;
                        u64 v28 = At<u64>(self, 0xBB4);
                        f32 v29 = self->mUnkBAC;
                        f32 v30 = self->mUnkBA8;
                        u32 v31 = self->mUnkBE4;
                        At<f32>(loc24, 0x8) = v27;
                        At<u64>(loc24, 0x0) = v28;
                        new ((loc24 + 0xC)) Result(Fn_Init5775A0(v4, (loc24 + 0x1C), (loc24 + 0x244), (u64)(u32)a3, (u64)v31, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (loc24 + 0x0), f0, v29, v30));
                        u32 v32 = (u32)At<u8>(loc24, 0x18);
                        u32 m8;
                        if (v32 == 0) {
                            m8 = 0x4;
                        } else {
                            u64 v33 = At<u64>((void*)t1, 0x0);
                            u64 v34 = At<u64>((void*)t1, 0x8);
                            u64 v35 = At<u64>((void*)t1, 0x10);
                            u64 v36 = At<u64>((void*)t1, 0x18);
                            u64 v37 = At<u64>((void*)t1, 0x20);
                            u64 v38 = At<u64>((void*)t1, 0x28);
                            f64 v39 = At<f64>(loc24, 0xC);
                            v4f t31 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t33 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
                            v4f t34 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38))));
                            f32 t35 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 1);
                            v4f t36 = vzip1q_f32(t33, t31);
                            v4f t37 = vzip2q_f32(t33, t31);
                            v4f t38 = vzip1q_f32(t34, t32);
                            v4f t39 = vzip2q_f32(t34, t32);
                            f32 v40 = G_71013BECC4;
                            u32 v41 = At<u32>(loc24, 0x14);
                            f32 t40 = t35 + v40;
                            v4f t41 = vmulq_laneq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v39, vdupq_n_f64(0), 0)), 0);
                            v4f t42 = vfmaq_laneq_f32(t41, t37, vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0);
                            f64 t43 = __builtin_bit_cast(f64, (u64)v41);
                            v4f t44 = vfmaq_laneq_f32(t42, t38, vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)), 0);
                            v4f t45 = vaddq_f32(t39, t44);
                            At<f64>(a2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
                            At<f32>(a2, 0x8) = vgetq_lane_f32(t45, 2);
                            m8 = 0x0;
                        }
                        m13 = m8;
                    } else {
                        f32 v42 = self->mUnkBDC;
                        u32 v43 = self->mUnkBE4;
                        u32 v44 = (u32)self->mUnkD13;
                        u32 v45 = self->mUnkC08;
                        At<u32>(loc0, 0x10) = 0x0;
                        At<u32>(loc0, 0x8) = 0x0;
                        At<u32>(loc0, 0x0) = 0x1;
                        u64 r2 = Fn_71001A15E4(v4, (loc24 + 0x250), (u64)(u32)a3, (u64)v43, (u64)v44, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (u64)v45, v42, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
                        At<u64>(loc24, 0xC) = r2;
                        u32 m12;
                        if (r2 != 0) {
                            Fn_71001BAB54((loc24 + 0x1C), (loc24 + 0xC));
                            f32 v46 = self->mUnkC04;
                            u64 v47 = At<u64>(self, 0xBB4);
                            f32 v48 = self->mUnkBAC;
                            f32 v49 = self->mUnkBA8;
                            u32 v50 = self->mUnkBE4;
                            At<f32>(loc24, 0x8) = v46;
                            At<u64>(loc24, 0x0) = v47;
                            new ((loc24 + 0xC)) Result(Fn_Init5775A0(v4, (loc24 + 0x1C), (loc24 + 0x244), (u64)(u32)a3, (u64)v50, (u8*)self + 0xBF0, (u8*)self + 0xBF4, (loc24 + 0x0), f0, v48, v49));
                            u32 v51 = (u32)At<u8>(loc24, 0x18);
                            u32 m10;
                            if (v51 == 0) {
                                m10 = 0x4;
                            } else {
                                u64 v52 = At<u64>((void*)t1, 0x0);
                                u64 v53 = At<u64>((void*)t1, 0x8);
                                u64 v54 = At<u64>((void*)t1, 0x10);
                                u64 v55 = At<u64>((void*)t1, 0x18);
                                u64 v56 = At<u64>((void*)t1, 0x20);
                                u64 v57 = At<u64>((void*)t1, 0x28);
                                f64 v58 = At<f64>(loc24, 0xC);
                                v4f t46 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t47 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t48 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))));
                                v4f t49 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))));
                                f32 t50 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), 1);
                                v4f t51 = vzip1q_f32(t48, t46);
                                v4f t52 = vzip2q_f32(t48, t46);
                                v4f t53 = vzip1q_f32(t49, t47);
                                v4f t54 = vzip2q_f32(t49, t47);
                                f32 v59 = G_71013BECC4;
                                u32 v60 = At<u32>(loc24, 0x14);
                                f32 t55 = t50 + v59;
                                v4f t56 = vmulq_laneq_f32(t51, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)), 0);
                                v4f t57 = vfmaq_laneq_f32(t56, t52, vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 0);
                                f64 t58 = __builtin_bit_cast(f64, (u64)v60);
                                v4f t59 = vfmaq_laneq_f32(t57, t53, vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0)), 0);
                                v4f t60 = vaddq_f32(t54, t59);
                                At<f64>(a2, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t60), 0);
                                At<f32>(a2, 0x8) = vgetq_lane_f32(t60, 2);
                                m10 = 0x0;
                            }
                            m12 = m10;
                        } else {
                            m12 = 0x2;
                        }
                        m13 = m12;
                    }
                    u64 v61 = At<u64>(loc24, 0x234);
                    if (v61 != 0) {
                        u64 v62 = At<u64>(G_710182C348, 0x10);
                        u64 v63 = At<u64>(G_710182C348, 0);
                        u64 t61 = (u64)(v61 - v63);
                        u64 t62 = (u64)(t61 >> 17);
                        u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
                        u64 t64 = (u64)((u8*)v62) + t63;
                        u64 v64 = At<u64>((void*)t64, 0x0);
                        u64 v65 = G_710182C368;
                        u64 t65 = (u64)((v64 == 0x0ull) ? v65 : v64);
                        if (t65 == 0) {
                            m16 = m13;
                            break;
                        } else {
                            u64 v66 = At<u64>((void*)t65, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x30);
                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v67)(t65, v61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                            m16 = m13;
                            break;
                        }
                    } else {
                        m16 = m13;
                        break;
                    }
                } else {
                    u8* nl1 = l1 + 0x8;
                    if (nl1 != e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        m16 = 0x1;
                        break;
                    }
                }
            }
            m20 = m16;
        }
        m22 = m20;
    }
    return m22;
}
