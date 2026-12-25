// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
u64 Fn_71000F4770(u64, u64, u64) __asm__("Fn_71000F4770");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
u64 Fn_Mover890310_AddOffset(void*, void*) __asm__("_ZN11Mover8903109AddOffsetEPKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct ObjD23A04 {
    u8 mPad0[0x20];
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
    u32 v0 = (u32)self->mUnkCC;
    At<f64>(loc0, 0x0) = f0;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk20;
        u64 r0 = Fn_FindEntity5F6C40(v1, a1);
        if (!(r0 == 0)) {
            u64 r1 = Fn_71004EB700(r0);
            u64 r2 = Fn_CallPtrDelegate(r1);
            if (!(r2 == 0)) {
                f32 v2 = At<f32>((void*)r2, 0xC);
                f32 v3 = At<f32>((void*)r2, 0x10);
                f32 v4 = At<f32>((void*)r2, 0x44);
                f32 v5 = At<f32>((void*)r2, 0x48);
                f32 t0 = v3 * v5;
                f32 v6 = At<f32>((void*)r2, 0x4C);
                f32 t1 = v2 * v4;
                f32 v7 = At<f32>((void*)r2, 0x14);
                f32 t2 = v7 * v6;
                At<f32>(loc24, 0x0) = t1;
                At<f32>(loc24, 0x4) = t0;
                f32 t3 = __builtin_fabsf(t1);
                f32 v8 = At<f32>(G_71013BEE0C, 0);
                At<f32>(loc24, 0x8) = t2;
                if (!(t3 < v8)) {
                    u64 v9 = self->mUnk20;
                    u64 r3 = Fn_71000F4770(a1, v9, 0xFFFFFFFF);
                    if (!(r3 == 0)) {
                        Floats3f r4 = Fn_QuatRotate((u8*)self + 0xBC, (loc24 + 0x0));
                        u64 v10 = At<u64>(loc0, 0x0);
                        u64 v11 = At<u64>(loc0, 0x8);
                        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0), t4, 0);
                        f32 v12 = At<f32>((void*)r3, 0x24);
                        v4f t6 = vcombine_f32(vget_low_f32(vrecpeq_f32(t5)), vdup_n_f32(0));
                        f32 t7 = v12 * vgetq_lane_f32(t6, 0);
                        f32 t8 = r4.f0 * t7;
                        f32 t9 = r4.f1 * t7;
                        At<f32>(loc18, 0x0) = t8;
                        At<f32>(loc18, 0x4) = t9;
                        f32 t10 = r4.f2 * t7;
                        At<f32>(loc18, 0x8) = t10;
                        Fn_Mover890310_AddOffset((u8*)r3 + 0x10, (loc18 + 0x0));
                    }
                } else {
                    f32 t11 = __builtin_fabsf(t0);
                    if (!(t11 < v8)) {
                        u64 v13 = self->mUnk20;
                        u64 r6 = Fn_71000F4770(a1, v13, 0xFFFFFFFF);
                        if (!(r6 == 0)) {
                            Floats3f r7 = Fn_QuatRotate((u8*)self + 0xBC, (loc24 + 0x0));
                            u64 v14 = At<u64>(loc0, 0x0);
                            u64 v15 = At<u64>(loc0, 0x8);
                            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), 0), t12, 0);
                            f32 v16 = At<f32>((void*)r6, 0x24);
                            v4f t14 = vcombine_f32(vget_low_f32(vrecpeq_f32(t13)), vdup_n_f32(0));
                            f32 t15 = v16 * vgetq_lane_f32(t14, 0);
                            f32 t16 = r7.f0 * t15;
                            f32 t17 = r7.f1 * t15;
                            At<f32>(loc18, 0x0) = t16;
                            At<f32>(loc18, 0x4) = t17;
                            f32 t18 = r7.f2 * t15;
                            At<f32>(loc18, 0x8) = t18;
                            Fn_Mover890310_AddOffset((u8*)r6 + 0x10, (loc18 + 0x0));
                        }
                    } else {
                        f32 t19 = __builtin_fabsf(t2);
                        if (!(t19 < v8)) {
                            u64 v17 = self->mUnk20;
                            u64 r9 = Fn_71000F4770(a1, v17, 0xFFFFFFFF);
                            if (!(r9 == 0)) {
                                Floats3f r10 = Fn_QuatRotate((u8*)self + 0xBC, (loc24 + 0x0));
                                u64 v18 = At<u64>(loc0, 0x0);
                                u64 v19 = At<u64>(loc0, 0x8);
                                v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0), t20, 0);
                                f32 v20 = At<f32>((void*)r9, 0x24);
                                v4f t22 = vcombine_f32(vget_low_f32(vrecpeq_f32(t21)), vdup_n_f32(0));
                                f32 t23 = v20 * vgetq_lane_f32(t22, 0);
                                f32 t24 = r10.f0 * t23;
                                f32 t25 = r10.f1 * t23;
                                At<f32>(loc18, 0x0) = t24;
                                At<f32>(loc18, 0x4) = t25;
                                f32 t26 = r10.f2 * t23;
                                At<f32>(loc18, 0x8) = t26;
                                Fn_Mover890310_AddOffset((u8*)r9 + 0x10, (loc18 + 0x0));
                            }
                        }
                    }
                }
            }
        }
    }
}
