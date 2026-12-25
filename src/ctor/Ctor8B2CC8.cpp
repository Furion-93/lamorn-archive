// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern const f32 G_71013BE4C4 __asm__("g_71013BE4C4");
extern const f32 G_71013BE73C __asm__("g_71013BE73C");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED34 __asm__("g_71013BED34");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE08 __asm__("g_71013BEE08");
extern const f32 G_71013BEF80 __asm__("g_71013BEF80");
extern const f64 G_71013BF2C8 __asm__("g_71013BF2C8");
extern const f64 G_71013BF490 __asm__("g_71013BF490");
extern const f64 G_71013BF590 __asm__("g_71013BF590");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
Result Fn_710029E778(u64, void*) __asm__("Fn_710029E778");

struct Obj8B2CC8 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    f32 mUnk60;  // 0x60
};

void Init8B2CC8(Obj8B2CC8* self, u8* a1, u8* a2, u8* a3);

// 0x71008B2CC8
void Init8B2CC8(Obj8B2CC8* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk48;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != v0)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if (!((u32)r0 != 0xCEA32A41u)) {
                        u64 t4 = (u64)(a1) + 0x6F0298ull;
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x8);
                        u64 v8 = At<u64>((void*)v7, 0x188);
                        u64 m0;
                        if (v8 != 0) {
                            m0 = (u64)((u64)v8 + 0x18);  // cold
                        } else {
                            u64 v9 = At<u64>((void*)v7, 0x190);
                            u64 t5 = (u64)((v9 == 0x0ull) ? (u64)((u64)v7 + 0x8) : (u64)((u64)v9 + 0x18));
                            m0 = t5;
                        }
                        u32 v10 = At<u32>((void*)m0, 0x0);
                        u64 t6 = (u64)((u64)v10 & 0x1FFFFull);
                        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                        u64 v11 = At<u64>((void*)t8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x38);
                        new ((frame + 0x0)) Result(Fn_710029E778(v1, a1));
                        u32 v13 = (u32)At<u8>(frame, 0xC);
                        f32 m9;
                        if (v13 == 0) {
                            f32 v14 = self->mUnk60;  // warm 1
                            m9 = v14;  // warm 1
                        } else {
                            f32 v15 = At<f32>((void*)v12, 0xC);
                            f32 v16 = At<f32>(frame, 0x0);
                            f32 v17 = At<f32>(frame, 0x4);
                            f32 t9 = v16 - v15;
                            f32 v18 = At<f32>((void*)v12, 0x1C);
                            f32 v19 = At<f32>((void*)v12, 0x2C);
                            f32 v20 = At<f32>(frame, 0x8);
                            f32 t10 = v17 - v18;
                            f32 t11 = v20 - v19;
                            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 1);
                            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t12, 1);
                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t14)), vdup_n_f32(0));
                            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t16, 2);
                            v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vmulxq_laneq_f32(t19, t27, 0);
                            f32 t29 = vgetq_lane_f32(t28, 1);
                            f32 m4;
                            if ((!(t29 < -1.0f)) ? t29 > 1.0f : 1) {
                                m4 = __builtin_bit_cast(f32, 0x7FC00000u);  // warm 1
                            } else {
                                f32 t30 = __builtin_fabsf(t29);
                                f32 v21 = G_71013BE73C;
                                f32 m2;
                                if (!(t30 <= v21)) {
                                    f64 t31 = (f64)t30;  // warm 1
                                    f64 v22 = G_71013BF490;  // warm 1
                                    f64 t32 = t31 + v22;  // warm 1
                                    f64 v23 = G_71013BF2C8;  // warm 1
                                    f64 t33 = t32 / v23;  // warm 1
                                    f64 v24 = G_71013BF590;  // warm 1
                                    f64 t34 = t33 * v24;  // warm 1
                                    u32 t35 = (u32)(__builtin_floor(t34) != __builtin_floor(t34) ? 0 : __builtin_floor(t34) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t34) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t34));  // warm 1
                                    f64 t36 = __builtin_floor(t34);  // warm 1
                                    f64 t37 = __builtin_elementwise_fma(t33, v24, -(t36));  // warm 1
                                    u64 t38 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t35 << 3));  // warm 1
                                    f64 v25 = At<f64>((void*)t38, 0x0);  // warm 1
                                    f64 v26 = At<f64>((void*)t38, 0x8);  // warm 1
                                    f64 t39 = v26 - v25;  // warm 1
                                    f64 t40 = __builtin_elementwise_fma(t39, t37, v25);  // warm 1
                                    f32 t41 = (f32)t40;  // warm 1
                                    m2 = t41;  // warm 1
                                } else {
                                    f32 t42 = t29 * t29;
                                    f32 v27 = G_71013BE9B0;
                                    f32 v28 = G_71013BED34;
                                    f32 t43 = __builtin_elementwise_fma(t30, v28, v27);
                                    f32 t44 = t42 * t30;
                                    f32 v29 = G_71013BEE08;
                                    f32 t45 = __builtin_elementwise_fma(t44, v29, t43);
                                    f32 t46 = t42 * t44;
                                    f32 v30 = G_71013BE4C4;
                                    f32 t47 = __builtin_elementwise_fma(t46, v30, t45);
                                    f32 t48 = t42 * t46;
                                    f32 v31 = G_71013BEF80;
                                    f32 t49 = __builtin_elementwise_fma(t48, v31, t47);
                                    m2 = t49;
                                }
                                f32 v32 = G_71013BED30;
                                f32 t50 = v32 - m2;
                                f32 t51 = (t29 < 0.0f) ? t50 : m2;
                                f32 v33 = G_71013BEE04;
                                [[gnu::nodebug]] f32 t52 = t51 * v33;
                                f32 t53 = t52 * 360.0f;
                                m4 = t53;
                            }
                            f32 t54 = 90.0f - m4;
                            self->mUnk60 = t54;
                            m9 = t54;
                        }
                        f32 v34 = At<f32>((void*)v1, 0x1A0);
                        f32 t55 = m9 + v34;
                        At<f32>(a2, 0x0) = t55;
                        f32 v35 = self->mUnk60;
                        f32 t56 = v35 - v34;
                        At<f32>(a3, 0x0) = t56;
                    }
                }
            }
        }
    }
}
