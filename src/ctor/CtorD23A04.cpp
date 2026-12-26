// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C");
u64 Fn_71000F4770(u64, u64, u64) __asm__("Fn_71000F4770");
u64 StateOf(u64) __asm__("Fn_71004EB700");
u64 CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 Mover890310_AddOffset(void*, void*) __asm__("_ZN11Mover8903109AddOffsetEPKf");
Floats3f QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct ObjD23A04 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA4];
    u8 mUnkCC;  // 0xCC
};

void Fn_7100D23A04(ObjD23A04* self, u64 a1, f64 f0) __asm__("Fn_7100D23A04");

// 0x7100D23A04
void Fn_7100D23A04(ObjD23A04* self, u64 a1, f64 f0) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(16) u8 loc0[0x18];
    u32 v0 = self->mUnkCC;
    At<f64>(loc0, 0) = f0;
    if (v0 != 0) {
        u64 r0 = FindEntity5F6C40(self->mUnk20, a1);
        if (r0 != 0) {
            u64 r1 = StateOf(r0);
            u8* r2 = (u8*)CallPtrDelegate(r1);
            if (r2 != 0) {
                f32 v2 = At<f32>(r2, 0xC);
                f32 v3 = At<f32>(r2, 0x10);
                f32 v4 = At<f32>(r2, 0x44);
                f32 t0 = v3 * At<f32>(r2, 0x48);
                f32 v6 = At<f32>(r2, 0x4C);
                f32 t1 = v2 * v4;
                f32 t2 = At<f32>(r2, 0x14) * v6;
                At<f32>(loc24, 0) = t1;
                At<f32>(loc24, 0x4) = t0;
                f32 t3 = __builtin_fabsf(t1);
                f32 v8 = At<f32>(kNearlyEqualEps, 0);
                At<f32>(loc24, 0x8) = t2;
                if (!(t3 < v8)) {
                    u8* r3 = (u8*)Fn_71000F4770(a1, self->mUnk20, 0xFFFFFFFF);
                    if (r3 != 0) {
                        Floats3f r4 = QuatRotate((u8*)self + 0xBC, loc24);
                        u64 v10 = At<u64>(loc0, 0);
                        u64 v11 = At<u64>(loc0, 0x8);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0), t4, 0);
                        f32 v12 = At<f32>(r3, 0x24);
                        v4f t6 = vcombine_f32(vget_low_f32(vrecpeq_f32(t5)), vdup_n_f32(0));
                        f32 t7 = v12 * vgetq_lane_f32(t6, 0);
                        f32 t8 = r4.f0 * t7;
                        At<f32>(loc18, 0) = t8;
                        At<f32>(loc18, 0x4) = r4.f1 * t7;
                        At<f32>(loc18, 0x8) = r4.f2 * t7;
                        Mover890310_AddOffset(r3 + 0x10, loc18);
                    }
                } else {
                    if (!(__builtin_fabsf(t0) < v8)) {
                        u8* r6 = (u8*)Fn_71000F4770(a1, self->mUnk20, 0xFFFFFFFF);
                        if (r6 != 0) {
                            Floats3f r7 = QuatRotate((u8*)self + 0xBC, loc24);
                            u64 v14 = At<u64>(loc0, 0);
                            u64 v15 = At<u64>(loc0, 0x8);
                            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0), t12, 0);
                            f32 v16 = At<f32>(r6, 0x24);
                            v4f t14 = vcombine_f32(vget_low_f32(vrecpeq_f32(t13)), vdup_n_f32(0));
                            f32 t15 = v16 * vgetq_lane_f32(t14, 0);
                            f32 t16 = r7.f0 * t15;
                            At<f32>(loc18, 0) = t16;
                            At<f32>(loc18, 0x4) = r7.f1 * t15;
                            At<f32>(loc18, 0x8) = r7.f2 * t15;
                            Mover890310_AddOffset(r6 + 0x10, loc18);
                        }
                    } else {
                        if (!(__builtin_fabsf(t2) < v8)) {
                            u8* r9 = (u8*)Fn_71000F4770(a1, self->mUnk20, 0xFFFFFFFF);
                            if (r9 != 0) {
                                Floats3f r10 = QuatRotate((u8*)self + 0xBC, loc24);
                                u64 v18 = At<u64>(loc0, 0);
                                u64 v19 = At<u64>(loc0, 0x8);
                                v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0), t20, 0);
                                f32 v20 = At<f32>(r9, 0x24);
                                v4f t22 = vcombine_f32(vget_low_f32(vrecpeq_f32(t21)), vdup_n_f32(0));
                                f32 t23 = v20 * vgetq_lane_f32(t22, 0);
                                f32 t24 = r10.f0 * t23;
                                At<f32>(loc18, 0) = t24;
                                At<f32>(loc18, 0x4) = r10.f1 * t23;
                                At<f32>(loc18, 0x8) = r10.f2 * t23;
                                Mover890310_AddOffset(r9 + 0x10, loc18);
                            }
                        }
                    }
                }
            }
        }
    }
}
