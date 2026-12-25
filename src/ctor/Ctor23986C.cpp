// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Result Fn_71001EC44C(void*, f32) __asm__("Fn_71001EC44C");
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
Result Fn_710028D2B4(u64, void*, u64, f32) __asm__("Fn_710028D2B4");
Result Fn_AxisAngleMtx726708(void*, void*) __asm__("_Z18AxisAngleMtx726708RK10Vec3726708RKf");
u32 Fn_MajorAxis(void*) __asm__("_Z9MajorAxisPK11Vec3_4D0374");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_Mtx34_598838_MultiplyTransposed(u64, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u32 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj23986C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x60];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u8 mPadA0[0x30];
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x24];
 f32 mUnkF8;  // 0xF8
 u8 mPadFC[0x1A];
 u8 mUnk116;  // 0x116
};

Floats3f Fn_710023986C(Obj23986C* self, u8* a1, u64 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_710023986C");

// 0x710023986C
Floats3f Fn_710023986C(Obj23986C* self, u8* a1, u64 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = At<u32>(self, 0xC8);
    v4f m15;
    v4f m10;
    v4f m11;
    v4f m12;
    v4f m13;
    f32 m14;
    f32 m17;
    f32 m16;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        goto tail0;  // cold
    }
    {
        u32 v1 = At<u32>(self, 0xCC);
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            goto tail0;  // warm 1
        }
        u32 v2 = self->mUnkD0;
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            goto tail0;  // warm 1
        }
        f32 t0 = __builtin_bit_cast(f32, v0);
        f32 t1 = __builtin_bit_cast(f32, v1);
        f32 t2 = t1 * t1;
        f32 t3 = __builtin_bit_cast(f32, v2);
        f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
        f32 v3 = At<f32>(G_71013BE960, 0);
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        v4f m4;
        v4f m0;
        v4f m1;
        v4f m2;
        v4f m3;
        f32 m6;
        f32 m5;
        if (!(t5 >= v3)) {
            m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m0 = vsetq_lane_f32(t5, vdupq_n_f32(0), 0);  // cold
            m1 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);  // cold
            m2 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);  // cold
            m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // cold
            m6 = 0.0f;  // cold
            m5 = 0.0f;  // cold
        } else {
            f64 v4 = At<f64>(self, 0xC8);
            v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t7 = __builtin_bit_cast(f64, (u64)v2);
            v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t9, t6)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vmulxq_laneq_f32(t8, t18, 0);
            f32 t20 = vgetq_lane_f32(t19, 2);
            f32 t21 = vgetq_lane_f32(t19, 1);
            m4 = t19;
            m0 = t8;
            m1 = t18;
            m2 = t15;
            m3 = t16;
            m6 = t20;
            m5 = t21;
        }
        m15 = m4;
        m10 = m0;
        m11 = m1;
        m12 = m2;
        m13 = m3;
        m14 = t2;
        m17 = m6;
        m16 = m5;
        goto tail2;
    }
    tail0:;
    {
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m10 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m11 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m12 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m13 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        m14 = f4;
        m17 = 0.0f;
        m16 = 0.0f;
    }
    tail2:;
    f32 m550;
    v4f m547;
    f32 m549;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m550 = m17;
        m547 = m15;
        m549 = m16;
    } else {
        f32 m520;
        v4f m517;
        f32 m519;
        u64 m521;
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a2);
        if (!ent0) {
            m520 = m17;
            m517 = m15;
            m519 = m16;
            m521 = (u64)(u64)self;
        } else {
            f32 m490;
            v4f m487;
            f32 m489;
            u64 m491;
            f32 m460;
            v4f m457;
            f32 m459;
            u64 m461;
            u64 v5 = (u64)ent0;
            u64 v8 = At<u64>((void*)v5, 0x20);
            f32 m431;
            v4f m428;
            f32 m430;
            u64 m432;
            if (v8 == 0) {
                m431 = m17;
                m428 = m15;
                m430 = m16;
                m432 = (u64)(u64)self;
            } else {
                u64 v9 = At<u64>((void*)v8, 0x38);
                f32 v10 = At<f32>((void*)v9, 0x3C);
                f32 v11 = At<f32>((void*)v9, 0x40);
                f32 v12 = At<f32>((void*)v9, 0x44);
                u64 v13 = self->mUnk30;
                u32 v14 = (u32)At<u8>((void*)v13, 0x1B);
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m15), 1);
                f32 m82;
                f32 m83;
                f32 m84;
                v4f m89;
                u64 m91;
                if (v14 == 0) {
                    m82 = v10;
                    m83 = v11;
                    m84 = v12;
                    m89 = m15;
                    m91 = (u64)(u64)self;
                } else {
                    u32 v15 = self->mUnk9C;
                    f32 m70;
                    f32 m71;
                    f32 m72;
                    v4f m75;
                    u32 m76;
                    if ((u32)(v15 + 0x1u) == 0) {
                        goto tail3;  // warm 1
                    }
                    {
                        u64 t26 = (u64)((u64)v15 & 0x1FFFFull);
                        u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                        u64 v16 = At<u64>((void*)t28, 0x0);
                        if (v16 == 0) {
                            goto tail3;  // warm 1
                        }
                        u32 v17 = At<u32>((void*)v16, 0x18);
                        if (v17 != v15) {
                            goto tail3;  // warm 1
                        }
                        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                        u32 t29 = (u32)(v18 & 0x6u);
                        if (t29 != 0x2u) {
                            goto tail3;  // warm 1
                        }
                        u64 v19 = At<u64>((void*)v16, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        u32 r0 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v20)(v16, vgetq_lane_f32(m10, 0), vgetq_lane_f32(m11, 0), vgetq_lane_f32(m12, 0), vgetq_lane_f32(m13, 0), m14, f5, vgetq_lane_f32(m15, 0));
                        if ((u32)r0 != 0x87CF06DFu) {
                            goto tail3;  // warm 1
                        }
                        u64 v21 = At<u64>((void*)v16, 0x180);
                        u64 v22 = At<u64>((void*)v16, 0x188);
                        At<u8>(frame, 0x8C) = 0x0;
                        u64 v23 = At<u64>((void*)v16, 0x190);
                        u64 m34;
                        u32 m44;
                        u32 m42;
                        if (v21 != 0) {
                            u64 t30 = (u64)(v23 & 0x1ull);  // warm 1
                            m34 = t30;  // warm 1
                            goto tail7;  // warm 1
                        }
                        {
                            u64 t31 = (u64)(v23 & 0x1ull);
                            u64 t32 = (u64)(t31 | v22);
                            u32 t33 = (u32)(((v23 != 0x0ull) ? t32 == 0x0ull : 1) ? 1 : 0);
                            if (v22 != 0) {
                                m34 = t31;  // warm 1
                                goto tail7;  // warm 1
                            }
                            if (t33 == 0) {
                                m34 = t31;  // warm 1
                                goto tail7;  // warm 1
                            }
                            u64 v24 = At<u64>((void*)v16, 0x198);
                            u32 m33;
                            u32 m25;
                            u32 m31;
                            if (v24 != 0) {
                                m34 = t31;  // warm 1
                                goto tail7;  // warm 1
                            }
                            {
                                new ((frame + 0x18)) Result(Fn_710028D2B4(v16, a1, v8, 0.0f));
                                u32 v25 = (u32)At<u8>(frame, 0x3C);
                                if (!(v25 == 0)) {
                                    u32 r2 = Fn_memcpy((frame + 0x68), (frame + 0x18), 0x24);
                                    m25 = r2;
                                    goto tail10;
                                }
                                m33 = v25;
                                m31 = JUNK_X(0);
                                goto tail11;
                            }
                            tail10:;
                            {
                                m33 = 0x1;
                                m31 = m25;
                            }
                            tail11:;
                            m44 = m33;
                            m42 = m31;
                            goto tail12;
                        }
                        tail7:;
                        {
                            u64 t34 = (u64)(v21 + (u64)((s64)v23 >> 1));
                            u64 m37;
                            if (m34 == 0) {
                                m37 = v22;
                            } else {
                                u64 v26 = At<u64>((void*)t34, 0x0);
                                u64 t35 = (u64)((u8*)v26) + v22;
                                u64 v27 = At<u64>((void*)t35, 0x0);
                                m37 = v27;
                            }
                            new ((frame + 0x68)) Result(((Result (*)(u64, void*, u64, f32))m37)(t34, a1, v16, 0.0f));
                            m44 = 0x1;
                            m42 = JUNK_X(0);
                        }
                        tail12:;
                        f32 v28 = At<f32>(frame, 0x68);
                        f32 v29 = At<f32>(frame, 0x6C);
                        f32 v30 = At<f32>(frame, 0x70);
                        f32 t36 = (m44 == 0x0u) ? v11 : v29;
                        u64 v31 = At<u64>(frame, 0x0);
                        u64 v32 = At<u64>(frame, 0x8);
                        f32 t37 = (m44 == 0x0u) ? v10 : v28;
                        f32 t38 = (m44 == 0x0u) ? v12 : v30;
                        m70 = t37;
                        m71 = t36;
                        m72 = t38;
                        m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32)));
                        m76 = m42;
                        goto tail13;
                    }
                    tail3:;
                    {
                        new ((frame + 0x18)) Result(Fn_710020E140(a1, v8, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                        u32 v33 = (u32)At<u8>(frame, 0x3C);
                        f32 m65;
                        f32 m66;
                        f32 m67;
                        if (v33 == 0) {
                            m65 = v10;
                            m66 = v11;
                            m67 = v12;
                        } else {
                            f32 v34 = At<f32>(frame, 0x18);
                            f32 v35 = At<f32>(frame, 0x1C);
                            f32 v36 = At<f32>(frame, 0x20);
                            m65 = v34;
                            m66 = v35;
                            m67 = v36;
                        }
                        u64 v37 = At<u64>(frame, 0x0);
                        u64 v38 = At<u64>(frame, 0x8);
                        m70 = m65;
                        m71 = m66;
                        m72 = m67;
                        m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
                        m76 = JUNK_X(0);
                    }
                    tail13:;
                    m82 = m70;
                    m83 = m71;
                    m84 = m72;
                    m89 = m75;
                    m91 = m76;
                }
                u64 v39 = self->mUnk30;
                u64 v40 = At<u64>((void*)v39, 0x8);
                u32 v41 = At<u32>((void*)v39, 0x10);
                u32 v42 = (u32)At<u8>((void*)v39, 0x1D);
                At<u32>(frame, 0x70) = v41;
                At<u64>(frame, 0x68) = v40;
                f32 m104;
                f32 m105;
                f32 m106;
                v4f m110;
                u64 m112;
                if (v42 != 0) {
                    u64 v43 = At<u64>((void*)v8, 0x38);  // warm 1
                    Floats3f r5 = Fn_Mtx34_598838_MultiplyTransposed(v43, (frame + 0x68));  // warm 1
                    u32 xj5_0 = JUNK_X(0);  // warm 1
                    u64 v44 = At<u64>(frame, 0x0);  // warm 1
                    u64 v45 = At<u64>(frame, 0x8);  // warm 1
                    m104 = r5.f0;  // warm 1
                    m105 = r5.f1;  // warm 1
                    m106 = r5.f2;  // warm 1
                    m110 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)));  // warm 1
                    m112 = xj5_0;  // warm 1
                } else {
                    f32 v46 = At<f32>(frame, 0x68);
                    f32 v47 = At<f32>(frame, 0x6C);
                    f32 v48 = At<f32>(frame, 0x70);
                    m104 = v46;
                    m105 = v47;
                    m106 = v48;
                    m110 = m89;
                    m112 = m91;
                }
                u64 v49 = self->mUnk20;
                f32 t39 = m82 + m104;
                f32 t40 = m83 + m105;
                f32 t41 = m84 + m106;
                u64 v50 = At<u64>((void*)v49, 0x38);
                f32 v51 = At<f32>((void*)v50, 0x3C);
                f32 v52 = At<f32>((void*)v50, 0x40);
                f32 v53 = At<f32>((void*)v50, 0x44);
                f32 t42 = t40 - v52;
                f32 t43 = t39 - v51;
                f32 t44 = t41 - v53;
                u32 t45 = __builtin_bit_cast(u32, t43);
                At<f32>(frame, 0x58) = t43;
                At<f32>(frame, 0x5C) = t42;
                At<f32>(frame, 0x60) = t44;
                u32 t46 = (u32)(0x7F800000u & ~ t45);
                u32 t47 = __builtin_bit_cast(u32, t44);
                u32 t48 = __builtin_bit_cast(u32, t42);
                u32 t49 = (u32)(t47 & 0x7F800000u);
                u32 t50 = (u32)(0x7F800000u & ~ t48);
                f32 m403;
                v4f m400;
                f32 m402;
                u64 m404;
                if (((t46 != 0x0u) ? t50 != 0x0u : 0) ? t49 == 0x7F800000u : 1) {
                    m403 = m17;
                    m400 = m110;
                    m402 = m16;
                    m404 = m112;
                } else {
                    f32 t51 = t42 * t42;
                    f32 t52 = __builtin_elementwise_fma(t43, t43, t51);
                    f32 v54 = At<f32>(G_71013BE960, 0);
                    f32 t53 = __builtin_elementwise_fma(t44, t44, t52);
                    f32 m377;
                    v4f m374;
                    f32 m376;
                    u64 m378;
                    if (!(t53 >= v54)) {
                        m377 = m17;
                        m374 = m110;
                        m376 = m16;
                        m378 = m112;
                    } else {
                        u32 v55 = (u32)self->mUnk116;
                        void* m340;
                        f32 m352;
                        v4f m349;
                        f32 m351;
                        u64 m353;
                        f32 m322;
                        v4f m319;
                        f32 m321;
                        u64 m323;
                        if (v55 != 0) {
                            u32 v56 = self->mUnk98;  // warm 1
                            f32 m280;  // warm 1
                            v4f m277;  // warm 1
                            f32 m279;  // warm 1
                            u64 m281;  // warm 1
                            if ((u32)(v56 + 0x1u) == 0) {  // warm 1
                                m280 = m17;  // warm 1
                                m277 = m110;  // warm 1
                                m279 = m16;  // warm 1
                                m281 = m112;  // warm 1
                            } else {
                                u64 t54 = (u64)((u64)v56 & 0x1FFFFull);  // warm 1
                                u64 t56 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t54];  // warm 1
                                u64 v57 = At<u64>((void*)t56, 0x0);  // warm 1
                                f32 m256;  // warm 1
                                v4f m253;  // warm 1
                                f32 m255;  // warm 1
                                u64 m257;  // warm 1
                                if (v57 == 0) {  // warm 1
                                    m256 = m17;  // warm 1
                                    m253 = m110;  // warm 1
                                    m255 = m16;  // warm 1
                                    m257 = m112;  // warm 1
                                } else {
                                    u32 v58 = At<u32>((void*)v57, 0x18);  // warm 1
                                    f32 m232;  // warm 1
                                    v4f m229;  // warm 1
                                    f32 m231;  // warm 1
                                    u64 m233;  // warm 1
                                    if (v58 != v56) {  // warm 1
                                        m232 = m17;  // warm 1
                                        m229 = m110;  // warm 1
                                        m231 = m16;  // warm 1
                                        m233 = m112;  // warm 1
                                    } else {
                                        u32 v59 = (u32)At<u8>((void*)v57, 0x1C);  // warm 1
                                        u32 t57 = (u32)(v59 & 0x6u);  // warm 1
                                        f32 m208;  // warm 1
                                        v4f m205;  // warm 1
                                        f32 m207;  // warm 1
                                        u64 m186;  // warm 1
                                        u64 m209;  // warm 1
                                        if (t57 != 0x2u) {  // warm 1
                                            m186 = m112;  // warm 1
                                            goto tail15;  // warm 1
                                        }
                                        {
                                            u64 v60 = At<u64>((void*)v57, 0x0);  // warm 1
                                            u64 v61 = At<u64>((void*)v60, 0x10);  // warm 1
                                            u32 r6 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v61)(v57, t53, t40, t41, v51, v52, v53, vgetq_lane_f32(m110, 0));  // warm 1
                                            if ((u32)r6 != 0x2D0F036Cu) {  // warm 1
                                                m186 = r6;  // warm 1
                                                goto tail15;  // warm 1
                                            }
                                            u64 v62 = At<u64>((void*)v57, 0x58);  // warm 1
                                            u32 v63 = (u32)At<u8>((void*)v62, 0x38);  // warm 1
                                            u64 v64 = At<u64>(frame, 0x0);  // warm 1
                                            u64 v65 = At<u64>(frame, 0x8);  // warm 1
                                            u64 t58 = (u64)((v63 == 0x0u) ? v62 : (u64)((u64)v62 + 0x28));  // warm 1
                                            u64 t59 = (u64)((v63 == 0x0u) ? 0x0ull : 0x28ull);  // warm 1
                                            u32 v66 = (u32)At<u8>((void*)t58, 0x10);  // warm 1
                                            f32 m171;  // warm 1
                                            v4f m169;  // warm 1
                                            f32 m170;  // warm 1
                                            u32 m172;  // warm 1
                                            if (v66 == 0) {  // warm 1
                                                m171 = m17;  // warm 1
                                                m169 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));  // warm 1
                                                m170 = m16;  // warm 1
                                                m172 = r6;  // warm 1
                                            } else {
                                                u64 t60 = (u64)((u8*)v62) + t59;  // warm 1
                                                f32 v67 = At<f32>((void*)t60, 0x0);  // warm 1
                                                u64 v68 = self->mUnk30;  // warm 1
                                                u32 v69 = (u32)At<u8>((void*)v68, 0x1C);  // warm 1
                                                f32 v70 = At<f32>((void*)t58, 0x4);  // warm 1
                                                f32 v71 = At<f32>((void*)t58, 0x8);  // warm 1
                                                f32 m154;  // warm 1
                                                v4f m152;  // warm 1
                                                f32 m153;  // warm 1
                                                u32 m155;  // warm 1
                                                if (v69 != 0) {  // warm 1
                                                    At<u32>(frame, 0x20) = 0x0;  // warm 1
                                                    At<u64>(frame, 0x18) = 0x0;  // warm 1
                                                    u32 r7 = Fn_MajorAxis((frame + 0x58));  // warm 1
                                                    u64 t61 = (u64)((frame + 0x58)) + ((u64)(s32)(u32)r7 << 2);  // warm 1
                                                    f32 v72 = At<f32>((void*)t61, 0x0);  // warm 1
                                                    u64 t62 = (u64)((frame + 0x18)) + ((u64)(s32)(u32)r7 << 2);  // warm 1
                                                    At<f32>((void*)t62, 0x0) = v72;  // warm 1
                                                    f32 v73 = At<f32>(frame, 0x18);  // warm 1
                                                    f32 v74 = At<f32>(frame, 0x1C);  // warm 1
                                                    f32 v75 = At<f32>(frame, 0x20);  // warm 1
                                                    f32 t63 = v70 * v74;  // warm 1
                                                    f32 t64 = __builtin_elementwise_fma(v73, v67, t63);  // warm 1
                                                    f32 t65 = __builtin_elementwise_fma(v75, v71, t64);  // warm 1
                                                    f32 t66 = v67 * t65;  // warm 1
                                                    f32 t67 = v70 * t65;  // warm 1
                                                    f32 t68 = v71 * t65;  // warm 1
                                                    f32 t69 = v73 - t66;  // warm 1
                                                    f32 t70 = v74 - t67;  // warm 1
                                                    At<f32>(frame, 0x4C) = t69;  // warm 1
                                                    At<f32>(frame, 0x50) = t70;  // warm 1
                                                    f32 t71 = v75 - t68;  // warm 1
                                                    At<f32>(frame, 0x54) = t71;  // warm 1
                                                    Floats3f r8 = Fn_SafeNormalized((frame + 0x4C));  // warm 1
                                                    u32 xj8_0 = JUNK_X(0);  // warm 1
                                                    m154 = r8.f2;  // warm 1
                                                    m152 = vsetq_lane_f32(r8.f0, vdupq_n_f32(0), 0);  // warm 1
                                                    m153 = r8.f1;  // warm 1
                                                    m155 = xj8_0;  // warm 1
                                                } else {
                                                    f32 t72 = v70 * t42;  // warm 1
                                                    f32 t73 = __builtin_elementwise_fma(t43, v67, t72);  // warm 1
                                                    f32 t74 = __builtin_elementwise_fma(t44, v71, t73);  // warm 1
                                                    f32 t75 = v67 * t74;  // warm 1
                                                    f32 t76 = t43 - t75;  // warm 1
                                                    u32 t77 = __builtin_bit_cast(u32, t76);  // warm 1
                                                    f32 m142;  // warm 1
                                                    v4f m140;  // warm 1
                                                    f32 m141;  // warm 1
                                                    if ((u32)(0x7F800000u & (u32)~t77) == 0) {  // warm 1
                                                        goto tail16;  // warm 1
                                                    }
                                                    {
                                                        f32 t78 = v70 * t74;  // warm 1
                                                        f32 t79 = t42 - t78;  // warm 1
                                                        u32 t80 = __builtin_bit_cast(u32, t79);  // warm 1
                                                        if ((u32)(0x7F800000u & (u32)~t80) == 0) {  // warm 1
                                                            goto tail16;  // warm 1
                                                        }
                                                        f32 t81 = v71 * t74;  // warm 1
                                                        f32 t82 = t44 - t81;  // warm 1
                                                        u32 t83 = __builtin_bit_cast(u32, t82);  // warm 1
                                                        if ((u32)(0x7F800000u & (u32)~t83) == 0) {  // warm 1
                                                            goto tail16;  // warm 1
                                                        }
                                                        [[gnu::nodebug]] f32 t84 = t79 * t79;  // warm 1
                                                        [[gnu::nodebug]] f32 t85 = __builtin_elementwise_fma(t76, t76, t84);  // warm 1
                                                        f32 t86 = __builtin_elementwise_fma(t82, t82, t85);  // warm 1
                                                        f32 m130;  // warm 1
                                                        v4f m128;  // warm 1
                                                        f32 m129;  // warm 1
                                                        if (!(t86 >= v54)) {  // warm 1
                                                            m130 = 0.0f;  // warm 1
                                                            m128 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                                            m129 = 0.0f;  // warm 1
                                                        } else {
                                                            v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);  // warm 1
                                                            f64 t88 = __builtin_bit_cast(f64, (u64)t83);  // warm 1
                                                            v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));  // warm 1
                                                            v4f t90 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t87), 1));  // warm 1
                                                            v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t88, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                                            v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t89)), vdup_n_f32(0));  // warm 1
                                                            v4f t93 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));  // warm 1
                                                            v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));  // warm 1
                                                            v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));  // warm 1
                                                            v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));  // warm 1
                                                            v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));  // warm 1
                                                            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));  // warm 1
                                                            v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));  // warm 1
                                                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));  // warm 1
                                                            v4f t101 = vmulxq_laneq_f32(t90, t100, 0);  // warm 1
                                                            f32 t102 = vgetq_lane_f32(t101, 2);  // warm 1
                                                            f32 t103 = vgetq_lane_f32(t101, 1);  // warm 1
                                                            m130 = t102;  // warm 1
                                                            m128 = t101;  // warm 1
                                                            m129 = t103;  // warm 1
                                                        }
                                                        m142 = m130;  // warm 1
                                                        m140 = m128;  // warm 1
                                                        m141 = m129;  // warm 1
                                                        goto tail18;  // warm 1
                                                    }
                                                    tail16:;
                                                    {
                                                        m142 = 0.0f;  // warm 1
                                                        m140 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                                                        m141 = 0.0f;  // warm 1
                                                    }
                                                    tail18:;
                                                    m154 = m142;  // warm 1
                                                    m152 = m140;  // warm 1
                                                    m153 = m141;  // warm 1
                                                    m155 = r6;  // warm 1
                                                }
                                                f32 v76 = self->mUnkF8;  // warm 1
                                                if (!(v76 == 0.0f)) {  // warm 1
                                                    Fn_NormalizedSafe((frame + 0x4C), (u8*)self + 0xA0);  // warm 1
                                                    new ((frame + 0x18)) Result(Fn_AxisAngleMtx726708((frame + 0x4C), (u8*)self + 0xF8));  // warm 1
                                                    m340 = (u8*)self + 0xC8;  // warm 1
                                                    goto tail14;  // warm 1
                                                }
                                                m171 = m154;  // warm 1
                                                m169 = m152;  // warm 1
                                                m170 = m153;  // warm 1
                                                m172 = m155;  // warm 1
                                            }
                                            m208 = m171;  // warm 1
                                            m205 = m169;  // warm 1
                                            m207 = m170;  // warm 1
                                            m209 = m172;  // warm 1
                                            goto tail19;  // warm 1
                                        }
                                        tail15:;
                                        {
                                            u64 v77 = At<u64>(frame, 0x0);  // warm 1
                                            u64 v78 = At<u64>(frame, 0x8);  // warm 1
                                            m208 = m17;  // warm 1
                                            m205 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78)));  // warm 1
                                            m207 = m16;  // warm 1
                                            m209 = m186;  // warm 1
                                        }
                                        tail19:;
                                        m232 = m208;  // warm 1
                                        m229 = m205;  // warm 1
                                        m231 = m207;  // warm 1
                                        m233 = m209;  // warm 1
                                    }
                                    m256 = m232;  // warm 1
                                    m253 = m229;  // warm 1
                                    m255 = m231;  // warm 1
                                    m257 = m233;  // warm 1
                                }
                                m280 = m256;  // warm 1
                                m277 = m253;  // warm 1
                                m279 = m255;  // warm 1
                                m281 = m257;  // warm 1
                            }
                            m322 = m280;  // warm 1
                            m319 = m277;  // warm 1
                            m321 = m279;  // warm 1
                            m323 = m281;  // warm 1
                        } else {
                            v4f m307;
                            f32 m308;
                            f32 m309;
                            if ((((u32)a3 >> 0) & 1) == 0) {
                                f64 v79 = At<f64>(frame, 0x58);  // warm 1
                                v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                f64 t105 = __builtin_bit_cast(f64, (u64)t47);  // warm 1
                                v4f t106 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0))), 1));  // warm 1
                                v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                                v4f t108 = vcombine_f32(vget_low_f32(vaddq_f32(t107, t104)), vdup_n_f32(0));  // warm 1
                                v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));  // warm 1
                                v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));  // warm 1
                                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));  // warm 1
                                v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));  // warm 1
                                v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));  // warm 1
                                v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));  // warm 1
                                v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));  // warm 1
                                v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));  // warm 1
                                v4f t117 = vmulxq_laneq_f32(t106, t116, 0);  // warm 1
                                f32 t118 = vgetq_lane_f32(t117, 2);  // warm 1
                                f32 t119 = vgetq_lane_f32(t117, 1);  // warm 1
                                m307 = t117;  // warm 1
                                m308 = t119;  // warm 1
                                m309 = t118;  // warm 1
                            } else {
                                f32 v80 = At<f32>(frame, 0x58);
                                u32 t120 = __builtin_bit_cast(u32, v80);
                                f32 m299;
                                f32 m300;
                                f32 m301;
                                if ((u32)(0x7F800000u & (u32)~t120) == 0) {
                                    m299 = 0.0f;  // warm 1
                                    m300 = 0.0f;  // warm 1
                                    m301 = 0.0f;  // warm 1
                                } else {
                                    f64 t121 = __builtin_bit_cast(f64, (u64)t47);
                                    v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v80, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                                    v4f t124 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t122), 1));
                                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t126 = vcombine_f32(vget_low_f32(vaddq_f32(t125, t123)), vdup_n_f32(0));
                                    v4f t127 = vcombine_f32(vpadd_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                                    v4f t128 = vcombine_f32(vrsqrte_f32(vget_low_f32(t127)), vdup_n_f32(0));
                                    v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
                                    v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
                                    v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
                                    v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
                                    v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t127), vget_low_f32(t132)), vdup_n_f32(0));
                                    v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                                    v4f t135 = vmulxq_laneq_f32(t124, t134, 0);
                                    f32 t136 = __builtin_elementwise_fma(v80, v80, 0.0f);
                                    f32 t137 = vgetq_lane_f32(t135, 2);
                                    f32 t138 = __builtin_elementwise_fma(t44, t44, t136);
                                    f32 t139 = (!(t138 >= v54)) ? 0.0f : vgetq_lane_f32(t135, 0);
                                    f32 t141 = (!(t138 >= v54)) ? 0.0f : t137;
                                    f32 t142 = 0.0f;
                                    if (!((!(t138 >= v54))))
                                        t142 = (f32)(vgetq_lane_f32(t135, 1));
                                    m299 = t139;
                                    m300 = t142;
                                    m301 = t141;
                                }
                                m307 = vsetq_lane_f32(m299, vdupq_n_f32(0), 0);
                                m308 = m300;
                                m309 = m301;
                            }
                            f32 v81 = self->mUnkF8;
                            At<f32>(frame, 0x94) = vgetq_lane_f32(m307, 0);
                            At<f32>(frame, 0x98) = m308;
                            At<f32>(frame, 0x9C) = m309;
                            if (!(v81 == 0.0f)) {
                                new ((frame + 0x18)) Result(Fn_71001EC44C((u8*)self + 0xF8, v81));  // warm 1
                                m340 = (frame + 0x94);  // warm 1
                                goto tail14;  // warm 1
                            }
                            m322 = m309;
                            m319 = m307;
                            m321 = m308;
                            m323 = m112;
                        }
                        m352 = m322;
                        m349 = m319;
                        m351 = m321;
                        m353 = m323;
                        goto tail20;
                        tail14:;
                        {
                            Floats3f r12 = Fn_Mtx34MulPoint((frame + 0x18), m340);
                            u32 xj12_0 = JUNK_X(0);
                            m352 = r12.f2;
                            m349 = vsetq_lane_f32(r12.f0, vdupq_n_f32(0), 0);
                            m351 = r12.f1;
                            m353 = xj12_0;
                        }
                        tail20:;
                        m377 = m352;
                        m374 = m349;
                        m376 = m351;
                        m378 = m353;
                    }
                    m403 = m377;
                    m400 = m374;
                    m402 = m376;
                    m404 = m378;
                }
                m431 = m403;
                m428 = m400;
                m430 = m402;
                m432 = m404;
            }
            m460 = m431;
            m457 = m428;
            m459 = m430;
            m461 = m432;
            m490 = m460;
            m487 = m457;
            m489 = m459;
            m491 = m461;
            m520 = m490;
            m517 = m487;
            m519 = m489;
            m521 = m491;
        }
        m550 = m520;
        m547 = m517;
        m549 = m519;
    }
    f32 m588;
    v4f m584;
    f32 m586;
    if ((((u32)a3 >> 0) & 1) == 0) {
        m588 = m549;  // warm 1
        m584 = vsetq_lane_f32(vgetq_lane_f32(m547, 0), vdupq_n_f32(0), 0);  // warm 1
        m586 = m550;  // warm 1
    } else {
        u32 t143 = __builtin_bit_cast(u32, vgetq_lane_f32(m547, 0));
        f32 m582;
        v4f m578;
        f32 m580;
        if ((u32)(0x7F800000u & (u32)~t143) == 0) {
            m582 = 0.0f;  // warm 1
            m578 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            m580 = 0.0f;  // warm 1
        } else {
            u32 t144 = __builtin_bit_cast(u32, m550);
            f32 m577;
            v4f m573;
            f32 m575;
            if ((u32)(0x7F800000u & (u32)~t144) == 0) {
                m577 = 0.0f;
                m573 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m575 = 0.0f;
            } else {
                f32 t145 = __builtin_elementwise_fma(vgetq_lane_f32(m547, 0), vgetq_lane_f32(m547, 0), 0.0f);
                f32 v82 = At<f32>(G_71013BE960, 0);
                f32 t146 = __builtin_elementwise_fma(m550, m550, t145);
                f32 m572;
                v4f m568;
                f32 m570;
                if (!(t146 >= v82)) {
                    m572 = 0.0f;
                    m568 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m570 = 0.0f;
                } else {
                    f64 t147 = __builtin_bit_cast(f64, (u64)t144);
                    v4f t148 = vsetq_lane_f32(vgetq_lane_f32(m547, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                    v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t148), 1));
                    v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t152 = vcombine_f32(vget_low_f32(vaddq_f32(t151, t149)), vdup_n_f32(0));
                    v4f t153 = vcombine_f32(vpadd_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
                    v4f t154 = vcombine_f32(vrsqrte_f32(vget_low_f32(t153)), vdup_n_f32(0));
                    v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                    v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
                    v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
                    v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
                    v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t158)), vdup_n_f32(0));
                    v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
                    v4f t161 = vmulxq_laneq_f32(t150, t160, 0);
                    f32 t162 = vgetq_lane_f32(t161, 2);
                    f32 t163 = vgetq_lane_f32(t161, 1);
                    m572 = t163;
                    m568 = t161;
                    m570 = t162;
                }
                m577 = m572;
                m573 = m568;
                m575 = m570;
            }
            m582 = m577;
            m578 = m573;
            m580 = m575;
        }
        m588 = m582;
        m584 = m578;
        m586 = m580;
    }
    return {vgetq_lane_f32(m584, 0), m588, m586};
}
