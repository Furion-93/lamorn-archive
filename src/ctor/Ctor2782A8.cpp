// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

inline void* operator new(__SIZE_TYPE__, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF5A0[] __asm__("g_71013BF5A0");
Floats3f Fn_71002C76A0(void*, u64, f32) __asm__("Fn_71002C76A0");
f32 Fn_cosf(f32) __asm__("cosf");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj2782A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x44];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x15C];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x268];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mUnk4EC;  // 0x4EC
    u8 mPad4ED[0x3];
    u32 mUnk4F0;  // 0x4F0
    u8 mPad4F4[0x4];
    f32 mUnk4F8;  // 0x4F8
    u8 mPad4FC[0x16];
    u8 mUnk512;  // 0x512
};

struct Ret2782A8 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret2782A8 Fn_71002782A8(Obj2782A8* self, u8* a1, f32 f0) __asm__("Fn_71002782A8");

// 0x71002782A8
Ret2782A8 Fn_71002782A8(Obj2782A8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    Ret2782A8 ret;
    u32 v0 = (u32)self->mUnk512;
    if (v0 == 0) {
        goto tail0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x66);
        f32 m18;
        u64 m20;
        f32 m16;
        v4f m17;
        if (v2 == 0) {
            goto tail0;
        } else {
            u32 v3 = self->mUnk4F0;
            f32 v4 = self->mUnk4F8;
            u32 t0 = (u32)((v3 == 0x1u) ? 1 : 0);
            u64 t1 = (u64)(G_71013BF5A0) + ((u64)(u32)t0 << 2);
            f32 v5 = At<f32>((void*)t1, 0x0);
            f32 t2 = v4 * v5;
            f64 r0 = Fn_sinf(t2);
            At<f64>(frame, 0x0) = r0;
            f32 r1 = Fn_cosf(t2);
            u64 v6 = At<u64>(frame, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            u32 t3 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v6));
            v4f m11;
            f32 m10;
            f32 m12;
            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m10 = 0.0f;
                m12 = 0.0f;
            } else {
                u32 t4 = __builtin_bit_cast(u32, r1);
                v4f m6;
                f32 m5;
                f32 m7;
                if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m5 = 0.0f;
                    m7 = 0.0f;
                } else {
                    f32 t5 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v6), __builtin_bit_cast(f32, (u32)v6), 0.0f);
                    f32 t6 = __builtin_elementwise_fma(r1, r1, t5);
                    f32 v8 = G_71013BE960;
                    v4f m2;
                    f32 m1;
                    f32 m3;
                    if (!(t6 >= v8)) {
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m1 = 0.0f;
                        m3 = 0.0f;
                    } else {
                        f64 t7 = __builtin_bit_cast(f64, (u64)t4);
                        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
                        v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t8), 1));
                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                        f32 t22 = vgetq_lane_f32(t21, 2);
                        f32 t23 = vgetq_lane_f32(t21, 1);
                        m2 = t21;
                        m1 = t23;
                        m3 = t22;
                    }
                    m6 = m2;
                    m5 = m1;
                    m7 = m3;
                }
                m11 = m6;
                m10 = m5;
                m12 = m7;
            }
            At<f32>(&ret, 0x0) = vgetq_lane_f32(m11, 0);
            At<f32>(&ret, 0x4) = m10;
            m18 = m12;
            m20 = 0x0;
            m16 = m10;
            m17 = m11;
            goto tail1;
        }
        tail1:;
        {
            At<f32>(&ret, 0x8) = m18;
            ret.mUnk0C = 0x1;
            return ret;
        }
    }
    tail0:;
    {
        u32 v9 = (u32)self->mUnk4EC;
        u64 m87;
        if (v9 == 0) {
            u64 v10 = (u64)(s32)self->mUnk110;
            if ((u32)v10 == 0) {
                u32 v11 = self->mUnkC8;
                u64 m69;
                u64 m77;
                if ((u32)(v11 + 0x1u) == 0) {
                    m69 = (u64)(u64)self;
                    goto tail5;
                }
                {
                    EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v11, 0x2095A979u);
                    if (!ent0) {
                        m69 = (u64)(u64)self;
                        goto tail5;
                    } else {
                        u64 v12 = (u64)ent0;
                        u64 r2 = 0x2095A979u;
                        u32 v17 = At<u32>((void*)v12, 0x120);
                        u64 m62;
                        if ((u32)(v17 + 0x1u) == 0) {
                            goto tail7;
                        }
                        {
                            EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, v17);
                            if (!ent1) {
                                goto tail7;
                            } else {
                                u64 v18 = (u64)ent1;
                                u64 v21 = At<u64>((void*)v18, 0x20);
                                if (v21 == 0) {
                                    goto tail7;
                                }
                                u32 v22 = (u32)At<u8>((void*)v21, 0x1C);
                                u32 t32 = (u32)(v22 & 0xF8u);
                                if (t32 != 0xD8u) {
                                    goto tail7;
                                }
                                Floats3f r3 = Fn_71002C76A0(a1, v12, f0);
                                u32 t33 = __builtin_bit_cast(u32, r3.f0);
                                v4f m38;
                                f32 m36;
                                f32 m39;
                                if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                                    m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m36 = 0.0f;
                                    m39 = 0.0f;
                                } else {
                                    u32 t34 = __builtin_bit_cast(u32, r3.f2);
                                    v4f m32;
                                    f32 m30;
                                    f32 m33;
                                    if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                                        m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m30 = 0.0f;
                                        m33 = 0.0f;
                                    } else {
                                        f32 t35 = __builtin_elementwise_fma(r3.f0, r3.f0, 0.0f);
                                        f32 v23 = G_71013BE960;
                                        [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(r3.f2, r3.f2, t35);
                                        v4f m27;
                                        f32 m25;
                                        f32 m28;
                                        if (!(t36 >= v23)) {
                                            m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m25 = 0.0f;
                                            m28 = 0.0f;
                                        } else {
                                            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r3.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            f64 t38 = __builtin_bit_cast(f64, (u64)t34);
                                            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                                            v4f t40 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t37), 1));
                                            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t39)), vdup_n_f32(0));
                                            v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                            v4f t44 = vcombine_f32(vrsqrte_f32(vget_low_f32(t43)), vdup_n_f32(0));
                                            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                            v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t48)), vdup_n_f32(0));
                                            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                            v4f t51 = vmulxq_laneq_f32(t40, t50, 0);
                                            f32 t52 = vgetq_lane_f32(t51, 2);
                                            f32 t53 = vgetq_lane_f32(t51, 1);
                                            m27 = t51;
                                            m25 = t53;
                                            m28 = t52;
                                        }
                                        m32 = m27;
                                        m30 = m25;
                                        m33 = m28;
                                    }
                                    m38 = m32;
                                    m36 = m30;
                                    m39 = m33;
                                }
                                At<f32>(&ret, 0x0) = vgetq_lane_f32(m38, 0);
                                At<f32>(&ret, 0x4) = m36;
                                At<f32>(&ret, 0x8) = m39;
                                m62 = 0x0;
                                goto tail12;
                            }
                        }
                        tail7:;
                        {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>((void*)v24, 0x38);
                            f32 v26 = At<f32>((void*)v25, 0x8);
                            u32 t54 = __builtin_bit_cast(u32, v26);
                            v4f m54;
                            f32 m52;
                            f32 m55;
                            if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                                m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m52 = 0.0f;
                                m55 = 0.0f;
                            } else {
                                f32 v27 = At<f32>((void*)v25, 0x28);
                                u32 t55 = __builtin_bit_cast(u32, v27);
                                v4f m49;
                                f32 m47;
                                f32 m50;
                                if ((u32)(0x7F800000u & (u32)~t55) == 0) {
                                    m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m47 = 0.0f;
                                    m50 = 0.0f;
                                } else {
                                    f32 t56 = __builtin_elementwise_fma(v26, v26, 0.0f);
                                    f32 v28 = G_71013BE960;
                                    f32 t57 = __builtin_elementwise_fma(v27, v27, t56);
                                    v4f m45;
                                    f32 m43;
                                    f32 m46;
                                    if (!(t57 >= v28)) {
                                        m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m43 = 0.0f;
                                        m46 = 0.0f;
                                    } else {
                                        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f64 t59 = __builtin_bit_cast(f64, (u64)t55);
                                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                                        v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t58), 1));
                                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t63 = vcombine_f32(vget_low_f32(vaddq_f32(t62, t60)), vdup_n_f32(0));
                                        v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                                        v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
                                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                                        v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                                        v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t64), vget_low_f32(t69)), vdup_n_f32(0));
                                        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                        v4f t72 = vmulxq_laneq_f32(t61, t71, 0);
                                        f32 t73 = vgetq_lane_f32(t72, 2);
                                        f32 t74 = vgetq_lane_f32(t72, 1);
                                        m45 = t72;
                                        m43 = t74;
                                        m46 = t73;
                                    }
                                    m49 = m45;
                                    m47 = m43;
                                    m50 = m46;
                                }
                                m54 = m49;
                                m52 = m47;
                                m55 = m50;
                            }
                            At<f32>(&ret, 0x0) = vgetq_lane_f32(m54, 0);
                            At<f32>(&ret, 0x4) = m52;
                            At<f32>(&ret, 0x8) = m55;
                            m62 = r2;
                        }
                        tail12:;
                        ret.mUnk0C = 0x1;
                        m77 = m62;
                        goto tail13;
                    }
                }
                tail5:;
                {
                    ret.mUnk0C = 0x0;
                    m77 = m69;
                }
                tail13:;
                m87 = m77;
                goto tail4;
            } else {
                u64 v29 = self->mUnk270;
                u64 t75 = (u64)(v29 + (v10 << 5));
                u64 v30 = At<u64>((void*)t75, -0x20);
                u64 v31 = At<u64>((void*)t75, -0x18);
                u64 v32 = At<u64>((void*)t75, -0x10);
                u64 t76 = (u64)(v30 + (u64)((s64)v32 >> 1));
                u64 m81;
                if ((((u32)v32 >> 0) & 1) == 0) {
                    m81 = v31;
                } else {
                    u64 v33 = At<u64>((void*)t76, 0x0);
                    u64 t77 = (u64)((u8*)v33) + v31;
                    u64 v34 = At<u64>((void*)t77, 0x0);
                    m81 = v34;
                }
                new (&ret) Ret2782A8(((Ret2782A8 (*)(u64, void*, u64, f32))m81)(t76, a1, m81, f0));
                return ret;
            }
        } else {
            ret.mUnk0C = 0x1;
            u64 v35 = self->mUnk4E0;
            At<u64>(&ret, 0x0) = v35;
            u32 v36 = self->mUnk4E8;
            At<u32>(&ret, 0x8) = v36;
            m87 = (u64)(u64)self;
            goto tail4;
        }
        tail4:;
        {
            return ret;
        }
    }
}
