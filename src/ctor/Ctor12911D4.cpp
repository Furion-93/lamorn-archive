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

u64 Fn_710050F678(u64, void*, void*, void*, void*, u64, u32, u32, f32, f32, f32, f32, f32) __asm__("Fn_710050F678");
u64 Fn_7100B29C7C(u64, u64) __asm__("Fn_7100B29C7C");
Floats4f Fn_7101291054(void*, u64, f32, f32, f32, f32, f32) __asm__("Fn_7101291054");
Result Fn_71012910F0(void*, u64, f32) __asm__("Fn_71012910F0");
Result Fn_7101291894(void*, u64, f32, f32) __asm__("Fn_7101291894");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12911D4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

struct Ret12911D4 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret12911D4 Fn_71012911D4(Obj12911D4* self, u64 a1, f32 f0, f32 f1) __asm__("Fn_71012911D4");

// 0x71012911D4
Ret12911D4 Fn_71012911D4(Obj12911D4* self, u64 a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xD0];
    Ret12911D4 ret;
    new ((frame + 0x30)) Result(Fn_7101291894(self, a1, f0, f1));
    u32 v0 = (u32)At<u8>(frame, 0x3C);
    u64 m150;
    f32 m139;
    if (v0 == 0) {
        ret.mUnk0C = 0x0;
        m150 = 0x0;
        m139 = 0.0f;
    } else {
        u32 v1 = self->mUnk80;
        u64 m113;
        u64 m130;
        f32 m119;
        if ((u32)(v1 + 0x1u) == 0) {
            m113 = 0x0;
            goto tail0;
        }
        {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 == 0) {
                m113 = 0x0;
                goto tail0;
            }
            u32 v3 = At<u32>((void*)v2, 0x18);
            u64 m88;
            u64 m106;
            f32 m77;
            f32 m95;
            if (v3 != v1) {
                m113 = 0x0;
                goto tail0;
            }
            {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v4 & 0x6u);
                if (t3 != 0x2u) {
                    m113 = 0x0;
                    goto tail0;
                }
                u64 v5 = At<u64>((void*)v2, 0x20);
                if (v5 == 0) {
                    m113 = 0x0;
                    goto tail0;
                }
                u64 r1 = Fn_7100B29C7C(v5, a1);
                if (r1 == 0) {
                    m113 = r1;
                    goto tail0;
                }
                Floats4f r2 = Fn_7101291054(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                u64 v6 = At<u64>((void*)v5, 0x38);
                At<f32>(frame, 0x24) = r2.f0;
                At<f32>(frame, 0x28) = r2.f1;
                At<f32>(frame, 0x2C) = r2.f2;
                u64 v7 = At<u64>((void*)r1, 0xA8);
                f32 v8 = At<f32>((void*)v6, 0x4);
                f32 v9 = At<f32>((void*)v6, 0x14);
                f32 v10 = At<f32>((void*)v6, 0x18);
                At<u8>(frame, 0x20) = 0x1;
                At<f32>(frame, 0x14) = v8;
                At<f32>(frame, 0x18) = v9;
                f32 v11 = At<f32>((void*)v6, 0x24);
                f32 v12 = At<f32>((void*)v6, 0x28);
                At<f32>(frame, 0x1C) = v11;
                f32 v13 = At<f32>((void*)v6, 0x8);
                At<u8>(frame, 0x10) = 0x1;
                At<f32>(frame, 0xC) = v12;
                At<f32>(frame, 0x4) = v13;
                At<f32>(frame, 0x8) = v10;
                u64 r3 = Fn_710050F678(v7, (frame + 0x24), (frame + 0x30), (frame + 0x14), (frame + 0x4), 0x0, 0x0, 0x0, v13, v12, v10, r2.f3, JUNK_S(4));
                u64 m54;
                u64 m71;
                f32 m43;
                f32 m60;
                if (!((u32)r3 == 0)) {
                    m54 = r3;
                    m43 = 0.0f;
                    goto tail6;
                }
                {
                    u64 v14 = self->mUnk30;
                    At<f32>(frame, 0x9C) = f1;
                    f32 v15 = At<f32>((void*)v14, 0xC);
                    u32 v16 = At<u32>((void*)v7, 0x18);
                    f32 m14;
                    u64 m37;
                    u64 m20;
                    f32 m26;
                    if (v16 == 0) {
                        m14 = v15;
                        m20 = r3;
                        goto tail7;
                    }
                    {
                        f32 v17 = At<f32>(frame, 0x28);
                        f32 v18 = At<f32>(frame, 0x2C);
                        f32 v19 = At<f32>(frame, 0x24);
                        u64 m7;
                        f32 m0;
                        f32 l0 = v15;
                        f32 l1 = v18;
                        f32 l2 = v17;
                        f32 l3 = v19;
                        u64 l4 = (u64)((u64)v7 + 0x20);
                        for (;;) {
                            Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint(l4);
                            f32 t4 = r4.f0 - l3;
                            f32 t5 = r4.f1 - l2;
                            At<f32>(frame, 0x14) = t4;
                            At<f32>(frame, 0x18) = t5;
                            f32 t6 = r4.f2 - l1;
                            At<f32>(frame, 0x1C) = t6;
                            f32 r5 = Fn_Vec3Length((frame + 0x14));
                            u64 xj5_0 = JUNK_X(0);
                            if (l0 <= r5) {
                                v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 v20 = At<f32>(frame, 0x1C);
                                ret.mUnk0C = 0x1;
                                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r5, vdupq_n_f32(0), 0), 0), t7, 0);
                                f32 v21 = At<f32>(frame, 0x14);
                                f32 v22 = At<f32>(frame, 0x18);
                                v4f t9 = vcombine_f32(vget_low_f32(vrecpeq_f32(t8)), vdup_n_f32(0));
                                f32 t10 = v21 * vgetq_lane_f32(t9, 0);
                                f32 t11 = v22 * vgetq_lane_f32(t9, 0);
                                f32 t12 = v20 * vgetq_lane_f32(t9, 0);
                                f32 t13 = l0 * t10;
                                f32 t14 = l0 * t11;
                                f32 t15 = l0 * t12;
                                f32 t16 = l3 + t13;
                                f32 t17 = l2 + t14;
                                At<f32>(&ret, 0x0) = t16;
                                At<f32>(&ret, 0x4) = t17;
                                f32 t18 = l1 + t15;
                                At<f32>(&ret, 0x8) = t18;
                                m7 = xj5_0;
                                m0 = t18;
                                break;
                            } else {
                                u64 v23 = (u64)(s32)At<u32>((void*)v7, 0x18);
                                f32 t19 = l0 - r5;
                                u64 t20 = (u64)((u64)((u64)v7 + 0x20) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x58u);
                                if ((u8*)((u64)l4 + 0x58) != (u8*)t20) {
                                    f32 nl0 = t19;
                                    f32 nl1 = r4.f2;
                                    f32 nl2 = r4.f1;
                                    f32 nl3 = r4.f0;
                                    u64 nl4 = (u64)((u64)l4 + 0x58);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m14 = t19;
                                    m20 = xj5_0;
                                    goto tail7;
                                }
                            }
                        }
                        m37 = m7;
                        m26 = m0;
                        goto tail8;
                    }
                    tail7:;
                    {
                        f32 v24 = At<f32>(frame, 0x9C);
                        if (!(m14 > 0.0f)) {
                            m54 = m20;
                            m43 = v24;
                            goto tail6;
                        }
                        f32 t21 = f0 + v24;
                        f32 t22 = t21 + m14;
                        new (&ret) Result(Fn_71012910F0(self, a1, t22));
                        m37 = 0x0;
                        m26 = 0.0f;
                    }
                    tail8:;
                    m71 = m37;
                    m60 = m26;
                    goto tail9;
                }
                tail6:;
                {
                    u32 v25 = (u32)At<u8>(frame, 0x3C);
                    ret.mUnk0C = (u8)v25;
                    if (!(v25 == 0)) {
                        m88 = m54;
                        m77 = m43;
                        goto tail2;
                    }
                    m71 = m54;
                    m60 = m43;
                }
                tail9:;
                m106 = m71;
                m95 = m60;
                goto tail10;
            }
            tail2:;
            {
                u64 v26 = At<u64>(frame, 0x30);
                At<u64>(&ret, 0x0) = v26;
                u32 v27 = At<u32>(frame, 0x38);
                At<u32>(&ret, 0x8) = v27;
                m106 = m88;
                m95 = m77;
            }
            tail10:;
            m130 = m106;
            m119 = m95;
            goto tail11;
        }
        tail0:;
        {
            ret.mUnk0C = 0x1;
            u64 v28 = At<u64>(frame, 0x30);
            At<u64>(&ret, 0x0) = v28;
            u32 v29 = At<u32>(frame, 0x38);
            At<u32>(&ret, 0x8) = v29;
            m130 = m113;
            m119 = 0.0f;
        }
        tail11:;
        m150 = m130;
        m139 = m119;
    }
    return ret;
}
