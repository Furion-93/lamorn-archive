// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_7101787768[] __asm__("g_7101787768");
void Fn_7100EFDF0C(void*, u64) __asm__("Fn_7100EFDF0C");
void Fn_InitEFDF6C(void*) __asm__("_Z10InitEFDF6CP9ObjEFDF6C");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjEFDC34 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

u32 Fn_7100EFDC34(ObjEFDC34* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100EFDC34");

// 0x7100EFDC34
u32 Fn_7100EFDC34(ObjEFDC34* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!((u32)v0 == 0)) {
        f32 v1 = At<f32>(a2, 0xC);
        f32 v2 = At<f32>(a2, 0x1C);
        u64 t0 = (u64)(v0 & 0xFFFFFFFFull);
        f32 v3 = At<f32>(a2, 0x2C);
        self->mUnk10 = 0x0;
        Fn_7100EFDF0C((u8*)self + 0x10, v0);
        if (!((u32)t0 != 0x1u)) {
            u64 v17 = self->mUnk18;
            At<u32>((void*)v17, 0x0) = 0x3F800000;
            At<u64>(loc8, 0x30) = 0x0;
            At<void*>(loc8, 0x0) = G_7101787768;
            At<u64>(loc8, 0x8) = 0x0;
            goto tail0;
        }
        {
            if ((s32)(u32)t0 < (s32)0x1u) {
                goto tail1;
            }
            {
                u64 l0 = 0x0;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                for (;;) {
                    u64 v4 = self->mUnk08;
                    u64 t1 = (u64)(v4 + l2);
                    f32 v5 = At<f32>((void*)t1, 0x14);
                    f32 v6 = At<f32>((void*)t1, 0x18);
                    f32 v7 = At<f32>((void*)t1, 0x1C);
                    f32 t2 = v2 - v6;
                    f32 t3 = v1 - v5;
                    At<f32>(loc8, 0x0) = t3;
                    At<f32>(loc8, 0x4) = t2;
                    f32 t4 = v3 - v7;
                    At<f32>(loc8, 0x8) = t4;
                    f32 r1 = Fn_Vec3Length((loc8 + 0x0));
                    u64 v8 = self->mUnk18;
                    u64 t5 = (u64)((u8*)v8) + (l1 << 2);
                    At<f32>((void*)t5, 0x0) = r1;
                    f32 t6 = __builtin_fabsf(r1);
                    if (t6 < 1.0f) {
                        if ((u32)((u32)l1 + 0x1u) == 0) {
                            goto tail1;
                        } else {
                            u64 v9 = self->mUnk18;
                            u64 m4;
                            if ((u32)l1 == 0) {
                                m4 = v9;
                            } else {
                                Fn_memset(v9, 0x0, l0);
                                u64 v10 = self->mUnk18;
                                m4 = v10;
                            }
                            u64 t7 = (u64)((u8*)m4) + (l1 << 2);
                            At<u32>((void*)t7, 0x0) = 0x3F800000;
                            break;
                        }
                    } else {
                        if (t0 != (u64)((u64)l1 + 0x1)) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            u64 nl2 = (u64)((u64)l2 + 0x58);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            goto tail1;
                        }
                    }
                }
                goto tail2;
            }
            tail1:;
            {
                u64 v11 = (u64)(s32)self->mUnk10;
                if (!((u32)v11 == 0)) {
                    u64 v12 = self->mUnk18;
                    v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u64 t9 = (u64)(v11 << 2);
                    f32 m24;
                    f32 l3 = 0.0f;
                    u64 l4 = v12;
                    u64 l5 = t9;
                    for (;;) {
                        f32 v13 = At<f32>((void*)l4, 0x0);
                        u64 t10 = (u64)(l5 - 0x4ull);
                        f32 t11 = v13 * v13;
                        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t8, 0);
                        v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t16)), vdup_n_f32(0));
                        f32 t18 = l3 + vgetq_lane_f32(t17, 0);
                        At<f32>((void*)l4, 0x0) = vgetq_lane_f32(t17, 0);
                        if (l5 != 0x4ull) {
                            f32 nl3 = t18;
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t10;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m24 = t18;
                            break;
                        }
                    }
                    if (!(!(m24 > 0.0f))) {
                        u64 v14 = (u64)(s32)self->mUnk10;
                        if (!((u32)v14 == 0)) {
                            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m24, vdupq_n_f32(0), 0), 0), t8, 0);
                            u64 t20 = (u64)(v14 << 2);
                            u64 v15 = self->mUnk18;
                            v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t24)), vdup_n_f32(0));
                            u64 l6 = v15;
                            u64 l7 = t20;
                            for (;;) {
                                f32 v16 = At<f32>((void*)l6, 0x0);
                                u64 t26 = (u64)(l7 - 0x4ull);
                                f32 t27 = vgetq_lane_f32(t25, 0) * v16;
                                At<f32>((void*)l6, 0x0) = t27;
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    u64 nl7 = t26;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            tail2:;
            At<u64>(loc8, 0x28) = 0x0;
            At<u64>(loc8, 0x30) = 0x0;
            At<void*>(loc8, 0x0) = G_7101787768;
            At<u64>(loc8, 0x8) = 0x0;
            At<u64>(loc8, 0x20) = 0x0;
            At<u32>(loc8, 0x30) = 0x0;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            if ((s32)(u32)t0 >= (s32)0x1u) {
                goto tail0;
            }
            goto tail3;
        }
        tail0:;
        {
            u64 v18 = self->mUnk08;
            f32 v19 = At<f32>(G_71013BEF18, 0);
            u64 v20 = self->mUnk18;
            f32 m85;
            f32 m84;
            f32 m83;
            f32 m94;
            f32 m93;
            f32 m92;
            f32 m91;
            f32 m87;
            f32 m82;
            f32 m81;
            f32 l8 = 0.0f;
            f32 l9 = 0.0f;
            f32 l10 = 0.0f;
            f32 l11 = 0.0f;
            f32 l12 = 0.0f;
            f32 l13 = 0.0f;
            f32 l14 = 0.0f;
            f32 l15 = 0.0f;
            f32 l16 = 0.0f;
            f32 l17 = 0.0f;
            f32 l18 = 0.0f;
            u64 l19 = t0;
            u64 l20 = v20;
            u64 l21 = (u64)((u64)v18 + 0x50);
            for (;;) {
                f32 v21 = At<f32>((void*)l20, 0x0);
                f32 m68;
                f32 m69;
                f32 m70;
                f32 m71;
                f32 m72;
                f32 m73;
                f32 m74;
                f32 m77;
                f32 m78;
                f32 m79;
                f32 m80;
                if (!(v21 > v19)) {
                    m68 = l8;
                    m69 = l9;
                    m70 = l10;
                    m71 = l11;
                    m72 = l12;
                    m73 = l13;
                    m74 = l14;
                    m77 = l15;
                    m78 = l16;
                    m79 = l17;
                    m80 = l18;
                } else {
                    f32 v22 = At<f32>((void*)l21, -0x28);
                    f32 t28 = __builtin_elementwise_fma(v21, v22, l13);
                    At<f32>(loc8, 0x8) = t28;
                    f32 v23 = At<f32>((void*)l21, -0x24);
                    f32 v24 = At<f32>((void*)l21, -0x20);
                    f32 t29 = __builtin_elementwise_fma(v21, v24, l11);
                    f32 t30 = __builtin_elementwise_fma(v21, v23, l12);
                    f32 v25 = At<f32>((void*)l21, -0x1C);
                    f32 v26 = At<f32>((void*)l21, -0x18);
                    f32 t31 = __builtin_elementwise_fma(v21, v26, l18);
                    f32 t32 = __builtin_elementwise_fma(v21, v25, l10);
                    f32 v27 = At<f32>((void*)l21, -0x14);
                    f32 v28 = At<f32>((void*)l21, -0x10);
                    f32 t33 = __builtin_elementwise_fma(v21, v28, l16);
                    f32 t34 = __builtin_elementwise_fma(v21, v27, l17);
                    f32 v29 = At<f32>((void*)l21, -0xC);
                    f32 v30 = At<f32>((void*)l21, -0x8);
                    f32 t35 = __builtin_elementwise_fma(v21, v30, l14);
                    f32 t36 = __builtin_elementwise_fma(v21, v29, l15);
                    f32 v31 = At<f32>((void*)l21, -0x4);
                    f32 t37 = __builtin_elementwise_fma(v21, v31, l9);
                    f32 v32 = At<f32>((void*)l21, 0x0);
                    f32 t38 = __builtin_elementwise_fma(v21, v32, l8);
                    m68 = t38;
                    m69 = t37;
                    m70 = t32;
                    m71 = t29;
                    m72 = t30;
                    m73 = t28;
                    m74 = t35;
                    m77 = t36;
                    m78 = t33;
                    m79 = t34;
                    m80 = t31;
                }
                u64 t39 = (u64)(l19 - 0x1ull);
                if (l19 != 0x1ull) {
                    f32 nl8 = m68;
                    f32 nl9 = m69;
                    f32 nl10 = m70;
                    f32 nl11 = m71;
                    f32 nl12 = m72;
                    f32 nl13 = m73;
                    f32 nl14 = m74;
                    f32 nl15 = m77;
                    f32 nl16 = m78;
                    f32 nl17 = m79;
                    f32 nl18 = m80;
                    u64 nl19 = t39;
                    u64 nl20 = (u64)((u64)l20 + 0x4);
                    u64 nl21 = (u64)((u64)l21 + 0x58);
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m85 = m72;
                    m84 = m71;
                    m83 = m70;
                    m94 = m80;
                    m93 = m79;
                    m92 = m78;
                    m91 = m77;
                    m87 = m74;
                    m82 = m69;
                    m81 = m68;
                    break;
                }
            }
            At<f32>(loc8, 0xC) = m85;
            At<f32>(loc8, 0x10) = m84;
            At<f32>(loc8, 0x14) = m83;
            At<f32>(loc8, 0x18) = m94;
            At<f32>(loc8, 0x1C) = m93;
            At<f32>(loc8, 0x20) = m92;
            At<f32>(loc8, 0x24) = m91;
            At<f32>(loc8, 0x28) = m87;
            At<f32>(loc8, 0x2C) = m82;
            At<f32>(loc8, 0x30) = m81;
        }
        tail3:;
        Fn_InitEFDF6C((loc8 + 0x0));
        Fn_memcpy((u8*)a3 + 0x8, (loc8 + 0x8), 0x2C);
        self->mUnk20 = 0x0;
    }
    u32 t40 = (u32)(((u32)v0 != 0x0u) ? 1 : 0);
    return t40;
}
