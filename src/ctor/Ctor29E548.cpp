// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u32 G_71018C8F68 __asm__("g_71018C8F68");
u64 Fn_71001E3D30(void*, u64, u64, void*, void*) __asm__("Fn_71001E3D30");
Result Fn_710029E778(void*, u64) __asm__("Fn_710029E778");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj29E548 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x180];
    u8 mUnk1B8;  // 0x1B8
};

struct Ret29E548 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

Ret29E548 Fn_710029E548(Obj29E548* self, u64 a1, u8* a2) __asm__("Fn_710029E548");

// 0x710029E548
Ret29E548 Fn_710029E548(Obj29E548* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x2C];
    Ret29E548 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy(&ret, v1, 0x30);
    u32 v2 = G_71018C8F68;
    At<void*>(loc4, 0xC) = G_71017BDB50;
    u64 r1 = Fn_71001E3D30(self, a1, (u64)v2, (loc4 + 0xC), (loc4 + 0xC));
    if (!((u32)((u32)r1 + 0x1u) == 0)) {
        u32 t0 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v3 = At<u64>((void*)t2, 0x0);
        if (!(v3 == 0)) {
            u32 v4 = At<u32>((void*)v3, 0x18);
            if (!(v4 != (u32)r1)) {
                u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                u32 t3 = (u32)(v5 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v6 = At<u64>((void*)v3, 0x20);
                    if (!(v6 == 0)) {
                        u64 v7 = At<u64>((void*)v6, 0x38);
                        Fn_memcpy(&ret, v7, 0x30);
                    }
                }
            }
        }
    }
    u64 v8 = self->mUnk30;
    u32 v9 = (u32)At<u8>((void*)v8, 0xFB);
    if (v9 != 0) {
        f32 v10 = ret.mUnk0C;
        f32 v11 = ret.mUnk1C;
        At<f32>(loc4, 0x20) = v10;
        At<f32>(loc4, 0x24) = v11;
        f32 v12 = ret.mUnk2C;
        At<f32>(loc4, 0x28) = v12;
        new ((loc4 + 0xC)) Result(Fn_710029E778(self, a1));
        u32 v13 = (u32)At<u8>(loc4, 0x18);
        f32 m31;
        f32 m30;
        if (v13 == 0) {
            m31 = v10;
            m30 = v12;
        } else {
            f32 v14 = At<f32>(loc4, 0xC);
            At<f32>(loc4, 0x20) = v14;
            At<f32>(loc4, 0x24) = v11;
            f32 v15 = At<f32>(loc4, 0x14);
            At<f32>(loc4, 0x28) = v15;
            m31 = v14;
            m30 = v15;
        }
        u64 v16 = At<u64>(a2, 0x38);
        f32 v17 = At<f32>((void*)v16, 0x3C);
        f32 t4 = v17 - m31;
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m43;
        f32 m41;
        f32 m44;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m41 = 0.0f;
            m44 = 0.0f;
        } else {
            f32 v18 = At<f32>((void*)v16, 0x44);
            f32 t6 = v18 - m30;
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m38;
            f32 m36;
            f32 m39;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m36 = 0.0f;
                m39 = 0.0f;
            } else {
                f32 t8 = __builtin_elementwise_fma(t4, t4, 0.0f);
                f32 v19 = G_71013BE960;
                f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                v4f m34;
                f32 m32;
                f32 m35;
                if (!(t9 >= v19)) {
                    m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m32 = 0.0f;
                    m35 = 0.0f;
                } else {
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t11 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t12)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                    f32 t25 = vgetq_lane_f32(t24, 2);
                    f32 t26 = vgetq_lane_f32(t24, 1);
                    m34 = t24;
                    m32 = t26;
                    m35 = t25;
                }
                m38 = m34;
                m36 = m32;
                m39 = m35;
            }
            m43 = m38;
            m41 = m36;
            m44 = m39;
        }
        u32 v20 = (u32)self->mUnk1B8;
        u64 t27 = (u64)((v20 == 0x0u) ? (u64)(u64)((u8*)v8 + 0xE8) : (u64)(u64)((u8*)self + 0x1B4));
        f32 v21 = At<f32>((void*)t27, 0x0);
        f32 t28 = vgetq_lane_f32(m43, 0) * v21;
        f32 t29 = m41 * v21;
        f32 t30 = m44 * v21;
        f32 t31 = m31 + t28;
        f32 t32 = v11 + t29;
        At<f32>(loc4, 0x0) = t31;
        At<f32>(loc4, 0x4) = t32;
        f32 t33 = m30 + t30;
        At<f32>(loc4, 0x8) = t33;
        new (&ret) Result(Fn_LookAt12CDEC((loc4 + 0x0), (loc4 + 0x20), G_71013BFA88, 1.9073486328125e-06f, t30, t31, m44, 0.0f, 0.0f, 0.0f));
    }
    return ret;
}
