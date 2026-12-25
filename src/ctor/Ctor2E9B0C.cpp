// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_DecomposeTransform(void*, f32, f32, f32, f32) __asm__("_Z18DecomposeTransformPK8Matrix34") NOCAPTURE;
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles") NOCAPTURE;
f32 Fn_atan2f(f32, f32) __asm__("atan2f");

struct Obj2E9B0C {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x20];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

void Fn_71002E9B0C(Obj2E9B0C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71002E9B0C");

// 0x71002E9B0C
void Fn_71002E9B0C(Obj2E9B0C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x68];
    f32 t0 = f2 * f2;
    f32 t1 = __builtin_elementwise_fma(f1, f1, t0);
    f32 t2 = __builtin_elementwise_fma(f3, f3, t1);
    f32 t3 = __builtin_elementwise_fma(f0, f0, t2);
    f32 t4 = 2.0f / t3;
    f32 t5 = (t3 > 0.0f) ? t4 : 0.0f;
    f32 t6 = f1 * t5;
    f32 t7 = f2 * t5;
    f32 t8 = f3 * t5;
    f32 t9 = f2 * t7;
    f32 t10 = f3 * t8;
    f32 t11 = f0 * t8;
    f32 t12 = f1 * t7;
    f32 t13 = f0 * t6;
    f32 t14 = f2 * t8;
    f32 t15 = f1 * t6;
    f32 t16 = t9 + t10;
    f32 t17 = t12 + t11;
    f32 t18 = t14 + t13;
    f32 t19 = 1.0f - t16;
    f32 t20 = t17 * t17;
    f32 t21 = t19 * t19;
    f32 t22 = t20 + t21;
    f32 m1;
    if (!(t22 > 0.0f)) {
        m1 = 0.0f;
    } else {
        v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v0 = At<f64>(G_71013BF2E0, 0);
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t23, 0);
        v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
        f32 t33 = t22 * vgetq_lane_f32(t32, 0);
        m1 = t33;
    }
    f32 t34 = __builtin_fabsf(m1);
    f32 t35 = t14 - t13;
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    f32 t36 = f1 * t8;
    f32 t37 = f0 * t7;
    f32 t38 = -(t35);
    f32 t39 = t36 - t37;
    f32 t40 = (!(t34 < v1)) ? t9 : t10;
    f32 t41 = (!(t34 < v1)) ? t18 : t38;
    f32 t42 = (!(t34 < v1)) ? t17 : 0.0f;
    f32 t43 = (!(t34 < v1)) ? t19 : 1.0f;
    f32 t44 = -(t39);
    f32 t45 = t15 + t40;
    f32 t46 = 1.0f - t45;
    f32 r0 = Fn_atan2f(t41, t46);
    f32 r1 = Fn_atan2f(t44, m1);
    f32 r2 = Fn_atan2f(t42, t43);
    u32 t47 = __builtin_bit_cast(u32, r0);
    u32 t48 = __builtin_bit_cast(u32, r2);
    u64 t49 = (u64)((u64)t47 | ((u64)t48 << 32));
    u32 t50 = __builtin_bit_cast(u32, r1);
    At<u64>(loc8, 0x58) = t49;
    At<u64>(loc8, 0x60) = (u64)t50;
    At<u32>(loc8, 0x60) = 0x0;
    Floats4f r3 = Fn_QuatFromEuler((loc8 + 0x58));
    u32 v2 = self->mUnk48;
    self->mUnk80 = r3.f0;
    self->mUnk84 = r3.f1;
    self->mUnk88 = r3.f2;
    self->mUnk8C = r3.f3;
    u64 m33;
    if ((u32)(v2 + 0x1u) == 0) {
        m33 = 0x0;  // cold
    } else {
        u64 t51 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t52 = (u64)((Stride<16>*)(u64)a1 + t51);
        u64 t53 = (u64)((u8*)t52) + 0x570160ull;
        u64 v3 = At<u64>((void*)t53, 0x0);
        u64 m25;
        if (v3 == 0) {
            m25 = 0x0;  // cold
        } else {
            u32 v4 = At<u32>((void*)v3, 0x18);
            u64 m17;
            if (v4 != v2) {
                m17 = 0x0;  // cold
            } else {
                u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                u32 t54 = (u32)(v5 & 0x6u);
                u64 m9;
                if (t54 != 0x2u) {
                    m9 = 0x0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v3, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    u64 r4 = ((u64 (*)(u64))v7)(v3);
                    u64 m2;
                    if ((u32)r4 != 0x21C57D2Bu) {
                        m2 = 0x0;  // cold
                    } else {
                        m2 = v3;
                    }
                    m9 = m2;
                }
                m17 = m9;
            }
            m25 = m17;
        }
        m33 = m25;
    }
    u64 t55 = (u64)(a1) + 0x6F02B8ull;
    u64 v8 = At<u64>((void*)t55, 0x0);
    if (!(v8 == 0)) {
        u32 v9 = At<u32>((void*)m33, 0x140);
        if (!((u32)(v9 + 0x1u) == 0)) {
            u64 t56 = (u64)((u64)v9 & 0x7FFull);
            u64 t57 = (u64)&((u64*)(v8))[t56];
            u64 v10 = At<u64>((void*)t57, 0x10);
            if (!(v10 == 0)) {
                u32 v11 = At<u32>((void*)v10, 0x0);
                if (!(v11 != v9)) {
                    f32 v12 = self->mUnk88;
                    f32 v13 = self->mUnk8C;
                    f32 t58 = v13 + v13;
                    f32 v14 = self->mUnk80;
                    f32 v15 = self->mUnk84;
                    f32 t59 = v15 + v15;
                    u64 v16 = self->mUnk58;
                    f32 t60 = v12 + v12;
                    f32 t61 = t59 * v12;
                    f32 t62 = v15 * t59;
                    f32 t63 = v14 * t59;
                    f32 t64 = t59 * v13;
                    f32 t65 = v12 * t60;
                    f32 t66 = v14 * t60;
                    f32 t67 = v14 * t58;
                    f32 t68 = t60 * v13;
                    f32 t69 = v13 * t58;
                    f32 t70 = 1.0f - t62;
                    f32 t71 = 1.0f - t65;
                    f32 t72 = t61 - t67;
                    f32 t73 = t64 + t66;
                    f32 t74 = t61 + t67;
                    f32 t75 = t68 - t63;
                    f32 t76 = t64 - t66;
                    f32 t77 = t63 + t68;
                    f32 t78 = t71 - t69;
                    f32 t79 = t70 - t69;
                    f32 t80 = t70 - t65;
                    At<f32>(loc8, 0x48) = t76;
                    At<f32>(loc8, 0x4C) = t77;
                    At<f32>(loc8, 0x28) = t78;
                    At<f32>(loc8, 0x2C) = t72;
                    f32 v17 = At<f32>((void*)v10, 0x40);
                    f32 v18 = At<f32>((void*)v10, 0x44);
                    At<f32>(loc8, 0x38) = t74;
                    At<f32>(loc8, 0x3C) = t79;
                    f32 v19 = At<f32>((void*)v10, 0x48);
                    f32 v20 = At<f32>((void*)v10, 0x4C);
                    f32 t81 = v18 + v18;
                    f32 v21 = At<f32>((void*)v16, 0x13C);
                    u32 v22 = self->mUnk4C;
                    f32 t82 = v20 + v20;
                    u64 t83 = (u64)((u64)v22 & 0x1FFFFull);
                    f32 t84 = v19 + v19;
                    f32 t85 = v18 * t81;
                    f32 t86 = v17 * t81;
                    f32 t87 = t81 * v19;
                    u64 t88 = (u64)((u64)(u64)a1 + (t83 << 4));
                    f32 t89 = v17 * t82;
                    u64 t90 = (u64)((u8*)t88) + 0x570160ull;
                    u64 v23 = At<u64>((void*)t90, 0x0);
                    f32 t91 = t84 * v20;
                    f32 t92 = v20 * t82;
                    f32 t93 = 1.0f - t85;
                    f32 t94 = t87 - t89;
                    f32 t95 = t93 - t92;
                    f32 t96 = t86 + t91;
                    f32 t97 = v21 * t94;
                    f32 t98 = v21 * t95;
                    f32 t99 = v21 * t96;
                    f32 t100 = t97 + 0.0f;
                    f32 t101 = t99 + 0.0f;
                    At<f32>(loc8, 0x30) = t73;
                    At<f32>(loc8, 0x34) = t100;
                    f32 t102 = t98 + 0.0f;
                    At<f32>(loc8, 0x50) = t80;
                    At<f32>(loc8, 0x54) = t101;
                    At<f32>(loc8, 0x40) = t75;
                    At<f32>(loc8, 0x44) = t102;
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    Floats4f r5 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v25)(v23, t101, t80, t102, t98, 0.0f, t91, t92, t84);
                    u64 v26 = At<u64>((void*)v23, 0x2E8);
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_DecomposeTransform((loc8 + 0x28), r5.f0, r5.f1, r5.f2, r5.f3));
                    u32 v29 = (u32)At<u16>((void*)v28, 0x16);
                    u64 t103 = (u64)(v28 + (u64)v29);
                    f64 v30 = At<f64>(loc8, 0x20);
                    f64 v31 = At<f64>(loc8, 0x0);
                    f64 v32 = At<f64>(loc8, 0x8);
                    u32 v33 = At<u32>(loc8, 0x1C);
                    u64 v34 = (u64)(s16)At<u16>((void*)t103, 0x28);
                    u64 t104 = (u64)(t103 + v34);
                    u64 v35 = (u64)(s16)At<u16>((void*)t104, 0x2C);
                    u64 t105 = (u64)(t103 + v35);
                    At<f64>((void*)t105, 0x0) = v31;
                    At<f64>((void*)t105, 0x8) = v32;
                    At<u32>((void*)t105, 0x1C) = v33;
                    At<f64>((void*)t105, 0x20) = v30;
                    At<u8>((void*)t103, 0x25) = 0x1;
                }
            }
        }
    }
}
