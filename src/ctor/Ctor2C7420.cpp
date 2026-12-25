// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f Fn_71002C76A0(void*, u64, f32) __asm__("Fn_71002C76A0");

struct Obj2C7420 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x44];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x15C];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x220];
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u8 mPad4B8[0x28];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mUnk4EC;  // 0x4EC
};

struct Ret2C7420 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret2C7420 Fn_71002C7420(Obj2C7420* self, u8* a1, f32 f0) __asm__("Fn_71002C7420");

// 0x71002C7420
Ret2C7420 Fn_71002C7420(Obj2C7420* self, u8* a1, f32 f0) {
    Ret2C7420 ret;
    u32 v0 = (u32)self->mUnk4EC;
    f32 m114;
    if (v0 != 0) {
        ret.mUnk0C = 0x1;  // cold
        u64 v1 = self->mUnk4E0;  // cold
        At<u64>(&ret, 0x0) = v1;  // cold
        u32 v2 = self->mUnk4E8;  // cold
        At<u32>(&ret, 0x8) = v2;  // cold
        m114 = f0;  // cold
    } else {
        u64 v3 = (u64)(s32)self->mUnk110;
        if ((u32)v3 == 0) {
            goto tail0;
        }
        {
            u64 v4 = self->mUnk270;
            u64 t0 = (u64)(v4 + (v3 << 5));
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t0;
            u64 l3 = v4;
            for (;;) {
                u64 v5 = At<u64>((void*)l2, -0x18);
                u64 v6 = At<u64>((void*)l2, -0x10);
                u64 v7 = self->mUnk4A8;
                u64 v8 = self->mUnk4A0;
                u32 t1 = (u32)((u32)v7 | (u32)v6);
                u64 t2 = (u64)((u64)t1 & 0x1ull);
                u64 t3 = (u64)(t2 | v5);
                u32 t4 = (u32)(((v6 != v7) ? t3 != 0x0ull : 0) ? 1 : 0);
                if (v5 != v8) {
                    goto tail1;
                } else {
                    if (((t4 >> 0) & 1) == 0) {
                        u64 v9 = At<u64>((void*)l2, -0x8);
                        u64 v10 = self->mUnk4B0;
                        if (v9 != v10) {
                            goto tail1;
                        } else {
                            if (v9 == 0) {
                                u64 v11 = At<u64>((void*)l2, -0x20);  // cold
                                u64 v12 = self->mUnk498;  // cold
                                if (v11 == v12) {  // cold
                                    goto tail4;  // cold
                                } else {
                                    goto tail1;  // cold
                                }
                            } else {
                                goto tail4;
                            }
                            tail4:;
                            {
                                u32 v13 = self->mUnk110;
                                if ((s32)v13 > (s32)0x1u) {
                                    goto tail7;
                                } else {
                                    goto tail1;
                                }
                                tail7:;
                                {
                                    if ((u64)((u64)l2 - 0x20) != l3) {
                                        l2 = (u64)((u64)l2 - 0x20);
                                        continue;
                                    } else {
                                        goto tail0;
                                    }
                                }
                            }
                        }
                    } else {
                        goto tail1;
                    }
                }
                tail1:;
                {
                    u64 v14 = At<u64>((void*)l2, -0x20);
                    u64 t5 = (u64)(v14 + (u64)((s64)v6 >> 1));
                    u64 m5;
                    if ((((u32)v6 >> 0) & 1) == 0) {
                        m5 = v5;
                    } else {
                        u64 v15 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v15) + v5;
                        u64 v16 = At<u64>((void*)t6, 0x0);
                        m5 = v16;
                    }
                    new (&ret) Result(((Result (*)(u64, void*, f32))m5)(t5, a1, 0.0f));
                    u32 v17 = (u32)ret.mUnk0C;
                    if (v17 != 0) {
                        break;
                    } else {
                        u64 v18 = self->mUnk270;
                        if ((u64)((u64)l2 - 0x20) != v18) {
                            u64 nl2 = (u64)((u64)l2 - 0x20);
                            u64 nl3 = v18;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            goto tail0;
                        }
                    }
                }
            }
            goto tail10;
        }
        tail0:;
        {
            u32 v19 = self->mUnkC8;
            if ((u32)(v19 + 0x1u) == 0) {
                goto tail11;  // cold
            }
            {
                u64 t7 = (u64)((u64)v19 & 0x1FFFFull);
                u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                u64 v20 = At<u64>((void*)t9, 0x0);
                if (v20 == 0) {
                    goto tail11;  // cold
                }
                u32 v21 = At<u32>((void*)v20, 0x18);
                if (v21 != v19) {
                    goto tail11;  // cold
                }
                u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                u32 t10 = (u32)(v22 & 0x6u);
                if (t10 != 0x2u) {
                    goto tail11;  // cold
                }
                u64 v23 = At<u64>((void*)v20, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x10);
                u64 r1 = ((u64 (*)(u64))v24)(v20);
                if ((u32)r1 != 0x2095A979u) {
                    goto tail11;  // cold
                }
                u32 v25 = At<u32>((void*)v20, 0x120);
                if ((u32)(v25 + 0x1u) == 0) {
                    goto tail11;  // cold
                }
                u64 t11 = (u64)((u64)v25 & 0x1FFFFull);
                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                u64 v26 = At<u64>((void*)t13, 0x0);
                if (v26 == 0) {
                    goto tail11;  // cold
                }
                u32 v27 = At<u32>((void*)v26, 0x18);
                if (v27 != v25) {
                    goto tail11;  // cold
                }
                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                u32 t14 = (u32)(v28 & 0x6u);
                if (t14 != 0x2u) {
                    goto tail11;  // cold
                }
                u64 v29 = At<u64>((void*)v26, 0x20);
                if (v29 == 0) {
                    goto tail11;  // cold
                }
                u32 v30 = (u32)At<u8>((void*)v29, 0x1C);
                u32 t15 = (u32)(v30 & 0xF8u);
                if (t15 != 0xD8u) {
                    goto tail11;  // cold
                }
                Floats3f r2 = Fn_71002C76A0(a1, v20, 0.0f);
                u32 t16 = __builtin_bit_cast(u32, r2.f0);
                v4f m40;
                f32 m43;
                f32 m42;
                if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                    m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m43 = 0.0f;  // cold
                    m42 = 0.0f;  // cold
                } else {
                    u32 t17 = __builtin_bit_cast(u32, r2.f2);
                    v4f m34;
                    f32 m37;
                    f32 m36;
                    if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                        m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m37 = 0.0f;
                        m36 = 0.0f;
                    } else {
                        f32 t18 = __builtin_elementwise_fma(r2.f0, r2.f0, 0.0f);
                        f32 t19 = __builtin_elementwise_fma(r2.f2, r2.f2, t18);
                        f32 v31 = At<f32>(G_71013BE960, 0);
                        v4f m29;
                        f32 m32;
                        f32 m31;
                        if (!(t19 >= v31)) {
                            m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m32 = 0.0f;
                            m31 = 0.0f;
                        } else {
                            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r2.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t21 = __builtin_bit_cast(f64, (u64)t17);
                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                            v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t20), 1));
                            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t22)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                            v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                            v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                            v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                            v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                            v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
                            f32 t35 = vgetq_lane_f32(t34, 2);
                            f32 t36 = vgetq_lane_f32(t34, 1);
                            m29 = t34;
                            m32 = t36;
                            m31 = t35;
                        }
                        m34 = m29;
                        m37 = m32;
                        m36 = m31;
                    }
                    m40 = m34;
                    m43 = m37;
                    m42 = m36;
                }
                At<f32>(&ret, 0x0) = vgetq_lane_f32(m40, 0);
                At<f32>(&ret, 0x4) = m43;
                At<f32>(&ret, 0x8) = m42;
                ret.mUnk0C = 0x1;
                goto tail13;
            }
            tail11:;
            {
                ret.mUnk0C = 0x0;
            }
            tail13:;
        }
        tail10:;
        m114 = JUNK_S(0);
    }
    return ret;
}
