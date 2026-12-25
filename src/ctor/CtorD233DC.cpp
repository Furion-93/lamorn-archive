// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u64 Fn_7100A6535C(void*, void*, u64) __asm__("Fn_7100A6535C");
u64 Fn_AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
f64 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_FindEntity5F6C40(u64, void*) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
Result Fn_Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_QuatPosToMatrix285734(u64, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Result Fn_RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34");

struct ObjD233DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100D233DC(ObjD233DC* self, u8* a1) __asm__("Fn_7100D233DC");

// 0x7100D233DC
u64 Fn_7100D233DC(ObjD233DC* self, u8* a1) {
    alignas(16) u8 loc0[0x1C];
    alignas(8) u8 loc58[0x58];
    alignas(8) u8 loc28[0x30];
    alignas(4) u8 loc1C[0xC];
    u64 r0 = Fn_7100A6535C(self, (u8*)a1 + 0x38, 0xBED0367E);
    u64 m9;
    if (r0 == 0) {
        m9 = r0;
    } else {
        u64 v0 = self->mUnk20;
        u64 r1 = Fn_FindEntity5F6C40(v0, a1);
        u64 m5;
        if (r1 == 0) {
            m5 = r1;
        } else {
            u64 r2 = Fn_71004EB700(r1);
            u64 v1 = At<u64>((void*)r2, 0x8);
            u32 v2 = At<u32>((void*)r2, 0x6F4);
            u64 r3 = Fn_AcceptedBy72669C(v1, (u64)v2, (loc58 + 0x3C), 0x0);
            u64 m2;
            if (r3 == 0) {
                m2 = r3;
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>((void*)v3, 0x38);
                f32 v5 = At<f32>((void*)v4, 0x8);
                f32 v6 = At<f32>((void*)v4, 0x18);
                At<f32>(loc58, 0x30) = v5;
                At<f32>(loc58, 0x34) = v6;
                f32 v7 = At<f32>((void*)v4, 0x28);
                At<f32>(loc58, 0x38) = v7;
                new ((loc28 + 0x0)) Result(Fn_QuatPosToMatrix285734(r3, (u8*)r3 + 0x10));
                new ((loc58 + 0x0)) Result(Fn_Mtx34Mul5712F8(v4, (loc28 + 0x0)));
                new ((loc28 + 0x0)) Result(Fn_RotationPart4AE308((loc58 + 0x0)));
                Floats3f r7 = Fn_Mtx34MulPoint((loc28 + 0x0), G_71013BFD50);
                At<f32>(loc1C, 0x0) = r7.f0;
                At<f32>(loc1C, 0x4) = r7.f1;
                At<f32>(loc1C, 0x8) = r7.f2;
                f64 r8 = Fn_AngleBetween((loc58 + 0x30), (loc1C + 0x0));
                u64 v8 = At<u64>((void*)r0, 0x38);
                At<f64>(loc0, 0x0) = r8;
                f32 v9 = At<f32>(loc58, 0x30);
                f32 v10 = At<f32>(loc58, 0x34);
                f32 v11 = At<f32>(loc1C, 0x0);
                f32 v12 = At<f32>(loc1C, 0x4);
                [[gnu::nodebug]] f32 t0 = v10 * v12;
                f32 v13 = At<f32>((void*)v8, 0x8);
                f32 v14 = At<f32>((void*)v8, 0x18);
                [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v9, v11, t0);
                f32 v15 = At<f32>((void*)v8, 0x28);
                At<f32>(loc28, 0x0) = v13;
                At<f32>(loc28, 0x4) = v14;
                f32 v16 = At<f32>(loc58, 0x38);
                f32 v17 = At<f32>(loc1C, 0x8);
                f32 t2 = v14 * v10;
                [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(v9, v13, t2);
                At<f32>(loc28, 0x8) = v15;
                [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(v16, v17, t1);
                [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(v16, v15, t3);
                f32 r9 = ((f32 (*)(void*, void*))Fn_AngleBetween)((loc1C + 0x0), (loc28 + 0x0));
                u64 xj9_0 = JUNK_X(0);
                f32 t6 = -(r9);
                f32 t7 = (t4 > t5) ? r9 : t6;
                u64 v18 = At<u64>(loc0, 0x0);
                u64 v19 = At<u64>(loc0, 0x8);
                f32 v20 = At<f32>(G_71013BEEAC, 0);
                f32 t8 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v18));
                u64 m0;
                if (t8 < v20) {
                    m0 = xj9_0;
                } else {
                    u64 r10 = Fn_CallPtrDelegate(r2);
                    if (!(r10 == 0)) {
                        u64 v21 = At<u64>(loc0, 0x0);
                        u64 v22 = At<u64>(loc0, 0x8);
                        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0), t9, 0);
                        v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
                        f32 t16 = t7 * vgetq_lane_f32(t15, 0);
                        f32 t17 = t16 + 1.0f;
                        At<f32>((void*)r10, 0x50) = t17;
                    }
                    m0 = r10;
                }
                m2 = m0;
            }
            m5 = m2;
        }
        m9 = m5;
    }
    return m9;
}
