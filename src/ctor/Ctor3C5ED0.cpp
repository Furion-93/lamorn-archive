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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4");
extern u8 G_71013BE74C[] __asm__("g_71013BE74C");
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0");
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BEC74[] __asm__("g_71013BEC74");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101826D70[] __asm__("g_7101826D70");
void Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
Result Fn_Init3C6D00(void*, u64, void*, u32, void*) __asm__("_Z10Init3C6D00P9Obj3C6D00PhS1_jS1_ffff");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_asinf(f32) __asm__("asinf");
void Fn_memcpy(u64, void*, u32) __asm__("memcpy");

struct Obj3C5ED0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x310];
    u32 mUnk338;  // 0x338
    u8 mPad33C[0x1C];
    f32 mUnk358;  // 0x358
    f32 mUnk35C;  // 0x35C
    u8 mPad360[0x28];
    u32 mUnk388;  // 0x388
    u8 mPad38C[0x14];
    f32 mUnk3A0;  // 0x3A0
    f32 mUnk3A4;  // 0x3A4
    u8 mUnk3A8;  // 0x3A8
};

void Init3C5ED0(Obj3C5ED0* self, u8* a1, f32 f0);

// 0x71003C5ED0
void Init3C5ED0(Obj3C5ED0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x3C) = 0xFFFFFFFF;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m6;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xF29B7124u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m6 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m6 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m6, 0x0);
    u32 m39;
    u32 m38;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        u32 m25;
        u32 m16;
        u32 m24;
        if (v7 != v5) {
            goto tail2;
        }
        {
            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
            u32 t8 = (u32)(v8 & 0x6u);
            if (t8 != 0x2u) {
                goto tail2;
            }
            u64 v9 = At<u64>((void*)v6, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            u64 r0 = ((u64 (*)(u64))v10)(v6);
            if ((u32)r0 != 0xF29B7124u) {
                goto tail2;
            }
            u64 v11 = At<u64>((void*)v6, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            u64 r1 = ((u64 (*)(u64))v12)(v6);
            if ((u32)r1 != 0xF29B7124u) {
                goto tail2;
            }
            u32 v13 = At<u32>((void*)v6, 0x178);
            At<u32>(frame, 0x3C) = v13;
            u32 v14 = At<u32>((void*)v6, 0x180);
            u32 v15 = (u32)At<u8>((void*)v6, 0x1DD);
            if (!(v15 != 0)) {
                m16 = v14;
                goto tail4;
            }
            u32 v16 = (u32)At<u8>((void*)v6, 0x11C);
            if (v16 == 0) {
                m16 = v14;
                goto tail4;
            }
            u64 v17 = At<u64>((void*)v6, 0x110);
            At<u64>(frame, 0x18) = v17;
            u32 v18 = At<u32>((void*)v6, 0x118);
            At<u32>(frame, 0x20) = v18;
            m25 = 0x1;
            m24 = v14;
            goto tail5;
        }
        tail4:;
        {
            m25 = 0x0;
            m24 = m16;
        }
        tail5:;
        m39 = m25;
        m38 = m24;
        goto tail6;
    }
    tail2:;
    {
        m39 = 0x0;
        m38 = 0xFFFFFFFF;
    }
    tail6:;
    At<u8>(frame, 0x24) = (u8)m39;
    new ((frame + 0x28)) Result(Fn_Init3C6D00(a1, v0, (frame + 0x3C), (u64)m38, (frame + 0x18)));
    u32 v19 = self->mUnk338;
    f32 m92;
    if ((u32)(v19 + 0x1u) == 0) {
        goto tail7;
    }
    {
        u32 v20 = At<u32>(a1, 0x6F0924);
        u32 t9 = (u32)(v20 - v19);
        if (v20 < v19) {
            goto tail7;
        }
        f32 m66;
        if (t9 >= 0x2u) {
            goto tail7;
        }
        {
            f32 v21 = At<f32>(self, 0x38C);
            self->mUnk338 = v20;
            if (v21 <= 0.0f) {
                goto tail9;
            }
            u32 v22 = self->mUnk388;
            u32 v23 = At<u32>(frame, 0x3C);
            if (v22 != v23) {
                goto tail9;
            }
            m66 = v21;
            goto tail11;
        }
        tail9:;
        {
            f32 v24 = self->mUnk358;
            f32 v25 = At<f32>(G_71013BEB4C, 0);
            u64 v26 = self->mUnk20;
            f32 t10 = v24 * v25;
            self->mUnk3A0 = t10;
            u64 v27 = At<u64>((void*)v26, 0x38);
            f32 v28 = At<f32>((void*)v27, 0x8);
            u32 t11 = __builtin_bit_cast(u32, v28);
            v4f m62;
            f32 m61;
            f32 m63;
            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                m62 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m61 = 0.0f;
                m63 = 0.0f;
            } else {
                f32 v29 = At<f32>((void*)v27, 0x18);
                u32 t12 = __builtin_bit_cast(u32, v29);
                v4f m56;
                f32 m55;
                f32 m57;
                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                    m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m55 = 0.0f;
                    m57 = 0.0f;
                } else {
                    f32 v30 = At<f32>((void*)v27, 0x28);
                    u32 t13 = __builtin_bit_cast(u32, v30);
                    v4f m51;
                    f32 m50;
                    f32 m52;
                    if ((u32)(0x7F800000u & (u32)~t13) == 0) {
                        m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m50 = 0.0f;
                        m52 = 0.0f;
                    } else {
                        f32 t14 = v29 * v29;
                        f32 t15 = __builtin_elementwise_fma(v28, v28, t14);
                        f32 v31 = G_71013BE960;
                        f32 t16 = __builtin_elementwise_fma(v30, v30, t15);
                        v4f m46;
                        f32 m45;
                        f32 m47;
                        if (!(t16 >= v31)) {
                            m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m45 = 0.0f;
                            m47 = 0.0f;
                        } else {
                            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v29, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v28, vdupq_n_f32(0), 0), 1);
                            f64 t18 = __builtin_bit_cast(f64, (u64)t13);
                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t17), 1));
                            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t19)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                            v4f t31 = vmulxq_laneq_f32(t20, t30, 0);
                            f32 t32 = vgetq_lane_f32(t31, 2);
                            f32 t33 = vgetq_lane_f32(t31, 1);
                            m46 = t31;
                            m45 = t33;
                            m47 = t32;
                        }
                        m51 = m46;
                        m50 = m45;
                        m52 = m47;
                    }
                    m56 = m51;
                    m55 = m50;
                    m57 = m52;
                }
                m62 = m56;
                m61 = m55;
                m63 = m57;
            }
            At<f32>(frame, 0x70) = vgetq_lane_f32(m62, 0);
            At<f32>(frame, 0x74) = m61;
            At<f32>(frame, 0x78) = m63;
            f32 r3 = Fn_710069F440((frame + 0x70));
            u32 v32 = At<u32>(frame, 0x3C);
            self->mUnk3A4 = r3;
            At<u32>(self, 0x38C) = 0x0;
            self->mUnk388 = v32;
            m66 = 0.0f;
        }
        tail11:;
        m92 = m66;
        goto tail12;
    }
    tail7:;
    {
        At<u32>(self, 0x38C) = 0x0;
        u32 v33 = At<u32>(a1, 0x6F0924);
        self->mUnk338 = v33;
        f32 v34 = self->mUnk358;
        f32 v35 = At<f32>(G_71013BEB4C, 0);
        u64 v36 = self->mUnk20;
        f32 t34 = v34 * v35;
        self->mUnk3A0 = t34;
        u64 v37 = At<u64>((void*)v36, 0x38);
        f32 v38 = At<f32>((void*)v37, 0x8);
        u32 t35 = __builtin_bit_cast(u32, v38);
        v4f m88;
        f32 m87;
        f32 m89;
        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m87 = 0.0f;
            m89 = 0.0f;
        } else {
            f32 v39 = At<f32>((void*)v37, 0x18);
            u32 t36 = __builtin_bit_cast(u32, v39);
            v4f m82;
            f32 m81;
            f32 m83;
            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m81 = 0.0f;
                m83 = 0.0f;
            } else {
                f32 v40 = At<f32>((void*)v37, 0x28);
                u32 t37 = __builtin_bit_cast(u32, v40);
                v4f m77;
                f32 m76;
                f32 m78;
                if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                    m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m76 = 0.0f;
                    m78 = 0.0f;
                } else {
                    f32 t38 = v39 * v39;
                    f32 t39 = __builtin_elementwise_fma(v38, v38, t38);
                    f32 v41 = G_71013BE960;
                    f32 t40 = __builtin_elementwise_fma(v40, v40, t39);
                    v4f m72;
                    f32 m71;
                    f32 m73;
                    if (!(t40 >= v41)) {
                        m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m71 = 0.0f;
                        m73 = 0.0f;
                    } else {
                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v38, vdupq_n_f32(0), 0), 1);
                        f64 t42 = __builtin_bit_cast(f64, (u64)t37);
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                        f32 t56 = vgetq_lane_f32(t55, 2);
                        f32 t57 = vgetq_lane_f32(t55, 1);
                        m72 = t55;
                        m71 = t57;
                        m73 = t56;
                    }
                    m77 = m72;
                    m76 = m71;
                    m78 = m73;
                }
                m82 = m77;
                m81 = m76;
                m83 = m78;
            }
            m88 = m82;
            m87 = m81;
            m89 = m83;
        }
        At<f32>(frame, 0x70) = vgetq_lane_f32(m88, 0);
        At<f32>(frame, 0x74) = m87;
        At<f32>(frame, 0x78) = m89;
        f32 r4 = Fn_710069F440((frame + 0x70));
        u32 v42 = At<u32>(frame, 0x3C);
        self->mUnk3A4 = r4;
        At<u32>(self, 0x38C) = 0x0;
        self->mUnk388 = v42;
        m92 = 0.0f;
    }
    tail12:;
    f32 t58 = m92 + f0;
    At<f32>(self, 0x38C) = t58;
    u32 v43 = (u32)At<u8>(frame, 0x34);
    if (!(v43 == 0)) {
        u32 v44 = (u32)self->mUnk3A8;
        if (v44 != 0) {
            f32 v45 = At<f32>(frame, 0x28);
            At<u32>(frame, 0x74) = 0x0;
            f32 v46 = At<f32>(frame, 0x30);
            At<f32>(frame, 0x70) = v45;
            At<f32>(frame, 0x78) = v46;
            Floats3f r5 = Fn_SafeNormalized((frame + 0x70));
            At<f32>(frame, 0x28) = r5.f0;
            At<f32>(frame, 0x2C) = r5.f1;
            At<f32>(frame, 0x30) = r5.f2;
        }
        u64 v47 = self->mUnk20;
        u64 v48 = At<u64>((void*)v47, 0xF0);
        u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
        u64 m97;
        u64 m102;
        if ((u32)v49 == 0) {
            m97 = v48;
            goto tail13;
        }
        {
            u64 t59 = (u64)(v49 << 2);
            u64 l2 = v48;
            u64 l3 = t59;
            for (;;) {
                u32 v50 = At<u32>((void*)l2, 0x0);
                if (v50 == 0x23766EB1u) {
                    m97 = l2;
                    goto tail13;
                } else {
                    u64 t60 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t60;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m102 = (u64)(u64)G_71013CE3C0;
            goto tail14;
        }
        tail13:;
        {
            u64 t61 = (u64)&((f32*)(v48))[v49];
            u64 m98;
            if ((u8*)m97 == (u8*)t61) {
                m98 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v51 = At<u64>((void*)v47, 0xB0);
                u64 t62 = (u64)(m97 - v48);
                u64 t63 = (u64)(v51 + t62);
                m98 = t63;
            }
            m102 = m98;
        }
        tail14:;
        u32 v52 = At<u32>((void*)m102, 0x0);
        if ((u32)(v52 + 0x1u) == 0) {
            goto tail15;
        }
        {
            u64 t64 = (u64)((u64)v52 & 0x1FFFFull);
            u64 t65 = (u64)((u64)(u64)a1 + (t64 << 4));
            u64 t66 = (u64)((u8*)t65) + 0x570160ull;
            u64 v53 = At<u64>((void*)t66, 0x0);
            if (v53 == 0) {
                goto tail15;
            }
            u32 v54 = At<u32>((void*)v53, 0x18);
            if (v54 != v52) {
                goto tail15;
            }
            u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
            u32 t67 = (u32)(v55 & 0x6u);
            if (t67 != 0x2u) {
                goto tail15;
            }
            u64 v56 = At<u64>((void*)v53, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x10);
            u64 r6 = ((u64 (*)(u64, f32))v57)(v53, JUNK_S(0));
            if ((u32)r6 != 0x23766EB1u) {
                goto tail15;
            }
            u64 v58 = At<u64>((void*)v53, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x10);
            u64 r7 = ((u64 (*)(u64))v59)(v53);
            if ((u32)r7 != 0x23766EB1u) {
                goto tail15;
            }
            u32 v60 = (u32)At<u8>((void*)v53, 0xC64);
            if (!(v60 != 0)) {
                goto tail15;
            }
            goto tail21;
        }
        tail15:;
        {
            f32 v61 = At<f32>(self, 0x38C);
            f32 t68 = 0.0f - v61;
            f32 v62 = At<f32>(G_71013BEC74, 0);
            f32 v63 = At<f32>(G_71013BE8F4, 0x24);
            f32 t69 = (t68 >= 0.0f) ? 0.0f : v61;
            f32 t70 = t69 + v62;
            f32 t71 = t69 / v63;
            f32 v64 = At<f32>(G_71013BE9B0, 0);
            f32 v65 = At<f32>(G_71013BED30, 0);
            At<f32>(frame, 0x0) = v64;
            f32 t72 = t71 * v64;
            f32 t73 = (t70 >= 0.0f) ? v64 : t72;
            f32 t74 = __builtin_fabsf(t73);
            f32 m108;
            if (t74 <= v65) {
                m108 = t73;
            } else {
                f32 v66 = At<f32>(G_71013BEE04, 0);
                f32 t75 = t73 * v66;
                f32 v67 = At<f32>(G_71013BEC34, 0);
                f32 v68 = At<f32>(G_71013BEB2C, 0);
                f32 t76 = __builtin_bit_cast(f32, (u32)(t75 != t75 ? 0 : t75 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t75 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t75));
                f32 t77 = (f32)__builtin_bit_cast(s32, t76);
                f32 t78 = __builtin_elementwise_fma(t77, v67, t73);
                f32 t79 = t78 + v67;
                f32 v69 = G_71013BE478;
                f32 t80 = t78 + v68;
                f32 t81 = v68 - t78;
                f32 t82 = t78 + v69;
                f32 t83 = (t81 >= 0.0f) ? t82 : t78;
                f32 t84 = (t80 >= 0.0f) ? t79 : t83;
                m108 = t84;
            }
            f32 t85 = m108 * m108;
            u32 v70 = At<u32>(frame, 0x28);
            f32 v71 = At<f32>(G_71013BEC34, 0x8);
            f32 t86 = m108 * v71;
            f32 t87 = m108 * t85;
            f32 v72 = At<f32>(G_71013BEF7C, 0);
            f32 t88 = __builtin_elementwise_fma(t87, v72, t86);
            f32 t89 = t85 * t87;
            f32 v73 = At<f32>(G_71013BE8F4, 0x8);
            f32 t90 = __builtin_elementwise_fma(t89, v73, t88);
            f32 t91 = t85 * t89;
            f32 v74 = At<f32>(G_71013BE9B4, 0);
            v4f m117;
            f32 m116;
            f32 m118;
            if ((u32)(0x7F800000u & (u32)~v70) == 0) {
                goto tail22;
            }
            {
                u32 v75 = At<u32>(frame, 0x2C);
                if ((u32)(0x7F800000u & (u32)~v75) == 0) {
                    goto tail22;
                }
                u32 v76 = At<u32>(frame, 0x30);
                if ((u32)(0x7F800000u & (u32)~v76) == 0) {
                    goto tail22;
                }
                f32 t92 = __builtin_bit_cast(f32, v70);
                f32 t93 = __builtin_bit_cast(f32, v75);
                f32 t94 = t93 * t93;
                f32 t95 = __builtin_bit_cast(f32, v76);
                f32 t96 = __builtin_elementwise_fma(t92, t92, t94);
                f32 v77 = G_71013BE960;
                f32 t97 = __builtin_elementwise_fma(t95, t95, t96);
                v4f m112;
                f32 m111;
                f32 m113;
                if (!(t97 >= v77)) {
                    m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m111 = 0.0f;
                    m113 = 0.0f;
                } else {
                    f64 v78 = At<f64>(frame, 0x28);
                    v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t99 = __builtin_bit_cast(f64, (u64)v76);
                    v4f t100 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0))), 1));
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t101, t98)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                    v4f t111 = vmulxq_laneq_f32(t100, t110, 0);
                    f32 t112 = vgetq_lane_f32(t111, 2);
                    f32 t113 = vgetq_lane_f32(t111, 1);
                    m112 = t111;
                    m111 = t113;
                    m113 = t112;
                }
                m117 = m112;
                m116 = m111;
                m118 = m113;
                goto tail24;
            }
            tail22:;
            {
                m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m116 = 0.0f;
                m118 = 0.0f;
            }
            tail24:;
            f32 t114 = __builtin_elementwise_fma(t91, v74, t90);
            At<f32>(frame, 0x70) = vgetq_lane_f32(m117, 0);
            At<f32>(frame, 0x74) = m116;
            At<f32>(frame, 0x78) = m118;
            f32 r8 = Fn_710069F440((frame + 0x70));
            f32 v79 = At<f32>(frame, 0x74);
            f32 t115 = -(v79);
            f32 t116 = v79 + -1.0f;
            f32 t117 = (t116 >= 0.0f) ? -1.0f : t115;
            f32 t118 = t117 + -1.0f;
            f32 t119 = (t118 >= 0.0f) ? 1.0f : t117;
            f32 r9 = Fn_asinf(t119);
            f32 v80 = self->mUnk3A4;
            f32 t120 = __builtin_fabsf(r8 - v80);
            f32 t121 = (r8 < v80) ? -1.0f : 1.0f;
            f32 m120;
            f32 m121;
            if (t120 > v65) {
                f32 v81 = G_71013BE478;
                f32 t122 = -(t121);
                f32 t123 = v81 - t120;
                m120 = t122;
                m121 = t123;
            } else {
                m120 = t121;
                m121 = t120;
            }
            f32 t124 = m120 * m121;
            f32 v82 = G_71013BE478;
            u64 v83 = self->mUnk20;
            f32 t125 = t114 * t124;
            f32 v84 = At<f32>(G_71013BEE04, 0);
            u64 v85 = At<u64>((void*)v83, 0x38);
            f32 t126 = v80 + t125;
            f32 t127 = t126 * v84;
            f32 t128 = __builtin_bit_cast(f32, (u32)(t127 != t127 ? 0 : t127 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t127 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t127));
            f32 t129 = (f32)__builtin_bit_cast(s32, t128);
            f32 t130 = __builtin_elementwise_fma(-(t129), v82, t126);
            f32 t131 = t130 + v82;
            f32 t132 = (t130 < 0.0f) ? t131 : t130;
            f32 v86 = At<f32>((void*)v85, 0x8);
            u32 t133 = __builtin_bit_cast(u32, v86);
            f32 m134;
            f32 m131;
            f32 m135;
            if ((u32)(0x7F800000u & (u32)~t133) == 0) {
                goto tail25;
            }
            {
                f32 v87 = At<f32>((void*)v85, 0x18);
                u32 t134 = __builtin_bit_cast(u32, v87);
                if ((u32)(0x7F800000u & (u32)~t134) == 0) {
                    goto tail25;
                }
                f32 v88 = At<f32>((void*)v85, 0x28);
                u32 t135 = __builtin_bit_cast(u32, v88);
                f32 m126;
                f32 m123;
                f32 m127;
                if ((u32)(0x7F800000u & (u32)~t135) == 0) {
                    m126 = 0.0f;
                    m123 = 0.0f;
                    m127 = 0.0f;
                } else {
                    f32 t136 = v87 * v87;
                    f32 t137 = __builtin_elementwise_fma(v86, v86, t136);
                    v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v87, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v86, vdupq_n_f32(0), 0), 1);
                    f64 t139 = __builtin_bit_cast(f64, (u64)t135);
                    f32 t140 = __builtin_elementwise_fma(v88, v88, t137);
                    v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                    v4f t142 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t139, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t138), 1));
                    v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t139, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vget_low_f32(vaddq_f32(t143, t141)), vdup_n_f32(0));
                    v4f t145 = vcombine_f32(vpadd_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t146 = vcombine_f32(vrsqrte_f32(vget_low_f32(t145)), vdup_n_f32(0));
                    v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                    v4f t148 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
                    v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
                    v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
                    v4f t151 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t150)), vdup_n_f32(0));
                    v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
                    v4f t153 = vmulxq_laneq_f32(t142, t152, 0);
                    f32 v89 = G_71013BE960;
                    f32 t154 = vgetq_lane_f32(t153, 2);
                    f32 t155 = vgetq_lane_f32(t153, 1);
                    f32 t156 = (!(t140 >= v89)) ? 0.0f : vgetq_lane_f32(t153, 0);
                    f32 t157 = (!(t140 >= v89)) ? 0.0f : t155;
                    f32 t158 = (!(t140 >= v89)) ? 0.0f : t154;
                    m126 = t156;
                    m123 = t157;
                    m127 = t158;
                }
                m134 = m126;
                m131 = m123;
                m135 = m127;
                goto tail26;
            }
            tail25:;
            {
                m134 = 0.0f;
                m131 = 0.0f;
                m135 = 0.0f;
            }
            tail26:;
            f32 v90 = self->mUnk3A0;
            At<f32>(frame, 0x40) = m134;
            At<f32>(frame, 0x44) = m131;
            At<f32>(frame, 0x48) = m135;
            f32 r10 = Fn_710069F440((frame + 0x40));
            f32 t159 = __builtin_fabsf(t132 - r10);
            f32 t160 = (t132 < r10) ? -1.0f : 1.0f;
            f32 m139;
            f32 m138;
            if (t159 > v65) {
                f32 t161 = v82 - t159;
                f32 t162 = -(t160);
                m139 = t162;
                m138 = t161;
            } else {
                m139 = t160;
                m138 = t159;
            }
            f32 m142;
            if (t114 < 1.0f) {
                f32 t163 = m139 * m138;
                f32 v91 = At<f32>(G_71013BE4D4, 0);
                u32 v92 = At<u32>(G_7101826D70, 0);
                f32 t164 = t163 * v91;
                u32 t165 = (u32)((v92 == 0x0u) ? 1 : 0);
                u64 t166 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t165];
                f32 v93 = At<f32>((void*)t166, 0x0);
                f32 t167 = t164 / v93;
                m142 = t167;
            } else {
                m142 = 0.0f;
            }
            self->mUnk35C = m142;
            f32 v94 = At<f32>(G_71013BE8F4, 0);
            f32 t168 = v94 - r9;
            f32 t169 = (t168 >= 0.0f) ? v94 : r9;
            f32 t170 = t169 + v94;
            f32 v95 = At<f32>(frame, 0x0);
            f32 t171 = (t170 >= 0.0f) ? v95 : t169;
            f32 v96 = self->mUnk3A0;
            f32 t172 = t171 - v90;
            f32 t173 = t114 * t172;
            f32 t174 = t173 + v96;
            f32 v97 = At<f32>(G_71013BE74C, 0);
            f32 t175 = t174 * v97;
            self->mUnk358 = t175;
            if (t114 >= 1.0f) {
                f32 v98 = At<f32>(frame, 0x28);
                u32 t176 = __builtin_bit_cast(u32, v98);
                v4f m152;
                f32 m154;
                if ((u32)(0x7F800000u & (u32)~t176) == 0) {
                    m152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m154 = 0.0f;
                } else {
                    f32 v99 = At<f32>(frame, 0x30);
                    u32 t177 = __builtin_bit_cast(u32, v99);
                    v4f m148;
                    f32 m150;
                    if ((u32)(0x7F800000u & (u32)~t177) == 0) {
                        m148 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m150 = 0.0f;
                    } else {
                        f32 t178 = __builtin_elementwise_fma(v98, v98, 0.0f);
                        f32 t179 = __builtin_elementwise_fma(v99, v99, t178);
                        f32 v100 = G_71013BE960;
                        v4f m144;
                        f32 m146;
                        if (!(t179 >= v100)) {
                            m144 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m146 = 0.0f;
                        } else {
                            v4f t180 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v98, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t181 = __builtin_bit_cast(f64, (u64)t177);
                            v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
                            v4f t183 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t181, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t180), 1));
                            v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t181, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t181, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t185 = vcombine_f32(vget_low_f32(vaddq_f32(t184, t182)), vdup_n_f32(0));
                            v4f t186 = vcombine_f32(vpadd_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
                            v4f t187 = vcombine_f32(vrsqrte_f32(vget_low_f32(t186)), vdup_n_f32(0));
                            v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
                            v4f t189 = vcombine_f32(vrsqrts_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
                            v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t189)), vdup_n_f32(0));
                            v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
                            v4f t192 = vcombine_f32(vrsqrts_f32(vget_low_f32(t186), vget_low_f32(t191)), vdup_n_f32(0));
                            v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
                            v4f t194 = vmulxq_laneq_f32(t183, t193, 0);
                            f32 t195 = vgetq_lane_f32(t194, 2);
                            m144 = t194;
                            m146 = t195;
                        }
                        m148 = m144;
                        m150 = m146;
                    }
                    m152 = m148;
                    m154 = m150;
                }
                u32 t196 = __builtin_bit_cast(u32, vgetq_lane_f32(m152, 0));
                v4f m171;
                f32 m172;
                f32 m173;
                if ((u32)(0x7F800000u & (u32)~t196) == 0) {
                    m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m172 = 0.0f;
                    m173 = 0.0f;
                } else {
                    u32 t197 = __builtin_bit_cast(u32, m154);
                    v4f m165;
                    f32 m166;
                    f32 m167;
                    if ((u32)(0x7F800000u & (u32)~t197) == 0) {
                        m165 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m166 = 0.0f;
                        m167 = 0.0f;
                    } else {
                        f32 t198 = __builtin_elementwise_fma(vgetq_lane_f32(m152, 0), vgetq_lane_f32(m152, 0), 0.0f);
                        f32 t199 = __builtin_elementwise_fma(m154, m154, t198);
                        f32 v101 = G_71013BE960;
                        v4f m159;
                        f32 m160;
                        f32 m161;
                        if (!(t199 >= v101)) {
                            m159 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m160 = 0.0f;
                            m161 = 0.0f;
                        } else {
                            v4f t200 = vsetq_lane_f32(vgetq_lane_f32(m152, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t201 = __builtin_bit_cast(f64, (u64)t197);
                            v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
                            v4f t203 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t201, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t200), 1));
                            v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t201, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t201, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t205 = vcombine_f32(vget_low_f32(vaddq_f32(t204, t202)), vdup_n_f32(0));
                            v4f t206 = vcombine_f32(vpadd_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
                            v4f t207 = vcombine_f32(vrsqrte_f32(vget_low_f32(t206)), vdup_n_f32(0));
                            v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t207)), vdup_n_f32(0));
                            v4f t209 = vcombine_f32(vrsqrts_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
                            v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
                            v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
                            v4f t212 = vcombine_f32(vrsqrts_f32(vget_low_f32(t206), vget_low_f32(t211)), vdup_n_f32(0));
                            v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
                            v4f t214 = vmulxq_laneq_f32(t203, t213, 0);
                            f32 t215 = vgetq_lane_f32(t214, 2);
                            f32 t216 = vgetq_lane_f32(t214, 1);
                            m159 = t214;
                            m160 = t216;
                            m161 = t215;
                        }
                        m165 = m159;
                        m166 = m160;
                        m167 = m161;
                    }
                    m171 = m165;
                    m172 = m166;
                    m173 = m167;
                }
                u32 t217 = __builtin_bit_cast(u32, vgetq_lane_f32(m171, 0));
                v4f m206;
                f32 m208;
                f32 m207;
                if ((u32)(0x7F800000u & (u32)~t217) == 0) {
                    goto tail27;
                }
                {
                    u32 t218 = __builtin_bit_cast(u32, m172);
                    if ((u32)(0x7F800000u & (u32)~t218) == 0) {
                        goto tail27;
                    }
                    u32 t219 = __builtin_bit_cast(u32, m173);
                    if ((u32)(0x7F800000u & (u32)~t219) == 0) {
                        goto tail27;
                    }
                    f32 t220 = m172 * m172;
                    f32 t221 = __builtin_elementwise_fma(vgetq_lane_f32(m171, 0), vgetq_lane_f32(m171, 0), t220);
                    f32 v102 = G_71013BE960;
                    f32 t222 = __builtin_elementwise_fma(m173, m173, t221);
                    if (!(t222 >= v102)) {
                        goto tail27;
                    }
                    m206 = m171;
                    m208 = m173;
                    m207 = m172;
                    goto tail30;
                }
                tail27:;
                {
                    u64 v103 = At<u64>((void*)v0, 0x38);
                    f32 v104 = At<f32>((void*)v103, 0x8);
                    u32 t223 = __builtin_bit_cast(u32, v104);
                    v4f m197;
                    f32 m199;
                    f32 m198;
                    if ((u32)(0x7F800000u & (u32)~t223) == 0) {
                        m197 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m199 = 0.0f;
                        m198 = 0.0f;
                    } else {
                        f32 v105 = At<f32>((void*)v103, 0x28);
                        u32 t224 = __builtin_bit_cast(u32, v105);
                        v4f m190;
                        f32 m192;
                        f32 m191;
                        if ((u32)(0x7F800000u & (u32)~t224) == 0) {
                            m190 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m192 = 0.0f;
                            m191 = 0.0f;
                        } else {
                            f32 t225 = __builtin_elementwise_fma(v104, v104, 0.0f);
                            f32 v106 = G_71013BE960;
                            f32 t226 = __builtin_elementwise_fma(v105, v105, t225);
                            v4f m183;
                            f32 m185;
                            f32 m184;
                            if (!(t226 >= v106)) {
                                m183 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m185 = 0.0f;
                                m184 = 0.0f;
                            } else {
                                v4f t227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 t228 = __builtin_bit_cast(f64, (u64)t224);
                                v4f t229 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                                v4f t230 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t228, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t227), 1));
                                v4f t231 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t228, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t228, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t232 = vcombine_f32(vget_low_f32(vaddq_f32(t231, t229)), vdup_n_f32(0));
                                v4f t233 = vcombine_f32(vpadd_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
                                v4f t234 = vcombine_f32(vrsqrte_f32(vget_low_f32(t233)), vdup_n_f32(0));
                                v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
                                v4f t236 = vcombine_f32(vrsqrts_f32(vget_low_f32(t233), vget_low_f32(t235)), vdup_n_f32(0));
                                v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t236)), vdup_n_f32(0));
                                v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                                v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t233), vget_low_f32(t238)), vdup_n_f32(0));
                                v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
                                v4f t241 = vmulxq_laneq_f32(t230, t240, 0);
                                f32 t242 = vgetq_lane_f32(t241, 2);
                                f32 t243 = vgetq_lane_f32(t241, 1);
                                m183 = t241;
                                m185 = t242;
                                m184 = t243;
                            }
                            m190 = m183;
                            m192 = m185;
                            m191 = m184;
                        }
                        m197 = m190;
                        m199 = m192;
                        m198 = m191;
                    }
                    m206 = m197;
                    m208 = m199;
                    m207 = m198;
                }
                tail30:;
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m206), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m206), 1);
                Fn_memcpy((u64)(u64)(frame + 0x70), G_71013C0168, 0x30);
                u64 v107 = At<u64>(frame, 0x0);
                u64 v108 = At<u64>(frame, 0x8);
                At<u32>(frame, 0x84) = 0x3F800000;
                At<f32>(frame, 0x98) = m208;
                At<u32>(frame, 0x74) = 0x0;
                f32 t244 = m207 * -0.0f;
                f32 t245 = m208 * -0.0f;
                At<u32>(frame, 0x94) = 0x0;
                At<f32>(frame, 0x88) = m207;
                f32 t246 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v107), 0.0f, t245);
                [[gnu::nodebug]] f32 t247 = __builtin_elementwise_fma(m207, 0.0f, -(__builtin_bit_cast(f32, (u32)v107)));
                At<u32>(frame, 0x78) = (u32)v107;
                f32 t248 = m208 + t244;
                At<f32>(frame, 0x70) = t248;
                At<f32>(frame, 0x80) = t246;
                At<f32>(frame, 0x90) = t247;
                new ((frame + 0x40)) Result(Fn_71003C6BA0((frame + 0x70)));
                u64 v109 = At<u64>((void*)v0, 0x38);
                u64 v110 = self->mUnk20;
                f32 v111 = At<f32>(frame, 0x48);
                f32 v112 = At<f32>(frame, 0x40);
                f32 v113 = At<f32>(frame, 0x44);
                At<f32>(frame, 0x70) = v112;
                At<f32>(frame, 0x74) = v113;
                f32 v114 = At<f32>(frame, 0x50);
                f32 v115 = At<f32>(frame, 0x54);
                f32 v116 = At<f32>(frame, 0x58);
                At<f32>(frame, 0x80) = v114;
                At<f32>(frame, 0x84) = v115;
                f32 v117 = At<f32>(frame, 0x60);
                f32 v118 = At<f32>(frame, 0x64);
                At<f32>(frame, 0x90) = v117;
                At<f32>(frame, 0x94) = v118;
                f32 v119 = At<f32>(frame, 0x68);
                f32 v120 = At<f32>((void*)v109, 0x44);
                At<f32>(frame, 0x98) = v119;
                At<f32>(frame, 0x9C) = v120;
                f32 v121 = At<f32>((void*)v109, 0x3C);
                f32 v122 = At<f32>((void*)v109, 0x40);
                At<f32>(frame, 0x78) = v111;
                At<f32>(frame, 0x7C) = v121;
                At<f32>(frame, 0x88) = v116;
                At<f32>(frame, 0x8C) = v122;
                u64 v123 = At<u64>((void*)v110, 0x38);
                f32 v124 = At<f32>((void*)v123, 0x0);
                f32 t249 = __builtin_fabsf(v112 - v124);
                if (!(t249 < 1.1920928955078125e-07f)) {
                    goto tail31;
                }
                {
                    f32 v125 = At<f32>((void*)v123, 0x4);
                    f32 t250 = __builtin_fabsf(v113 - v125);
                    if (!(t250 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v126 = At<f32>((void*)v123, 0x8);
                    f32 t251 = __builtin_fabsf(v111 - v126);
                    if (!(t251 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v127 = At<f32>((void*)v123, 0xC);
                    f32 t252 = __builtin_fabsf(v121 - v127);
                    if (!(t252 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v128 = At<f32>((void*)v123, 0x10);
                    f32 t253 = __builtin_fabsf(v114 - v128);
                    if (!(t253 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v129 = At<f32>((void*)v123, 0x14);
                    f32 t254 = __builtin_fabsf(v115 - v129);
                    if (!(t254 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v130 = At<f32>((void*)v123, 0x18);
                    f32 t255 = __builtin_fabsf(v116 - v130);
                    if (!(t255 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v131 = At<f32>((void*)v123, 0x1C);
                    f32 t256 = __builtin_fabsf(v122 - v131);
                    if (!(t256 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v132 = At<f32>((void*)v123, 0x20);
                    f32 t257 = __builtin_fabsf(v117 - v132);
                    if (!(t257 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v133 = At<f32>((void*)v123, 0x24);
                    f32 t258 = __builtin_fabsf(v118 - v133);
                    if (!(t258 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v134 = At<f32>((void*)v123, 0x28);
                    f32 t259 = __builtin_fabsf(v119 - v134);
                    if (!(t259 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    f32 v135 = At<f32>((void*)v123, 0x2C);
                    f32 t260 = __builtin_fabsf(v120 - v135);
                    if (!(t260 < 1.1920928955078125e-07f)) {
                        goto tail31;
                    }
                    goto tail42;
                }
                tail31:;
                {
                    Fn_memcpy(v123, (frame + 0x70), 0x30);
                    f32 v136 = At<f32>(frame, 0x7C);
                    f32 v137 = At<f32>(frame, 0x8C);
                    f32 v138 = At<f32>(frame, 0x9C);
                    u64 v139 = At<u64>((void*)v110, 0x38);
                    At<f32>((void*)v139, 0x3C) = v136;
                    At<f32>((void*)v139, 0x40) = v137;
                    At<f32>((void*)v139, 0x44) = v138;
                    u64 v140 = At<u64>((void*)v110, 0x178);
                    if (v140 != 0) {
                        f32 l4 = v136;
                        u64 l5 = v140;
                        for (;;) {
                            u64 v141 = At<u64>((void*)l5, 0x18);
                            u64 v142 = At<u64>((void*)l5, 0x20);
                            u64 v143 = At<u64>((void*)l5, 0x28);
                            u64 t261 = (u64)(v141 + (u64)((s64)v143 >> 1));
                            u64 m213;
                            if ((((u32)v143 >> 0) & 1) == 0) {
                                m213 = v142;
                            } else {
                                u64 v144 = At<u64>((void*)t261, 0x0);
                                u64 t262 = (u64)((u8*)v144) + v142;
                                u64 v145 = At<u64>((void*)t262, 0x0);
                                m213 = v145;
                            }
                            u64 v146 = At<u64>((void*)l5, 0x10);
                            f32 r14 = ((f32 (*)(u64, u64, f32, f32, f32))m213)(t261, v110, l4, JUNK_S(1), JUNK_S(2));
                            if (v146 == 0) {
                                break;
                            } else {
                                f32 nl4 = r14;
                                u64 nl5 = v146;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                }
                tail42:;
                u64 v147 = self->mUnk20;
                u64 v148 = At<u64>((void*)v147, 0xF0);
                u64 v149 = (u64)(s32)At<u32>((void*)v147, 0xE8);
                u64 m234;
                u64 m239;
                if ((u32)v149 == 0) {
                    m234 = v148;
                    goto tail43;
                }
                {
                    u64 t263 = (u64)(v149 << 2);
                    u64 l6 = v148;
                    u64 l7 = t263;
                    for (;;) {
                        u32 v150 = At<u32>((void*)l6, 0x0);
                        if (v150 == 0x21C57D2Bu) {
                            m234 = l6;
                            goto tail43;
                        } else {
                            u64 t264 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t264;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m239 = (u64)(u64)G_71013CE3C0;
                    goto tail44;
                }
                tail43:;
                {
                    u64 t265 = (u64)&((f32*)(v148))[v149];
                    u64 m235;
                    if (m234 == t265) {
                        m235 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v151 = At<u64>((void*)v147, 0xB0);
                        u64 t266 = (u64)(m234 - v148);
                        u64 t267 = (u64)(v151 + t266);
                        m235 = t267;
                    }
                    m239 = m235;
                }
                tail44:;
                u32 v152 = At<u32>((void*)m239, 0x0);
                if (!((u32)(v152 + 0x1u) == 0)) {
                    u64 t268 = (u64)((u64)v152 & 0x1FFFFull);
                    u64 t269 = (u64)((u64)(u64)a1 + (t268 << 4));
                    u64 t270 = (u64)((u8*)t269) + 0x570160ull;
                    u64 v153 = At<u64>((void*)t270, 0x0);
                    if (!(v153 == 0)) {
                        u32 v154 = At<u32>((void*)v153, 0x18);
                        if (!(v154 != v152)) {
                            u32 v155 = (u32)At<u8>((void*)v153, 0x1C);
                            u32 t271 = (u32)(v155 & 0x6u);
                            if (!(t271 != 0x2u)) {
                                u64 v156 = At<u64>((void*)v153, 0x0);
                                u64 v157 = At<u64>((void*)v156, 0x10);
                                u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v157)(v153, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                if (!((u32)r15 != 0x21C57D2Bu)) {
                                    u64 v158 = At<u64>(a1, 0x6F02B8);
                                    if (!(v158 == 0)) {
                                        u32 v159 = At<u32>((void*)v153, 0x140);
                                        if (!((u32)(v159 + 0x1u) == 0)) {
                                            u64 t272 = (u64)((u64)v159 & 0x7FFull);
                                            u64 t273 = (u64)&((u64*)(v158))[t272];
                                            u64 v160 = At<u64>((void*)t273, 0x10);
                                            if (!(v160 == 0)) {
                                                u32 v161 = At<u32>((void*)v160, 0x0);
                                                if (!(v161 != v159)) {
                                                    Fn_7100092874(v160, (frame + 0x70), 0x1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail21:;
    }
}
