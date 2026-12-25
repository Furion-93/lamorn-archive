// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const f32 G_71013BE848 __asm__("g_71013BE848");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");

struct ObjF1D6E0 {
    u8 mData[1];
};

u32 Fn_7100F1D6E0(ObjF1D6E0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100F1D6E0");

// 0x7100F1D6E0
u32 Fn_7100F1D6E0(ObjF1D6E0* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x48];
    u64 t0 = (u64)(self) + 0x6F02B8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    if (v0 == 0) {
        goto tail0;  // cold
    } else {
        u32 v1 = At<u32>(a3, 0x140);
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail0;  // cold
        } else {
            u64 t1 = (u64)((u64)v1 & 0x7FFull);
            u64 t2 = (u64)&((u64*)(v0))[t1];
            u64 v2 = At<u64>((void*)t2, 0x10);
            if (v2 == 0) {
                goto tail0;  // cold
            } else {
                u32 v3 = At<u32>((void*)v2, 0x0);
                if (v3 != v1) {
                    goto tail0;  // cold
                } else {
                    u64 v4 = At<u64>(G_71013C2E70, 0);
                    u64 v5 = At<u64>(G_71013C2E70, 0x8);
                    u32 v6 = At<u32>(G_71013C2E70, 0x10);
                    At<u64>(loc8, 0x18) = v4;
                    At<u64>(loc8, 0x20) = v5;
                    At<u32>(loc8, 0x28) = v6;
                    u32 v7 = (u32)(s16)At<u16>(a1, 0x4);
                    u32 v8 = (u32)(s16)At<u16>(a1, 0x6);
                    f32 m6;
                    if ((s32)v7 <= (s32)v8) {
                        u64 v9 = At<u64>(a2, 0xBD0);
                        u64 t3 = (u64)(s32)v7;
                        u64 t4 = (u64)(s32)v8;
                        u64 t5 = (u64)(t4 - t3);
                        u64 t6 = (u64)(v9 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0xCu);
                        u64 t7 = (u64)(t5 + 0x1ull);
                        v4f t8 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                        u64 t9 = (u64)((u64)(u64)((loc8 + 0x18)) | 0x8ull);
                        u64 t10 = (u64)(t6 + 0x8ull);
                        v4f m1;
                        v4f l0 = t8;
                        u64 l1 = t10;
                        u64 l2 = 0xD368D4A5;
                        u64 l3 = t7;
                        for (;;) {
                            u64 t11 = (u64)(l3 - 0x1ull);
                            f64 t12 = __builtin_bit_cast(f64, (u64)(u32)l2);
                            v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l0), 1));
                            f64 v10 = At<f64>((void*)l1, -0x8);
                            u32 v11 = At<u32>((void*)l1, 0x0);
                            f64 t14 = __builtin_bit_cast(f64, (u64)v11);
                            v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
                            u64 v12 = At<u64>(loc8, 0x18);
                            u64 v13 = At<u64>(loc8, 0x20);
                            At<f64>(loc8, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
                            v4f t17 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t16);
                            v4f t18 = vmaxq_f32(t13, t16);
                            At<f64>(loc8, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
                            u32 t19 = __builtin_bit_cast(u32, vgetq_lane_f32(t18, 2));
                            At<f32>((void*)t9, 0x0) = vgetq_lane_f32(t17, 2);
                            if (l3 != 0x1ull) {
                                v4f nl0 = t15;
                                u64 nl1 = (u64)((u64)l1 + 0xC);
                                u64 nl2 = (u64)t19;
                                u64 nl3 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m1 = t18;
                                break;
                            }
                        }
                        u64 t20 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m1), 0));
                        u64 t21 = (u64)(t20 >> 32);
                        f32 t22 = __builtin_bit_cast(f32, (u32)t21);
                        m6 = t22;
                    } else {
                        f32 v14 = G_71013BE848;
                        m6 = v14;
                    }
                    u64 v15 = At<u64>(a3, 0x30);
                    u64 v16 = At<u64>((void*)v2, 0x168);
                    f64 v17 = At<f64>((void*)v2, 0x120);
                    f64 v18 = At<f64>((void*)v2, 0x128);
                    f32 v19 = At<f32>((void*)v15, 0x8);
                    f32 v20 = At<f32>((void*)v2, 0x48);
                    f32 v21 = At<f32>((void*)v2, 0x4C);
                    f32 t23 = v21 + v21;
                    f32 t24 = v20 + v20;
                    f32 t25 = m6 - v19;
                    f64 v22 = At<f64>((void*)v2, 0x28);
                    f64 v23 = At<f64>((void*)v2, 0x30);
                    f64 t26 = v23 - v18;
                    f64 v24 = At<f64>((void*)v2, 0x130);
                    f64 t27 = v22 - v17;
                    f64 v25 = At<f64>((void*)v2, 0x38);
                    f32 t28 = (f32)t26;
                    f64 t29 = v25 - v24;
                    f32 t30 = (f32)t27;
                    f32 v26 = At<f32>((void*)v2, 0x40);
                    f32 v27 = At<f32>((void*)v2, 0x44);
                    f32 t31 = v27 + v27;
                    f32 t32 = v26 * t24;
                    f32 t33 = (f32)t29;
                    f32 t34 = v27 * t31;
                    f32 t35 = t31 * v20;
                    f32 t36 = v20 * t24;
                    f32 t37 = v26 * t31;
                    f32 t38 = v26 * t23;
                    f32 t39 = t31 * v21;
                    f32 t40 = t24 * v21;
                    f32 t41 = v21 * t23;
                    f32 t42 = 1.0f - t36;
                    f32 t43 = 1.0f - t34;
                    f32 t44 = t35 - t38;
                    f32 t45 = t39 + t32;
                    f32 t46 = t35 + t38;
                    f32 t47 = t40 - t37;
                    f32 t48 = t39 - t32;
                    f32 t49 = t37 + t40;
                    f32 t50 = t42 - t41;
                    f32 t51 = t43 - t41;
                    f32 t52 = t43 - t36;
                    At<f32>(loc8, 0x20) = t45;
                    At<f32>(loc8, 0x24) = t30;
                    At<f32>(loc8, 0x30) = t47;
                    At<f32>(loc8, 0x34) = t28;
                    At<f32>(loc8, 0x38) = t48;
                    At<f32>(loc8, 0x3C) = t49;
                    At<f32>(loc8, 0x18) = t50;
                    At<f32>(loc8, 0x1C) = t44;
                    At<f32>(loc8, 0x28) = t46;
                    At<f32>(loc8, 0x2C) = t51;
                    At<f32>(loc8, 0x40) = t52;
                    At<f32>(loc8, 0x44) = t33;
                    u64 v28 = At<u64>((void*)v16, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    new ((loc8 + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v29)(v16, (loc8 + 0x18), t30, t28, t33, t46, t52, t48, t36, t51));
                    f32 v30 = At<f32>(loc8, 0x4);
                    u32 t53 = (u32)((t25 > v30) ? 1 : 0);
                    return t53;
                }
            }
        }
    }
    tail0:;
    {
        return 0x0;
    }
}
