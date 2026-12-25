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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71007D2E0C(u64) __asm__("Fn_71007D2E0C");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");
Result Fn_Holder94D234_GetRef(u64) __asm__("_ZNK12Holder94D2346GetRefEv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5B4B40 {
    u8 mData[1];
};

struct Ret5B4B40 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret5B4B40 Init5B4B40(Obj5B4B40* self, u8* a1, u8* a2, u8* a3, u8* a4, u32 a5);

// 0x71005B4B40
Ret5B4B40 Init5B4B40(Obj5B4B40* self, u8* a1, u8* a2, u8* a3, u8* a4, u32 a5) {
    alignas(4) u8 locC[0x34];
    Ret5B4B40 ret;
    Fn_memcpy(&ret, (u64)(u64)G_71013C0168, 0x30);
    u32 v0 = At<u32>(a1, 0xC);
    if (v0 != 0x3u) {
        if (!(v0 > 0x4u)) {  // cold
            switch (v0) {  // cold
            case 3:
                break;
            case 0:
                {
                    u64 v1 = At<u64>(a2, 0x20);  // cold
                    u64 v2 = At<u64>((void*)v1, 0x38);  // cold
                    Fn_memcpy(&ret, v2, 0x30);  // cold
                }
                break;
            case 2:
                {
                    u64 v3 = At<u64>(a4, 0x0);  // cold
                    if (!(v3 == 0)) {  // cold
                        new ((locC + 0x0)) Result(Fn_Holder94D234_GetRef(v3));  // cold
                        u32 v4 = (u32)At<u8>(locC, 0x30);  // cold
                        if (!(v4 == 0)) {  // cold
                            Fn_memcpy(&ret, (u64)(u64)(locC + 0x0), 0x30);  // cold
                        }
                    }
                }
                break;
            case 1:
                {
                    u64 v5 = At<u64>(a3, 0x20);  // cold
                    u64 v6 = At<u64>((void*)v5, 0x38);  // cold
                    Fn_memcpy(&ret, v6, 0x30);  // cold
                }
                break;
            case 4:
                {
                    u64 v7 = At<u64>(a4, 0x0);  // cold
                    if (!(v7 == 0)) {  // cold
                        u64 r5 = Fn_71007D2E0C(v7);  // cold
                        if (!(r5 == 0)) {  // cold
                            u64 r6 = Fn_FindLinkedPart2DBCD0(self, r5);  // cold
                            u64 m0;  // cold
                            if (r6 != 0) {  // cold
                                u64 v8 = At<u64>((void*)r6, 0x38);  // cold
                                m0 = v8;  // cold
                            } else {
                                u64 v9 = At<u64>((void*)r5, 0x38);  // cold
                                m0 = v9;  // cold
                            }
                            Fn_memcpy(&ret, m0, 0x30);  // cold
                        }
                    }
                }
                break;
            }
        }
    } else {
        u64 v10 = At<u64>(a3, 0x20);
        u64 r8 = Fn_FindLinkedPart2DBCD0(self, v10);
        u64 m13;
        if (r8 == 0) {
            u64 v11 = At<u64>(a3, 0x20);  // warm 1
            u64 v12 = At<u64>((void*)v11, 0x38);  // warm 1
            m13 = v12;  // warm 1
        } else {
            u64 v13 = At<u64>((void*)r8, 0x38);
            m13 = v13;
        }
        Fn_memcpy(&ret, m13, 0x30);
    }
    f32 v14 = ret.mUnk08;
    f32 v15 = ret.mUnk28;
    v4f m34;
    f32 m35;
    if ((((u32)a5 >> 0) & 1) == 0) {
        m34 = vsetq_lane_f32(v14, vdupq_n_f32(0), 0);
        m35 = v15;
    } else {
        u32 t0 = __builtin_bit_cast(u32, v14);
        v4f m30;
        f32 m31;
        if ((u32)(0x7F800000u & (u32)~t0) == 0) {
            m30 = vsetq_lane_f32(v14, vdupq_n_f32(0), 0);
            m31 = v15;
        } else {
            u32 t1 = __builtin_bit_cast(u32, v15);
            u32 t2 = (u32)(t1 & 0x7F800000u);
            v4f m27;
            f32 m28;
            if (t2 == 0x7F800000u) {
                m27 = vsetq_lane_f32(v14, vdupq_n_f32(0), 0);
                m28 = v15;
            } else {
                f32 t3 = v15 * v15;
                f32 t4 = __builtin_elementwise_fma(v14, v14, t3);
                f32 v16 = At<f32>(G_71013BE960, 0);
                v4f m22;
                f32 m23;
                if (!(t4 >= v16)) {
                    m22 = vsetq_lane_f32(v14, vdupq_n_f32(0), 0);
                    m23 = v15;
                } else {
                    f32 t5 = __builtin_elementwise_fma(v14, v14, 0.0f);
                    f32 t6 = __builtin_elementwise_fma(v15, v15, t5);
                    v4f m17;
                    f32 m18;
                    if (!(t6 >= v16)) {
                        m17 = vsetq_lane_f32(v14, vdupq_n_f32(0), 0);
                        m18 = v15;
                    } else {
                        At<u32>(&ret, 0x4) = 0x0;
                        At<u32>(&ret, 0x24) = 0x0;
                        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), t17, 2);
                        v4f t22 = vmulxq_laneq_f32(t21, t20, 0);
                        f32 t23 = -0.0f * vgetq_lane_f32(t22, 1);
                        f32 t24 = vgetq_lane_f32(t22, 2);
                        f32 t25 = -0.0f * vgetq_lane_f32(t22, 0);
                        f32 t26 = vgetq_lane_f32(t22, 1);
                        ret.mUnk18 = vgetq_lane_f32(t22, 1);
                        ret.mUnk08 = vgetq_lane_f32(t22, 0);
                        ret.mUnk28 = vgetq_lane_f32(t22, 2);
                        At<u32>(&ret, 0x14) = 0x3F800000;
                        f32 t27 = vgetq_lane_f32(t22, 0) + t23;
                        f32 t28 = -(t24);
                        f32 t29 = __builtin_elementwise_fma(-(t24), 0.0f, -(t25));
                        f32 t30 = -(t27);
                        ret.mUnk20 = t30;
                        f32 t31 = __builtin_elementwise_fma(-(t26), 0.0f, -(t28));
                        ret.mUnk10 = t29;
                        ret.mUnk00 = t31;
                        m17 = t22;
                        m18 = t24;
                    }
                    m22 = m17;
                    m23 = m18;
                }
                m27 = m22;
                m28 = m23;
            }
            m30 = m27;
            m31 = m28;
        }
        m34 = m30;
        m35 = m31;
    }
    f32 v17 = At<f32>(a1, 0x0);
    f32 v18 = At<f32>(a1, 0x4);
    f32 v19 = At<f32>(&ret, 0x24);
    f32 v20 = ret.mUnk00;
    f32 v21 = At<f32>(&ret, 0x4);
    [[gnu::nodebug]] f32 t32 = v18 * v21;
    f32 v22 = At<f32>(&ret, 0x14);
    f32 v23 = ret.mUnk18;
    u32 v24 = (u32)At<u8>(a1, 0x14);
    f32 t33 = __builtin_elementwise_fma(v20, v17, t32);
    f32 v25 = ret.mUnk0C;
    f32 v26 = ret.mUnk10;
    f32 t34 = v18 * v22;
    f32 t35 = v18 * v19;
    f32 t36 = __builtin_elementwise_fma(v26, v17, t34);
    f32 v27 = ret.mUnk1C;
    f32 v28 = ret.mUnk20;
    f32 v29 = At<f32>(a1, 0x8);
    f32 v30 = ret.mUnk2C;
    f32 t37 = __builtin_elementwise_fma(vgetq_lane_f32(m34, 0), v29, t33);
    f32 t38 = __builtin_elementwise_fma(v28, v17, t35);
    f32 t39 = __builtin_elementwise_fma(v23, v29, t36);
    f32 t40 = __builtin_elementwise_fma(m35, v29, t38);
    f32 t41 = t37 + v25;
    f32 t42 = t39 + v27;
    ret.mUnk0C = t41;
    f32 t43 = t40 + v30;
    ret.mUnk1C = t42;
    ret.mUnk2C = t43;
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    if (v24 == 0) {
        m36 = t43;
        m37 = t41;
        m38 = t42;
        m39 = t40;
    } else {
        f32 v31 = At<f32>(a1, 0x10);
        f32 t44 = t41 / v31;
        f32 t45 = t44 + 1.1920928955078125e-07f;
        f32 t46 = t42 / v31;
        f32 t47 = t46 + 1.1920928955078125e-07f;
        f32 t48 = t45 + 0.5f;
        f32 t49 = t47 + 0.5f;
        f32 t50 = __builtin_floorf(t48);
        f32 t51 = __builtin_floorf(t49);
        f32 t52 = v31 * t50;
        f32 t53 = t43 / v31;
        f32 t54 = t53 + 1.1920928955078125e-07f;
        f32 t55 = t54 + 0.5f;
        f32 t56 = __builtin_floorf(t55);
        f32 t57 = v31 * t51;
        f32 t58 = v31 * t56;
        ret.mUnk0C = t52;
        ret.mUnk1C = t57;
        ret.mUnk2C = t58;
        m36 = t58;
        m37 = t52;
        m38 = t57;
        m39 = v31;
    }
    return ret;
}
