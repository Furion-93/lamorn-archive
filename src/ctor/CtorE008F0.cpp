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

void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u32 Fn_71002DBA38(void*, u64, u64, void*, u64, void*, u64) __asm__("Fn_71002DBA38");
Result Fn_Mtx34Mul5712F8(void*, u64) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct ObjE008F0 {
    u8 mData[1];
};

u32 Fn_7100E008F0(ObjE008F0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u8* a8) __asm__("Fn_7100E008F0");

// 0x7100E008F0
u32 Fn_7100E008F0(ObjE008F0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u8* a8) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x2DC];
    At<u32>(a7, 0x0) = 0x0;
    u64 v0 = At<u64>(a1, 0x0);
    At<u64>(loc0, 0x8) = a3;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((loc14 + 0x24C)) Result(((Result (*)(void*, u64))v1)(a1, a2));
    f32 v2 = At<f32>(a8, 0x0);
    f32 v3 = At<f32>(a6, 0x0);
    f32 v4 = At<f32>(a6, 0x4);
    At<u64>(loc14, 0x204) = 0x3F800000;
    f32 v5 = At<f32>(a6, 0x8);
    At<u32>(loc14, 0x22C) = 0x3F800000;
    At<void*>(loc0, 0x0) = a8;
    At<u32>(loc14, 0x20C) = 0x0;
    At<u32>(loc14, 0x21C) = 0x0;
    f32 t0 = v2 * v3;
    f32 t1 = v2 * v4;
    f32 t2 = v2 * v5;
    At<u64>(loc14, 0x214) = 0x3F80000000000000;
    At<u64>(loc14, 0x224) = 0x0;
    At<f32>(loc14, 0x210) = t0;
    At<f32>(loc14, 0x220) = t1;
    At<f32>(loc14, 0x230) = t2;
    new ((loc14 + 0x0)) Result(Fn_Mtx34Mul5712F8((loc14 + 0x204), a2));
    u64 v6 = At<u64>(a1, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    new ((loc14 + 0x234)) Result(((Result (*)(void*, void*))v7)(a1, (loc14 + 0x0)));
    u32 v8 = At<u32>(loc14, 0x260);
    f64 v9 = At<f64>(loc14, 0x258);
    f64 v10 = At<f64>(loc14, 0x234);
    At<u32>(loc14, 0x0) = 0x0;
    At<u32>(loc14, 0x204) = (u32)a5;
    u32 v11 = At<u32>(loc14, 0x248);
    v4f t3 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t4 = __builtin_bit_cast(f64, (u64)v8);
    u32 v12 = At<u32>(loc14, 0x23C);
    f64 t5 = __builtin_bit_cast(f64, (u64)v11);
    f64 t6 = __builtin_bit_cast(f64, (u64)v12);
    u64 t7 = (u64)((u64)(u64)((loc14 + 0x24C)) | 0x8ull);
    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
    v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t4, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    u64 v13 = At<u64>(loc14, 0x24C);
    u64 v14 = At<u64>(loc14, 0x254);
    At<f64>(loc14, 0x258) = vgetq_lane_f64(vreinterpretq_f64_f32(t3), 0);
    v4f t10 = vsetq_lane_f32(0.0f, t9, 1);
    v4f t11 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))), t8);
    f64 v15 = At<f64>(loc14, 0x240);
    v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
    At<f64>(loc14, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t11), 0);
    At<f32>((void*)t7, 0x0) = vgetq_lane_f32(t11, 2);
    u64 v16 = At<u64>(loc14, 0x24C);
    u64 v17 = At<u64>(loc14, 0x254);
    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(t3), 1));
    At<f64>(loc14, 0x258) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
    v4f t15 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t13);
    v4f t16 = vmaxq_f32(t14, t13);
    At<f32>((void*)t7, 0x0) = vgetq_lane_f32(t15, 2);
    At<f64>(loc14, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
    At<f32>(loc14, 0x260) = vgetq_lane_f32(t16, 2);
    Fn_71001E1E60((u8*)self + 0x1E190, (loc14 + 0x24C), (loc14 + 0x204), a4, (loc14 + 0x0));
    u64 v18 = (u64)(s32)At<u32>(loc14, 0x0);
    u64 m31;
    if ((u32)v18 == 0) {
        m31 = 0x0;  // cold
    } else {
        u64 t17 = (u64)(v18 << 2);
        u64 m19;
        u64 l0 = 0x0;
        u64 l1 = (u64)(u64)(loc14 + 0x4);
        u64 l2 = t17;
        for (;;) {
            u32 v19 = At<u32>((void*)l1, 0x0);
            u64 m13;
            if ((u32)(v19 + 0x1u) == 0) {
                m13 = l0;
            } else {
                u64 t18 = (u64)((u64)v19 & 0x7FFull);
                u64 t19 = (u64)&((u64*)((u8*)self + 0x10))[t18];
                u64 v20 = At<u64>((void*)t19, 0x0);
                u64 m8;
                if (v20 == 0) {
                    m8 = l0;
                } else {
                    u32 v21 = At<u32>((void*)v20, 0x0);
                    u64 m4;
                    if (v21 != v19) {
                        m4 = l0;
                    } else {
                        new ((loc14 + 0x204)) Result(Fn_Pose78F038_GetMatrix((u8*)v20 + 0x10));
                        u64 v22 = At<u64>((void*)v20, 0x168);
                        u64 v23 = At<u64>(loc0, 0x0);
                        u64 v24 = At<u64>(loc0, 0x8);
                        u32 r5 = Fn_71002DBA38(a1, a2, v22, (loc14 + 0x204), v24, a6, v23);
                        u64 m0;
                        if (r5 == 0) {
                            m0 = l0;
                        } else {
                            At<u32>(a7, 0x0) = 0x1;
                            At<u32>(a7, 0x4) = v19;
                            m0 = (u64)r5;
                        }
                        m4 = m0;
                    }
                    m8 = m4;
                }
                m13 = m8;
            }
            u64 t20 = (u64)(l2 - 0x4ull);
            if (l2 != 0x4ull) {
                u64 nl0 = m13;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = t20;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m19 = m13;
                break;
            }
        }
        m31 = m19;
    }
    u32 t21 = (u32)(((u32)m31 != 0x0u) ? 1 : 0);
    return t21;
}
