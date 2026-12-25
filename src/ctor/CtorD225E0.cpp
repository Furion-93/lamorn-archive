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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_71000F4770(u64, u64, u64) __asm__("Fn_71000F4770");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
void Fn_7100216650(u64, u64, void*, u32, u32, u64) __asm__("Fn_7100216650");
void Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
u64 Fn_FindEntity6385F4(u64, u64) __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");
u64 Fn_FindParamEntity7469D0(u64, u64) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");
u64 Fn_MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
Floats3f Fn_QuatLogB376D8(void*, f32, f32) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
Result Fn_WithTranslation40C28C(u64, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");

struct ObjD225E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
};

u64 InitD225E0(ObjD225E0* self, u64 a1);

// 0x7100D225E0
u64 InitD225E0(ObjD225E0* self, u64 a1) {
    alignas(16) u8 loc0[0x18];
    alignas(16) u8 loc30[0x30];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity6385F4(v0, a1);
    u64 m52;
    if (r0 == 0) {
        m52 = r0;
    } else {
        u32 v1 = At<u32>((void*)r0, 0xD8);
        u64 m46;
        if (v1 == 0x5u) {
            u64 v2 = self->mUnk20;
            u64 r1 = Fn_71000F4770(a1, v2, 0xFFFFFFFF);
            u64 m40;
            if (r1 == 0) {
                m40 = r1;
            } else {
                u32 v3 = self->mUnkDC;
                if (!((u32)(v3 + 0x1u) == 0)) {
                    u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
                    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                    u64 v4 = At<u64>((void*)t2, 0x0);
                    if (!(v4 == 0)) {
                        u32 v5 = At<u32>((void*)v4, 0x18);
                        if (!(v5 != v3)) {
                            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                            u32 t3 = (u32)(v6 & 0x6u);
                            if (!(t3 != 0x2u)) {
                                u64 v7 = At<u64>((void*)v4, 0x20);
                                if (!(v7 == 0)) {
                                    u64 v8 = self->mUnk20;
                                    u64 r2 = Fn_FindParamEntity7469D0(v8, a1);
                                    if (!(r2 == 0)) {
                                        u64 v9 = self->mUnk20;
                                        u64 v10 = At<u64>((void*)v9, 0x38);
                                        u64 v11 = At<u64>((void*)v7, 0x38);
                                        new ((loc30 + 0x0)) Result(Fn_WithTranslation40C28C(v10, (u8*)v11 + 0x3C));
                                        Fn_7100216650(r2, a1, (loc30 + 0x0), 0x1, 0x0, 0x0);
                                    }
                                    u64 v12 = self->mUnk30;
                                    f32 v13 = At<f32>((void*)v12, 0x318);
                                    f32 v14 = G_71013BEEAC;
                                    f32 t4 = __builtin_fabsf(v13);
                                    if (!(t4 < v14)) {
                                        u64 v15 = self->mUnk20;
                                        u64 v16 = At<u64>((void*)v15, 0x38);
                                        f32 v17 = At<f32>((void*)v16, 0x4);
                                        f32 v18 = At<f32>((void*)v16, 0x14);
                                        f32 v19 = At<f32>((void*)v16, 0x24);
                                        u64 v20 = At<u64>((void*)v7, 0x38);
                                        At<f32>(loc24, 0x0) = v17;
                                        At<f32>(loc24, 0x4) = v18;
                                        At<f32>(loc24, 0x8) = v19;
                                        f32 v21 = At<f32>((void*)v20, 0x14);
                                        f32 v22 = At<f32>((void*)v20, 0x24);
                                        f32 v23 = At<f32>((void*)v20, 0x4);
                                        At<f32>(loc18, 0x8) = v22;
                                        At<f32>(loc18, 0x0) = v23;
                                        At<f32>(loc18, 0x4) = v21;
                                        v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 0), t5, 0);
                                        v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));
                                        v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t6)), vdup_n_f32(0));
                                        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
                                        v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t6)), vdup_n_f32(0));
                                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
                                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
                                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
                                        Floats4f r5 = Fn_71001B8A40((loc24 + 0x0), (loc18 + 0x0));
                                        At<f32>(loc30, 0x0) = r5.f0;
                                        At<f32>(loc30, 0x4) = r5.f1;
                                        At<f32>(loc30, 0x8) = r5.f2;
                                        At<f32>(loc30, 0xC) = r5.f3;
                                        Floats3f r6 = Fn_QuatLogB376D8((loc30 + 0x0), r5.f0, r5.f1);
                                        u64 v24 = At<u64>(loc0, 0x0);
                                        u64 v25 = At<u64>(loc0, 0x8);
                                        f32 t12 = r6.f0 * __builtin_bit_cast(f32, (u32)v24);
                                        f32 t13 = r6.f1 * __builtin_bit_cast(f32, (u32)v24);
                                        self->mUnkE0 = t12;
                                        self->mUnkE4 = t13;
                                        f32 t14 = r6.f2 * __builtin_bit_cast(f32, (u32)v24);
                                        self->mUnkE8 = t14;
                                    }
                                }
                            }
                        }
                    }
                }
                Fn_DirtyVec3Owner_SetVecD4((u8*)r1 + 0x10, G_71013BFA7C);
                u64 r8 = Fn_MotionOwner269CF0_ResetMotion(r1);
                m40 = r8;
            }
            m46 = m40;
        } else {
            m46 = r0;
        }
        m52 = m46;
    }
    return m52;
}
