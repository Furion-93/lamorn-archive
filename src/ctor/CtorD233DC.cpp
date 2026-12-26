// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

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

extern u8 kEpsilon[] __asm__("g_71013BEEAC");
extern u8 kSegmentBase[] __asm__("g_71013BFD50");
u64 StateOf(u64) __asm__("Fn_71004EB700");
u64 Fn_7100A6535C(void*, void*, u64) __asm__("Fn_7100A6535C");
u64 AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
f64 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 FindEntity5F6C40(u64, void*) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
Result Mtx34Mul5712F8(u64, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result QuatPosToMatrix285734(u64, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");
Result RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34");

struct ObjD233DC {
    u8 mPad00[0x20];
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
        u64 r1 = FindEntity5F6C40(v0, a1);
        u64 m5;
        if (r1 == 0) {
            m5 = r1;
        } else {
            u64 r2 = StateOf(r1);
            u64 v1 = At<u64>(r2, 0x8);
            u64 r3 = AcceptedBy72669C(v1, (u64)At<u32>(r2, 0x6F4), loc58 + 0x3C, 0);
            u64 m2;
            if (r3 == 0) {
                m2 = r3;
            } else {
                u64 v4 = At<u64>((u8*)self->mUnk20, 0x38);
                f32 v5 = At<f32>(v4, 0x8);
                f32 v6 = At<f32>(v4, 0x18);
                At<f32>(loc58, 0x30) = v5;
                At<f32>(loc58, 0x34) = v6;
                At<f32>(loc58, 0x38) = At<f32>(v4, 0x28);
                new (loc28) Result(QuatPosToMatrix285734(r3, (u8*)r3 + 0x10));
                new (loc58) Result(Mtx34Mul5712F8(v4, loc28));
                new (loc28) Result(RotationPart4AE308(loc58));
                Floats3f r7 = Mtx34MulPoint(loc28, kSegmentBase);
                At<f32>(loc1C, 0) = r7.f0;
                At<f32>(loc1C, 0x4) = r7.f1;
                At<f32>(loc1C, 0x8) = r7.f2;
                f64 r8 = AngleBetween(loc58 + 0x30, loc1C);
                u8* v8 = At<u8*>(r0, 0x38);
                At<f64>(loc0, 0) = r8;
                f32 v9 = At<f32>(loc58, 0x30);
                f32 v10 = At<f32>(loc58, 0x34);
                f32 v11 = At<f32>(loc1C, 0);
                f32 v12 = At<f32>(loc1C, 0x4);
                [[gnu::nodebug]] f32 t0 = v10 * v12;
                f32 v13 = At<f32>(v8, 0x8);
                f32 v14 = At<f32>(v8, 0x18);
                [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v9, v11, t0);
                f32 v15 = At<f32>(v8, 0x28);
                At<f32>(loc28, 0) = v13;
                At<f32>(loc28, 0x4) = v14;
                f32 v16 = At<f32>(loc58, 0x38);
                f32 v17 = At<f32>(loc1C, 0x8);
                [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(v9, v13, v14 * v10);
                At<f32>(loc28, 0x8) = v15;
                [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(v16, v17, t1);
                [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(v16, v15, t3);
                f32 r9 = ((f32 (*)(void*, void*))AngleBetween)(loc1C, loc28);
                u64 xj9_0 = JUNK_X(0);
                f32 t7 = (t4 > t5) ? r9 : -r9;
                u64 v19 = At<u64>(loc0, 0x8);
                f32 v20 = At<f32>(kEpsilon, 0);
                f32 t8 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)At<u64>(loc0, 0)));
                u64 m0;
                if (t8 < v20) {
                    m0 = xj9_0;
                } else {
                    u64 r10 = CallPtrDelegate(r2);
                    if (r10 != 0) {
                        u64 v21 = At<u64>(loc0, 0);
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
                        At<f32>(r10, 0x50) = t17;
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
