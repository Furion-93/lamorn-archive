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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
void Fn_7100248D1C(void*, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
u64 Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
Result Fn_Init5E319C(u64, void*, u32) __asm__("_Z10Init5E319CP9Obj5E319CPhj");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5E2ED4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x64];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x6A8];
    f32 mUnk738;  // 0x738
    u8 mPad73C[0xC];
    f32 mUnk748;  // 0x748
    u8 mPad74C[0xC];
    f32 mUnk758;  // 0x758
    u8 mPad75C[0x14];
    u8 mUnk770;  // 0x770
    u8 mPad771[0x3];
    u32 mUnk774;  // 0x774
    u8 mPad778[0x148];
    u32 mUnk8C0;  // 0x8C0
};

void Init5E2ED4(Obj5E2ED4* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6);

// 0x71005E2ED4
void Init5E2ED4(Obj5E2ED4* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a6, 0xDE0);
    if ((((u32)v0 >> 8) & 1) == 0) {
    } else {
        u32 t0 = (u32)(((u64)(v0 & 0x200ull) == 0) ? 1 : 0);
        self->mUnk770 = (u8)t0;
        if ((u32)((u32)a3 + 0x1u) == 0) {
            u32 v1 = At<u32>(a2, 0x8);  // cold
            u64 v2 = At<u64>(a2, 0x0);  // cold
            At<u32>(self, 0x764) = v1;  // cold
            At<u64>(self, 0x75C) = v2;  // cold
        } else {
            u64 t1 = (u64)((u64)a3 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
            u64 v3 = At<u64>((void*)t3, 0x0);
            if (v3 == 0) {
                u32 v4 = At<u32>(a2, 0x8);  // cold
                u64 v5 = At<u64>(a2, 0x0);  // cold
                At<u32>(self, 0x764) = v4;  // cold
                At<u64>(self, 0x75C) = v5;  // cold
            } else {
                u32 v6 = At<u32>((void*)v3, 0x18);
                if (v6 != (u32)a3) {
                    u32 v7 = At<u32>(a2, 0x8);  // cold
                    u64 v8 = At<u64>(a2, 0x0);  // cold
                    At<u32>(self, 0x764) = v7;  // cold
                    At<u64>(self, 0x75C) = v8;  // cold
                } else {
                    u32 v9 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v9 & 0x6u);
                    if (t4 != 0x2u) {
                        u32 v10 = At<u32>(a2, 0x8);  // cold
                        u64 v11 = At<u64>(a2, 0x0);  // cold
                        At<u32>(self, 0x764) = v10;  // cold
                        At<u64>(self, 0x75C) = v11;  // cold
                    } else {
                        u64 v12 = At<u64>((void*)v3, 0x20);
                        if (v12 == 0) {
                            u32 v13 = At<u32>(a2, 0x8);  // cold
                            u64 v14 = At<u64>(a2, 0x0);  // cold
                            At<u32>(self, 0x764) = v13;  // cold
                            At<u64>(self, 0x75C) = v14;  // cold
                        } else {
                            u64 v15 = self->mUnk20;
                            u64 v16 = At<u64>((void*)v15, 0x38);
                            Fn_memcpy((u8*)self + 0x72C, v16, 0x30);
                            u32 v17 = self->mUnk8C;
                            if ((u32)(v17 + 0x1u) == 0) {
                            } else {
                                u64 t5 = (u64)((u64)v17 & 0x1FFFFull);
                                u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                u64 v18 = At<u64>((void*)t7, 0x0);
                                if (v18 == 0) {
                                } else {
                                    u32 v19 = At<u32>((void*)v18, 0x18);
                                    if (v19 != v17) {
                                    } else {
                                        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                        u32 t8 = (u32)(v20 & 0x6u);
                                        if (t8 != 0x2u) {
                                        } else {
                                            u64 v21 = At<u64>((void*)v18, 0x0);
                                            u64 v22 = At<u64>((void*)v21, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v22)(v18);
                                            if ((u32)r1 != 0xCDB24FADu) {
                                            } else {
                                                new ((frame + 0x0)) Result(Fn_Init5E319C(v18, a1, 0x0));
                                                Fn_memcpy((u8*)self + 0x72C, (u64)(u64)(frame + 0x0), 0x30);
                                            }
                                        }
                                    }
                                }
                            }
                            u64 v23 = At<u64>((void*)v12, 0x38);
                            f32 v24 = self->mUnk738;
                            f32 v25 = self->mUnk748;
                            f32 v26 = At<f32>((void*)v23, 0x3C);
                            f32 v27 = At<f32>((void*)v23, 0x40);
                            f32 t9 = v25 - v27;
                            f32 v28 = At<f32>((void*)v23, 0x44);
                            f32 t10 = v24 - v26;
                            f32 v29 = self->mUnk758;
                            At<f32>(self, 0x760) = t9;
                            u32 t11 = __builtin_bit_cast(u32, t10);
                            f32 t12 = v29 - v28;
                            At<f32>(self, 0x75C) = t10;
                            u32 t13 = (u32)(0x7F800000u & ~ t11);
                            u32 t14 = __builtin_bit_cast(u32, t12);
                            u32 t15 = __builtin_bit_cast(u32, t9);
                            u32 t16 = (u32)(t14 & 0x7F800000u);
                            u32 t17 = (u32)(0x7F800000u & ~ t15);
                            if (((t13 != 0x0u) ? t17 != 0x0u : 0) ? t16 == 0x7F800000u : 1) {
                                At<u32>(self, 0x764) = 0x0;  // cold
                                At<u64>(self, 0x75C) = 0x0;  // cold
                            } else {
                                f32 t18 = t9 * t9;
                                f32 t19 = __builtin_elementwise_fma(t10, t10, t18);
                                f32 v30 = G_71013BE960;
                                f32 t20 = __builtin_elementwise_fma(t12, t12, t19);
                                if (!(t20 >= v30)) {
                                    At<u32>(self, 0x764) = 0x0;  // cold
                                    At<u64>(self, 0x75C) = 0x0;  // cold
                                } else {
                                    f64 v31 = At<f64>(self, 0x75C);
                                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    f64 t22 = __builtin_bit_cast(f64, (u64)t14);
                                    v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0))), 1));
                                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t21)), vdup_n_f32(0));
                                    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                    v4f t27 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t26)), vdup_n_f32(0));
                                    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
                                    v4f t29 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t28)), vdup_n_f32(0));
                                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t29)), vdup_n_f32(0));
                                    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
                                    v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t31)), vdup_n_f32(0));
                                    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
                                    v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
                                    At<f64>(self, 0x75C) = vgetq_lane_f64(vreinterpretq_f64_f32(t34), 0);
                                    At<f32>(self, 0x764) = vgetq_lane_f32(t34, 2);
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v32 = (u64)(s32)self->mUnk8C0;
        self->mUnk774 = (u32)a3;
        if ((s32)(u32)v32 > (s32)0x3u) {
        } else {
            u64 t35 = (u64)((u64)((u64)self + 0x8C0) + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x148u);
            u64 v33 = At<u64>(a5, 0x80);
            u64 v34 = At<u64>(a5, 0x88);
            u64 v35 = At<u64>(a5, 0x90);
            u64 v36 = At<u64>(a5, 0x98);
            u64 t36 = (u64)(t35 + 0x34ull);
            At<u8>((void*)t35, 0x2C) = 0x0;
            At<u32>((void*)t35, 0x30) = 0x0;
            At<u64>((void*)t35, 0xC8) = t36;
            At<u64>((void*)t35, 0x18) = v35;
            At<u64>((void*)t35, 0x20) = v36;
            At<u64>((void*)t35, 0x8) = v33;
            At<u64>((void*)t35, 0x10) = v34;
            At<u32>((void*)t35, 0x28) = 0x0;
            At<u64>((void*)t35, 0xB8) = 0x0;
            At<u64>((void*)t35, 0xC0) = 0x0;
            u64 v37 = At<u64>(a5, 0x140);
            u64 v38 = (u64)(s32)At<u32>(a5, 0xA0);
            u64 t37 = (u64)(v37 + (v38 << 2));
            Fn_7100248D1C((u8*)t35 + 0x28, t36, v37, t37);
            At<u32>((void*)t35, 0xD0) = 0x0;
            At<u8>((void*)t35, 0xD4) = 0x0;
            At<u32>((void*)t35, 0xD8) = 0x0;
            At<void*>((void*)t35, 0x110) = (u8*)t35 + 0xDC;
            At<u64>((void*)t35, 0x100) = 0x0;
            At<u64>((void*)t35, 0x108) = 0x0;
            u64 v39 = At<u64>(a5, 0x188);
            u64 v40 = (u64)(s32)At<u32>(a5, 0x148);
            u64 t38 = (u64)(v39 + v40);
            Fn_71002490A4((u8*)t35 + 0xD0, (u8*)t35 + 0xDC, v39, t38);
            u64 v41 = At<u64>(a5, 0x198);
            u64 v42 = At<u64>(a5, 0x1A0);
            At<u64>((void*)t35, 0x120) = v41;
            At<u64>((void*)t35, 0x128) = v42;
            u32 v43 = At<u32>(a5, 0x1C0);
            u64 v44 = At<u64>(a5, 0x1A8);
            u64 v45 = At<u64>(a5, 0x1B0);
            u64 v46 = At<u64>(a5, 0x1B8);
            At<u32>((void*)t35, 0x148) = v43;
            At<u64>((void*)t35, 0x130) = v44;
            u32 v47 = self->mUnk8C0;
            At<u64>((void*)t35, 0x138) = v45;
            At<u64>((void*)t35, 0x140) = v46;
            u32 t39 = (u32)(v47 + 0x1u);
            self->mUnk8C0 = t39;
        }
    }
}
