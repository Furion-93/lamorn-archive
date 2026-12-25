// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

struct ObjE9D98C {
    u8 mData[1];
};

Floats4f Fn_7100E9D98C(ObjE9D98C* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f64 f1) __asm__("Fn_7100E9D98C");

// 0x7100E9D98C
Floats4f Fn_7100E9D98C(ObjE9D98C* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f64 f1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x40];
    u64 v0 = At<u64>(a2, 0x0);
    At<f64>(loc0, 0x0) = f1;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Floats3f r0 = ((Floats3f (*)(void*, void*, u64))v1)(a2, self, 0x1);
    u64 v2 = At<u64>(a4, 0x0);
    f32 v3 = At<f32>(a3, 0x28);
    f32 v4 = At<f32>(a3, 0x2C);
    f32 v5 = At<f32>(a3, 0x30);
    At<u64>(loc10, 0x30) = v2;
    u32 v6 = At<u32>(a4, 0x8);
    u32 v7 = (u32)At<u8>(a3, 0x34);
    At<u32>(loc10, 0x38) = v6;
    u32 v8 = At<u32>(a4, 0x0);
    f32 m12;
    f32 m13;
    if ((u32)(0x7F800000u & (u32)~v8) == 0) {
        f32 v9 = At<f32>(a1, 0x36C);
        f32 v10 = At<f32>(a1, 0x37C);
        At<f32>(loc10, 0x30) = v9;
        At<f32>(loc10, 0x34) = v10;
        f32 v11 = At<f32>(a1, 0x38C);
        At<f32>(loc10, 0x38) = v11;
        m12 = v11;
        m13 = v10;
    } else {
        u32 v12 = At<u32>(a4, 0x4);
        f32 m7;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~v12) == 0) {
            f32 v13 = At<f32>(a1, 0x36C);
            f32 v14 = At<f32>(a1, 0x37C);
            At<f32>(loc10, 0x30) = v13;
            At<f32>(loc10, 0x34) = v14;
            f32 v15 = At<f32>(a1, 0x38C);
            At<f32>(loc10, 0x38) = v15;
            m7 = v15;
            m8 = v14;
        } else {
            u32 v16 = At<u32>(a4, 0x8);
            f32 m3;
            f32 m4;
            if ((u32)(0x7F800000u & (u32)~v16) == 0) {
                f32 v17 = At<f32>(a1, 0x36C);
                f32 v18 = At<f32>(a1, 0x37C);
                At<f32>(loc10, 0x30) = v17;
                At<f32>(loc10, 0x34) = v18;
                f32 v19 = At<f32>(a1, 0x38C);
                At<f32>(loc10, 0x38) = v19;
                m3 = v19;
                m4 = v18;
            } else {
                f32 t0 = __builtin_bit_cast(f32, v8);
                f32 t1 = __builtin_bit_cast(f32, v12);
                [[gnu::nodebug]] f32 t2 = t1 * t1;
                f32 t3 = __builtin_bit_cast(f32, v16);
                f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
                f32 v20 = At<f32>(G_71013BE960, 0);
                f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                f32 m0;
                f32 m1;
                if (t5 >= v20) {
                    m0 = t5;
                    m1 = v20;
                } else {
                    f32 v21 = At<f32>(a1, 0x36C);
                    f32 v22 = At<f32>(a1, 0x37C);
                    At<f32>(loc10, 0x30) = v21;
                    At<f32>(loc10, 0x34) = v22;
                    f32 v23 = At<f32>(a1, 0x38C);
                    At<f32>(loc10, 0x38) = v23;
                    m0 = v23;
                    m1 = v22;
                }
                m3 = m0;
                m4 = m1;
            }
            m7 = m3;
            m8 = m4;
        }
        m12 = m7;
        m13 = m8;
    }
    f32 t6 = (v7 == 0x0u) ? r0.f2 : v5;
    f32 t7 = (v7 == 0x0u) ? r0.f1 : v4;
    f32 t8 = (v7 == 0x0u) ? r0.f0 : v3;
    new ((loc10 + 0x0)) Result(Fn_LookAt12CDEC(G_71013BFA7C, (loc10 + 0x30), G_71013BFA88, 1.9073486328125e-06f));
    f32 t9 = t7 - r0.f1;
    f32 t10 = t8 - r0.f0;
    f32 v24 = At<f32>(a4, 0x0);
    f32 v25 = At<f32>(a4, 0x4);
    f32 t11 = t6 - r0.f2;
    f32 t12 = t9 * v25;
    f32 v26 = At<f32>(a4, 0x8);
    f32 t13 = __builtin_elementwise_fma(t10, v24, t12);
    [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(t11, v26, t13);
    f32 t15 = t14 + f0;
    f32 v27 = At<f32>(loc10, 0x0);
    v4f t16 = vsetq_lane_f32(v27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 v28 = At<f32>(loc10, 0x10);
    f32 v29 = At<f32>(loc10, 0x20);
    f32 v30 = At<f32>(loc10, 0x24);
    v4f t17 = vsetq_lane_f32(v30, vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 1);
    f32 v31 = At<f32>(loc10, 0x14);
    v4f t18 = vsetq_lane_f32(v31, vsetq_lane_f32(v28, vdupq_n_f32(0), 0), 1);
    f32 v32 = At<f32>(loc10, 0x4);
    v4f t19 = vsetq_lane_f32(v32, t16, 1);
    v4f t20 = vzip1q_f32(t18, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    f32 v33 = At<f32>(loc10, 0x18);
    v4f t21 = vsetq_lane_f32(v33, t18, 2);
    v4f t22 = vzip1q_f32(t19, t17);
    f32 v34 = At<f32>(loc10, 0x8);
    v4f t23 = vsetq_lane_f32(v34, t19, 2);
    f32 v35 = At<f32>(loc10, 0x28);
    v4f t24 = vsetq_lane_f32(v35, t17, 2);
    v4f t25 = vzip2q_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t26 = vzip2q_f32(t23, t24);
    v4f t27 = vzip1q_f32(t22, t20);
    v4f t28 = vzip2q_f32(t22, t20);
    v4f t29 = vzip1q_f32(t26, t25);
    v4f t30 = vmulq_f32(t27, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    u64 v36 = At<u64>(loc0, 0x0);
    u64 v37 = At<u64>(loc0, 0x8);
    v4f t31 = vfmaq_laneq_f32(t30, t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
    v4f t32 = vfmsq_laneq_f32(t31, t29, vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0);
    v4f t33 = vaddq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    f32 t34 = vgetq_lane_f32(t33, 2);
    f32 t35 = t6 + t34;
    f32 t36 = vgetq_lane_f32(t33, 1);
    f32 t37 = t8 + vgetq_lane_f32(t33, 0);
    f32 t38 = t7 + t36;
    return {t37, t38, t35, vgetq_lane_f32(t32, 0)};
}
