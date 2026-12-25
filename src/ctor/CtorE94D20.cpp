// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

f32 Fn_710027EF54(u64) __asm__("Fn_710027EF54");
f64 Fn_7100587930() __asm__("Fn_7100587930");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CB24(u64) __asm__("Fn_7100E8CB24");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Mtx34_598838_MultiplyTransposed(u64, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Floats4f Fn_ScaleFov(void*, f32) __asm__("_Z8ScaleFovPKff");

struct ObjE94D20 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

f32 Fn_7100E94D20(ObjE94D20* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E94D20");

// 0x7100E94D20
f32 Fn_7100E94D20(ObjE94D20* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x28];
    u64 v0 = self->mUnk10;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1D7);
    f32 m128;
    u64 m130;
    if (v1 == 0) {
        m128 = 0.0f;
        m130 = (u64)(u64)self;
    } else {
        f32 v2 = At<f32>(a4, 0x0);
        f32 v3 = At<f32>((void*)v0, 0x188);
        f32 t0 = v2 * 0.5f;
        f64 r0 = Fn_7100587930();
        At<f64>(loc0, 0x10) = r0;
        u64 t1 = (u64)(a1) + 0x6F0298ull;
        u64 v4 = At<u64>((void*)t1, 0x0);
        f32 r1 = Fn_710027EF54(v4);
        Floats4f r2 = Fn_ScaleFov(a4, r1);
        f32 t2 = r2.f0 * 0.5f;
        f64 r3 = Fn_7100587930();
        u64 t3 = (u64)(a1) + 0x6F0298ull;
        u64 v5 = At<u64>((void*)t3, 0x0);
        At<f64>(loc0, 0x0) = r3;
        u64 r4 = Fn_71005DD790(v5);
        u64 r5 = Fn_7100E8CB24(r4);
        u64 v6 = (u64)(s32)At<u32>((void*)r5, 0x0);
        f32 m105;
        u64 m107;
        if ((u32)v6 == 0) {
            m105 = 0.0f;
            m107 = r5;
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 v7 = At<u64>(loc0, 0x10);
            u64 v8 = At<u64>(loc0, 0x18);
            f32 t5 = v3 * v3;
            u64 v9 = At<u64>((void*)r5, 0x8);
            u64 t6 = (u64)(v6 << 2);
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), 0), t4, 0);
            v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
            u64 v10 = At<u64>(loc0, 0x0);
            u64 v11 = At<u64>(loc0, 0x8);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0), t4, 0);
            v4f t14 = vcombine_f32(vrecpe_f32(vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 1);
            f32 m90;
            u64 m92;
            v4f l0 = t18;
            f32 l1 = 0.0f;
            u64 l2 = v9;
            u64 l3 = t6;
            for (;;) {
                u32 v12 = At<u32>((void*)l2, 0x0);
                u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v12);
                f32 m76;
                u64 m78;
                if (r6 == 0) {
                    m76 = l1;
                    m78 = r6;
                } else {
                    u64 v13 = At<u64>((void*)r6, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x18);
                    u64 r7 = ((u64 (*)(u64))v14)(r6);
                    f32 m63;
                    u64 m65;
                    if ((u32)r7 != 0x7AA90231u) {
                        m63 = l1;
                        m65 = r7;
                    } else {
                        u32 v15 = (u32)At<u8>((void*)r6, 0x1C);
                        u32 t19 = (u32)(v15 & 0xF8u);
                        f32 m50;
                        u64 m52;
                        if (t19 != 0xD8u) {
                            m50 = l1;
                            m52 = r7;
                        } else {
                            u64 v16 = At<u64>((void*)r6, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0xC0);
                            u64 r8 = ((u64 (*)(u64, void*))v17)(r6, a1);
                            f32 m37;
                            u64 m39;
                            if ((u32)r8 == 0x2u) {
                                m37 = l1;
                                m39 = r8;
                            } else {
                                u32 v18 = At<u32>((void*)r6, 0x18);
                                f32 m24;
                                u64 m26;
                                if (v18 == (u32)a5) {
                                    m24 = l1;
                                    m26 = r8;
                                } else {
                                    u64 v19 = At<u64>((void*)r6, 0x20);
                                    f32 v20 = At<f32>(a2, 0x0);
                                    f32 v21 = At<f32>(a2, 0x4);
                                    u64 v22 = At<u64>((void*)v19, 0x38);
                                    f32 v23 = At<f32>((void*)v22, 0x3C);
                                    f32 v24 = At<f32>((void*)v22, 0x40);
                                    f32 t20 = v24 - v21;
                                    f32 v25 = At<f32>(a2, 0x8);
                                    f32 t21 = v23 - v20;
                                    f32 v26 = At<f32>((void*)v22, 0x44);
                                    f32 t22 = t20 * t20;
                                    f32 t23 = v26 - v25;
                                    At<f32>(loc28, 0x1C) = t21;
                                    At<f32>(loc28, 0x20) = t20;
                                    f32 t24 = __builtin_elementwise_fma(t21, t21, t22);
                                    f32 t25 = __builtin_elementwise_fma(t23, t23, t24);
                                    At<f32>(loc28, 0x24) = t23;
                                    f32 m12;
                                    u64 m14;
                                    if (!(t25 <= t5)) {
                                        m12 = l1;
                                        m14 = r8;
                                    } else {
                                        Floats3f r9 = Fn_Mtx34_598838_MultiplyTransposed(a3, (loc28 + 0x1C));
                                        u64 v27 = At<u64>((void*)r6, 0x0);
                                        f32 t26 = __builtin_fabsf(r9.f0);
                                        u64 v28 = At<u64>((void*)v27, 0xB0);
                                        new ((loc28 + 0x0)) Result(((Result (*)(u64, void*))v28)(r6, a1));
                                        u32 v29 = (u32)At<u8>(loc28, 0x18);
                                        f32 m0;
                                        f32 m2;
                                        if (v29 == 0) {
                                            m0 = r9.f1;
                                            m2 = t26;
                                        } else {
                                            f32 v30 = At<f32>(loc28, 0xC);
                                            f32 v31 = At<f32>(loc28, 0x10);
                                            f32 v32 = At<f32>(loc28, 0x0);
                                            f32 v33 = At<f32>(loc28, 0x4);
                                            f32 t27 = v30 - v32;
                                            f32 t28 = __builtin_elementwise_fma(t27, 0.5f, t26);
                                            f32 t29 = v31 - v33;
                                            f32 t30 = r9.f1 + t29;
                                            m0 = t30;
                                            m2 = t28;
                                        }
                                        u64 v34 = self->mUnk10;
                                        f32 t31 = __builtin_fabsf(m0);
                                        u64 v35 = At<u64>(loc0, 0x0);
                                        u64 v36 = At<u64>(loc0, 0x8);
                                        f32 v37 = At<f32>((void*)v34, 0x190);
                                        f32 t32 = m2 + v37;
                                        f32 t33 = __builtin_bit_cast(f32, (u32)v35) * t32;
                                        f32 t34 = __builtin_fabsf(r9.f1);
                                        f32 t35 = t34 - t31;
                                        f32 t36 = (t35 >= 0.0f) ? t34 : t31;
                                        u64 v38 = At<u64>(loc0, 0x10);
                                        u64 v39 = At<u64>(loc0, 0x18);
                                        f32 t37 = __builtin_bit_cast(f32, (u32)v38) * t36;
                                        f32 t38 = t33 - t37;
                                        f32 t39 = (t38 >= 0.0f) ? t33 : t37;
                                        f32 t40 = t39 - r9.f2;
                                        f32 t41 = (t40 > l1) ? t40 : l1;
                                        m12 = t41;
                                        m14 = 0x0;
                                    }
                                    m24 = m12;
                                    m26 = m14;
                                }
                                m37 = m24;
                                m39 = m26;
                            }
                            m50 = m37;
                            m52 = m39;
                        }
                        m63 = m50;
                        m65 = m52;
                    }
                    m76 = m63;
                    m78 = m65;
                }
                u64 t42 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    f32 nl1 = m76;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t42;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m90 = m76;
                    m92 = m78;
                    break;
                }
            }
            m105 = m90;
            m107 = m92;
        }
        m128 = m105;
        m130 = m107;
    }
    return m128;
}
