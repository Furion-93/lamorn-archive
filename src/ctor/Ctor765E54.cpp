// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
u64 Fn_71003B45F4(u64, u64, void*, u32) __asm__("Fn_71003B45F4");
u64 Fn_FindEntity568B30(void*, u64) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65B068(void*, u64) __asm__("_Z16FindEntity65B068RK8ParamSetP11EntityWorld");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_ParamSize2A1930(u64, void*, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
Floats3f Fn_SafeNormalizedXZ2181AC(u64) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj765E54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100765E54(Obj765E54* self, u8* a1, u64 a2) __asm__("Fn_7100765E54");

// 0x7100765E54
u64 Fn_7100765E54(Obj765E54* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x40];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>(a1, 0x38);
    u64 v2 = At<u64>((void*)v0, 0x20);
    u64 v3 = At<u64>((void*)v2, 0x38);
    Floats3f r0 = Fn_SafeNormalizedXZ2181AC(a2);
    f32 v4 = At<f32>((void*)v1, 0x3C);
    f32 v5 = At<f32>((void*)v1, 0x40);
    f32 v6 = At<f32>((void*)v3, 0x3C);
    f32 v7 = At<f32>((void*)v3, 0x40);
    f32 t0 = v5 - v7;
    f32 v8 = At<f32>((void*)v3, 0x44);
    u64 v9 = At<u64>((void*)v0, 0x30);
    f32 t1 = v4 - v6;
    f32 v10 = At<f32>((void*)v1, 0x44);
    f32 t2 = v10 - v8;
    [[gnu::nodebug]] f32 t3 = r0.f1 * 0.0f;
    [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(r0.f2, t1, t3);
    f32 t5 = __builtin_elementwise_fma(-(r0.f0), t2, t4);
    f32 v11 = At<f32>((void*)v9, 0x1AC);
    f32 v12 = At<f32>(G_71013BEF24, 0);
    f64 v13 = At<f64>(G_71013BF2E0, 0);
    f32 t6 = t1 * v11;
    f32 t7 = t0 * v11;
    f32 t8 = t2 * v11;
    At<f32>(loc10, 0x3C) = t8;
    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<f32>(loc10, 0x34) = t6;
    At<f32>(loc10, 0x38) = t7;
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t9), 1);
    u64 m5;
    v4f l0 = t9;
    u64 l1 = 0x1;
    for (;;) {
        u64 v14 = At<u64>((void*)v0, 0x30);
        f32 t10 = (f32)(s32)(u32)l1;
        f32 v15 = At<f32>((void*)v14, 0x1A8);
        f32 t11 = v15 * v12;
        f32 t12 = -(v15 * v12);
        f32 t13 = (t5 >= 0.0f) ? t11 : t12;
        f32 t14 = t13 * t10;
        At<f32>(loc10, 0x0) = t14;
        new ((loc10 + 0x4)) Result(Fn_71001EC44C((loc10 + 0x0)));
        Floats3f r2 = Fn_Mtx34MulPoint((loc10 + 0x4), (loc10 + 0x34));
        f32 v16 = At<f32>((void*)v3, 0x3C);
        f32 v17 = At<f32>((void*)v3, 0x40);
        u64 v18 = self->mUnk08;
        f32 t15 = r2.f1 + v17;
        f32 t16 = r2.f0 + v16;
        f32 v19 = At<f32>((void*)v3, 0x44);
        f32 t17 = r2.f2 + v19;
        f32 r3 = Fn_ParamSize2A1930(v18, a1, 0x0, v19, r2.f1);
        f32 v20 = At<f32>((void*)v0, 0x544);
        f32 t18 = v20 - t16;
        f32 v21 = At<f32>((void*)v0, 0x548);
        f32 v22 = At<f32>((void*)v0, 0x54C);
        f32 t19 = v21 - t15;
        f32 t20 = v22 - t17;
        f32 t21 = t18 * t18;
        f32 t22 = __builtin_elementwise_fma(t19, t19, t21);
        f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
        f32 m0;
        if (!(t23 > 0.0f)) {
            m0 = 0.0f;
        } else {
            u64 v23 = At<u64>(loc0, 0x0);
            u64 v24 = At<u64>(loc0, 0x8);
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 0);
            v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
            f32 t33 = t23 * vgetq_lane_f32(t32, 0);
            m0 = t33;
        }
        f32 v25 = At<f32>((void*)v0, 0x554);
        f32 t34 = v25 - r3;
        f32 t35 = t34 + -0.5f;
        if (!(m0 < t35)) {
            u32 t36 = (u32)((u32)l1 + 0x1u);  // cold
            if (t36 != 0x6u) {  // cold
                v4f nl0 = vsetq_lane_f32(t35, vdupq_n_f32(0), 0);  // cold
                u64 nl1 = (u64)t36;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            } else {
                m5 = 0x0;  // cold
                break;
            }
        } else {
            u64 v26 = self->mUnk08;
            u64 r4 = Fn_FindEntity568B30(a1, v26);
            if (!(r4 == 0)) {
                At<u8>((void*)r4, 0x3AC) = 0x1;
            }
            u64 v27 = self->mUnk08;
            u64 r5 = Fn_FindEntity65B068(a1, v27);
            if (r5 == 0) {
                m5 = r5;
                break;
            } else {
                u64 v28 = At<u64>(a1, 0x38);
                Fn_memcpy((loc10 + 0x4), v28, 0x2C);
                u64 v29 = self->mUnk08;
                At<f32>(loc10, 0x10) = t16;
                At<f32>(loc10, 0x20) = t15;
                At<f32>(loc10, 0x30) = t17;
                u64 r7 = Fn_71003B45F4(r5, v29, (loc10 + 0x4), 0x1);
                m5 = r7;
                break;
            }
        }
    }
    return m5;
}
