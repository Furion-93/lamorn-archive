// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71002451F8(void*, void*, u64) __asm__("Fn_71002451F8");

struct Obj245050 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x80];
    f32 mUnk84;  // 0x84
    u8 mPad88[0xC];
    f32 mUnk94;  // 0x94
    u8 mPad98[0xC];
    f32 mUnkA4;  // 0xA4
};

struct Arg1_245050 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u64 Fn_7100245050(Obj245050* self, Arg1_245050* a1, u64 a2) __asm__("Fn_7100245050");

// 0x7100245050
u64 Fn_7100245050(Obj245050* self, Arg1_245050* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_71002451F8(self, a1, a2);
    u64 v0 = a1->mUnk6F02B8;
    u64 m6;
    u64 m7;
    u64 m4;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = (u8*)a1 + 0x6F02B8;  // cold
        u64 r1 = EnsureRecords(a1);  // cold
        u64 v1 = At<u64>(frame, 0x18);  // cold
        m6 = At<u64>((void*)v1, 0);  // cold
        m7 = v1;  // cold
        m4 = r1;  // cold
    } else {
        m6 = v0;
        m7 = (u64)((u64)a1 + 0x6F02B8);
        m4 = r0;
    }
    u32 v3 = self->mUnk00;
    u64 m10;
    if ((u32)(v3 + 1) == 0) {
        m10 = 0;  // cold
    } else {
        u64 t0 = (u64)((u64)v3 & 0x7FFull);
        u8* t1 = (u8*)((u64)(m6 + (t0 << 3)));
        u64 v4 = At<u64>(t1, 0x10);
        u64 m9;
        if (v4 == 0) {
            m9 = 0;  // cold
        } else {
            u32 v5 = At<u32>((void*)v4, 0);
            u64 m8;
            if (v5 != v3) {
                m8 = 0;  // cold
            } else {
                m8 = v4;
            }
            m9 = m8;
        }
        m10 = m9;
    }
    u32 v6 = At<u32>((void*)m10, 0x10);
    u64 m65;
    if (v6 != 1) {
        m65 = m4;
    } else {
        u64 m17;
        u64 m19;
        u64 m15;
        if (m6 == 0) {
            u64 r2 = EnsureRecords(a1);  // cold
            m17 = At<u64>((void*)m7, 0);  // cold
            m19 = m10;  // cold
            m15 = r2;  // cold
        } else {
            m17 = m6;
            m19 = m10;
            m15 = m4;
        }
        f32 v8 = At<f32>((void*)m17, 0x4);
        if (!(__builtin_fabsf(v8) < At<f32>(kEpsilon, 0))) {
            f64 v10 = At<f64>((void*)m19, 0x28);
            f64 v11 = At<f64>((void*)m19, 0x30);
            f64 v12 = At<f64>((void*)m19, 0x120);
            f64 v13 = At<f64>((void*)m19, 0x128);
            f64 t3 = v10 - v12;
            f64 t4 = v11 - v13;
            f64 v14 = At<f64>((void*)m19, 0x38);
            f64 v15 = At<f64>((void*)m19, 0x130);
            f32 v16 = self->mUnk84;
            f32 v17 = self->mUnk94;
            f64 t5 = v14 - v15;
            f32 t6 = (f32)t3;
            f32 v18 = self->mUnkA4;
            f32 t7 = (f32)t4;
            f32 t8 = (f32)t5;
            f32 t9 = __builtin_fabsf(v16 - t6);
            f32 v19 = At<f32>(kNearlyEqualEps, 0);
            if (!(t9 < v19)) {
                f32 t10 = v16 - t6;
                f32 t11 = v17 - t7;
                f32 t12 = v18 - t8;
                f32 v20 = At<f32>((void*)m19, 0x24);
                f32 t13 = t10 * v20;
                f32 t14 = t11 * v20;
                f32 t15 = t12 * v20;
                v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), t16, 0);
                v4f t18 = vcombine_f32(vget_low_f32(vrecpeq_f32(t17)), vdup_n_f32(0));
                f32 t19 = t13 * vgetq_lane_f32(t18, 0);
                f32 t20 = t14 * vgetq_lane_f32(t18, 0);
                f32 t21 = t15 * vgetq_lane_f32(t18, 0);
                f32 t22 = __builtin_fabsf(t19);
                f32 t23 = __builtin_fabsf(t20);
                f32 t24 = __builtin_fabsf(t21);
                if (!(((t22 < 1.1920928955078125e-07f) ? t23 < 1.1920928955078125e-07f : 0) ? t24 < 1.1920928955078125e-07f : 0)) {
                    f32 v21 = At<f32>((void*)m19, 0xB4);
                    f32 t25 = t20 + At<f32>((void*)m19, 0xB8);
                    f32 v23 = At<f32>((void*)m19, 0xBC);
                    u64 t26 = At<u64>((void*)m19, 0x18) | 0x400ull;
                    f32 t27 = t19 + v21;
                    f32 t28 = t21 + v23;
                    At<u64>((void*)m19, 0x18) = t26;
                    At<f32>((void*)m19, 0xB4) = t27;
                    At<f32>((void*)m19, 0xB8) = t25;
                    At<f32>((void*)m19, 0xBC) = t28;
                }
            } else {
                if (!(__builtin_fabsf(v17 - t7) < v19)) {
                    f32 t30 = v16 - t6;
                    f32 t31 = v17 - t7;
                    f32 t32 = v18 - t8;
                    f32 v25 = At<f32>((void*)m19, 0x24);
                    f32 t33 = t30 * v25;
                    f32 t34 = t31 * v25;
                    f32 t35 = t32 * v25;
                    v4f t36 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), t36, 0);
                    v4f t38 = vcombine_f32(vget_low_f32(vrecpeq_f32(t37)), vdup_n_f32(0));
                    f32 t39 = t33 * vgetq_lane_f32(t38, 0);
                    f32 t40 = t34 * vgetq_lane_f32(t38, 0);
                    f32 t41 = t35 * vgetq_lane_f32(t38, 0);
                    f32 t42 = __builtin_fabsf(t39);
                    f32 t43 = __builtin_fabsf(t40);
                    f32 t44 = __builtin_fabsf(t41);
                    if (!(((t42 < 1.1920928955078125e-07f) ? t43 < 1.1920928955078125e-07f : 0) ? t44 < 1.1920928955078125e-07f : 0)) {
                        f32 v26 = At<f32>((void*)m19, 0xB4);
                        f32 t45 = t40 + At<f32>((void*)m19, 0xB8);
                        f32 v28 = At<f32>((void*)m19, 0xBC);
                        u64 t46 = At<u64>((void*)m19, 0x18) | 0x400ull;
                        f32 t47 = t39 + v26;
                        f32 t48 = t41 + v28;
                        At<u64>((void*)m19, 0x18) = t46;
                        At<f32>((void*)m19, 0xB4) = t47;
                        At<f32>((void*)m19, 0xB8) = t45;
                        At<f32>((void*)m19, 0xBC) = t48;
                    }
                } else {
                    if (!(__builtin_fabsf(v18 - t8) < v19)) {
                        f32 t50 = v16 - t6;
                        f32 t51 = v17 - t7;
                        f32 t52 = v18 - t8;
                        f32 v30 = At<f32>((void*)m19, 0x24);
                        f32 t53 = t50 * v30;
                        f32 t54 = t51 * v30;
                        f32 t55 = t52 * v30;
                        v4f t56 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), t56, 0);
                        v4f t58 = vcombine_f32(vget_low_f32(vrecpeq_f32(t57)), vdup_n_f32(0));
                        f32 t59 = t53 * vgetq_lane_f32(t58, 0);
                        f32 t60 = t54 * vgetq_lane_f32(t58, 0);
                        f32 t61 = t55 * vgetq_lane_f32(t58, 0);
                        f32 t62 = __builtin_fabsf(t59);
                        f32 t63 = __builtin_fabsf(t60);
                        f32 t64 = __builtin_fabsf(t61);
                        if (!(((t62 < 1.1920928955078125e-07f) ? t63 < 1.1920928955078125e-07f : 0) ? t64 < 1.1920928955078125e-07f : 0)) {
                            f32 v31 = At<f32>((void*)m19, 0xB4);
                            f32 t65 = t60 + At<f32>((void*)m19, 0xB8);
                            f32 v33 = At<f32>((void*)m19, 0xBC);
                            u64 t66 = At<u64>((void*)m19, 0x18) | 0x400ull;
                            f32 t67 = t59 + v31;
                            f32 t68 = t61 + v33;
                            At<u64>((void*)m19, 0x18) = t66;
                            At<f32>((void*)m19, 0xB4) = t67;
                            At<f32>((void*)m19, 0xB8) = t65;
                            At<f32>((void*)m19, 0xBC) = t68;
                        }
                    }
                }
            }
        }
        m65 = m15;
    }
    return m65;
}
