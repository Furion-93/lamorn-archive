// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0") NOCAPTURE;
u64 Fn_71000E4EA0(u64, void*, void*, u64, u64) __asm__("Fn_71000E4EA0") NOCAPTURE;
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002C0F68(void*, u64) __asm__("Fn_71002C0F68") NOCAPTURE;
void Fn_ReservePodElems5DBDE4(void*, u64) __asm__("_Z21ReservePodElems5DBDE4P12PodElemArrayILm32EEm");

struct Obj2C0B74 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xDC];
    u32 mUnk114;  // 0x114
    u8 mPad118[0x108];
    u32 mUnk220;  // 0x220
    u32 mUnk224;  // 0x224
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u8 mPad238[0x8];
    u64 mUnk240;  // 0x240
};

u32 Fn_71002C0B74(Obj2C0B74* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_71002C0B74");

// 0x71002C0B74
u32 Fn_71002C0B74(Obj2C0B74* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(4) u8 locC[0x10];
    alignas(4) u8 loc1C[0x2F4];
    f32 t0 = __builtin_fabsf(f0 - f3);
    f32 v0 = G_71013BEE0C;
    u32 m77;
    if (!(t0 < v0)) {
        goto tail0;
    }
    {
        f32 t1 = __builtin_fabsf(f1 - f4);
        if (!(t1 < v0)) {
            goto tail0;
        }
        f32 t2 = __builtin_fabsf(f2 - f5);
        if (!(t2 < v0)) {
            goto tail0;
        } else {
            goto tail2;
        }
        tail2:;
        {
        }
        m77 = 0x0;
        goto tail4;
    }
    tail0:;
    {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0xAD);
        u32 m67;
        if (v2 != 0) {
            u32 v3 = self->mUnk220;
            u64 v4 = At<u64>(a1, 0x6F0268);
            f32 v5 = At<f32>((void*)v4, 0xA4);
            u32 m58;
            if (!((s32)v3 >= (s32)0x1u)) {
                goto tail5;
            }
            {
                u64 v6 = self->mUnk228;
                u64 t3 = (u64)((u64)v3 << 5);
                At<f32>(loc1C, 0x238) = f0;
                At<f32>(loc1C, 0x23C) = f1;
                At<f32>(loc1C, 0x240) = f2;
                At<f32>(loc1C, 0x244) = f3;
                u64 t4 = (u64)(v6 + ((u64)v3 << 5));
                At<f32>(loc1C, 0x248) = f4;
                At<f32>(loc1C, 0x24C) = f5;
                At<f32>(loc1C, 0x250) = v5;
                u64 m3;
                f32 l0 = v0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v6;
                u64 l3 = t3;
                for (;;) {
                    u64 r0 = Fn_71002C0F68((loc1C + 0x238), l2);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        u64 t5 = (u64)(l3 - 0x20ull);
                        if (l3 != 0x20ull) {
                            u64 nl1 = r0;
                            u64 nl2 = (u64)((u64)l2 + 0x20);
                            u64 nl3 = t5;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m3 = t4;
                            break;
                        }
                    } else {
                        m3 = l2;
                        break;
                    }
                }
                u64 t6 = (u64)(s32)v3;
                u64 t7 = (u64)(v6 + (t6 << 5));
                if ((u8*)m3 == (u8*)t7) {
                    goto tail5;
                }
                u32 v7 = (u32)At<u8>((void*)m3, 0x1C);
                u32 t8 = (u32)((v7 != 0x0u) ? 1 : 0);
                m58 = t8;
                goto tail6;
            }
            tail5:;
            {
                u64 v8 = At<u64>(a1, 0x6F02B8);
                At<f32>(locC, 0x0) = v5;
                u64 m10;
                if (v8 == 0) {
                    Fn_710017316C(a1);
                    u64 v9 = At<u64>(a1, 0x6F02B8);
                    m10 = v9;
                } else {
                    m10 = v8;
                }
                u32 v10 = self->mUnk114;
                At<f32>(locC, 0x4) = f1;
                At<f32>(locC, 0x8) = f4;
                At<f32>(locC, 0xC) = f2;
                At<f32>(loc1C, 0x2AC) = f5;
                f32 t9 = (f1 < f4) ? f4 : f1;
                f32 t10 = f0 + 0.0f;
                f32 t11 = f2 + 0.0f;
                u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                f32 t13 = f3 + 0.0f;
                f32 t14 = f5 + 0.0f;
                u64 t15 = (u64)((u64)(u64)a1 + (t12 << 4));
                f32 t16 = t9 + 0.5f;
                u64 t17 = (u64)((u8*)t15) + 0x570160ull;
                u64 v11 = At<u64>((void*)t17, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x10);
                ((void (*)(u64, f32, f32))v13)(v11, t9, 0.5f);
                f32 t18 = t13 - t10;
                f32 t19 = t16 - t16;
                u32 v14 = At<u32>((void*)v11, 0x140);
                f32 t20 = t14 - t11;
                At<f32>(loc1C, 0x204) = t10;
                At<f32>(loc1C, 0x208) = t16;
                At<f32>(loc1C, 0x20C) = t11;
                At<f32>(loc1C, 0x210) = t13;
                At<f32>(loc1C, 0x214) = t16;
                At<f32>(loc1C, 0x218) = t14;
                u32 t21 = __builtin_bit_cast(u32, t18);
                At<f32>(loc1C, 0x21C) = t18;
                At<f32>(loc1C, 0x220) = t19;
                At<f32>(loc1C, 0x224) = t20;
                f32 m28;
                v4f m30;
                f32 m29;
                f32 m31;
                f32 m33;
                f32 m32;
                if ((u32)(0x7F800000u & (u32)~t21) == 0) {
                    goto tail7;
                }
                {
                    u32 t22 = __builtin_bit_cast(u32, t19);
                    f32 m19;
                    v4f m21;
                    f32 m20;
                    f32 m22;
                    f32 m16;
                    f32 m24;
                    f32 m15;
                    f32 m23;
                    if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                        goto tail7;
                    }
                    {
                        u32 t23 = __builtin_bit_cast(u32, t20);
                        u32 t24 = (u32)(t23 & 0x7F800000u);
                        f32 v15 = At<f32>(loc1C, 0x2AC);
                        f32 v16 = At<f32>(locC, 0xC);
                        if (t24 == 0x7F800000u) {
                            m16 = v16;
                            m15 = v15;
                            goto tail8;
                        }
                        f32 t25 = t19 * t19;
                        f32 t26 = __builtin_elementwise_fma(t18, t18, t25);
                        f32 v17 = G_71013BE960;
                        f32 t27 = __builtin_elementwise_fma(t20, t20, t26);
                        f32 m11;
                        v4f m13;
                        f32 m12;
                        f32 m14;
                        if (!(t27 >= v17)) {
                            m11 = t19;
                            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m12 = 0.0f;
                            m14 = 0.0f;
                        } else {
                            f64 v18 = At<f64>(loc1C, 0x21C);
                            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t29 = __builtin_bit_cast(f64, (u64)t23);
                            f32 t30 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 1);
                            v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0))), 1));
                            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t28)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                            v4f t42 = vmulxq_laneq_f32(t31, t41, 0);
                            f32 t43 = vgetq_lane_f32(t42, 2);
                            f32 t44 = vgetq_lane_f32(t42, 1);
                            m11 = t30;
                            m13 = t42;
                            m12 = t44;
                            m14 = t43;
                        }
                        m19 = m11;
                        m21 = m13;
                        m20 = m12;
                        m22 = m14;
                        m24 = v16;
                        m23 = v15;
                        goto tail9;
                    }
                    tail8:;
                    {
                        m19 = t19;
                        m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m20 = 0.0f;
                        m22 = 0.0f;
                        m24 = m16;
                        m23 = m15;
                    }
                    tail9:;
                    m28 = m19;
                    m30 = m21;
                    m29 = m20;
                    m31 = m22;
                    m33 = m24;
                    m32 = m23;
                    goto tail10;
                }
                tail7:;
                {
                    f32 v19 = At<f32>(loc1C, 0x2AC);
                    f32 v20 = At<f32>(locC, 0xC);
                    m28 = t19;
                    m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m29 = 0.0f;
                    m31 = 0.0f;
                    m33 = v20;
                    m32 = v19;
                }
                tail10:;
                f32 t45 = t18 * t18;
                f32 t46 = __builtin_elementwise_fma(m28, m28, t45);
                At<f32>(loc1C, 0x228) = vgetq_lane_f32(m30, 0);
                At<f32>(loc1C, 0x22C) = m29;
                At<f32>(loc1C, 0x230) = m31;
                f32 t47 = __builtin_elementwise_fma(t20, t20, t46);
                f32 m37;
                v4f m36;
                v4f m38;
                v4f m39;
                if (!(t47 > 0.0f)) {
                    m37 = 0.0f;
                    m36 = vsetq_lane_f32(t20, vdupq_n_f32(0), 0);
                    m38 = vsetq_lane_f32(m28, vdupq_n_f32(0), 0);
                    m39 = vsetq_lane_f32(m29, vdupq_n_f32(0), 0);
                } else {
                    v4f t48 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v21 = G_71013BF2E0;
                    v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t48, 0);
                    v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                    f32 t58 = t47 * vgetq_lane_f32(t57, 0);
                    m37 = t58;
                    m36 = t57;
                    m38 = t54;
                    m39 = t55;
                }
                u64 v22 = self->mUnk230;
                At<f32>(loc1C, 0x234) = m37;
                At<u32>(loc1C, 0x0) = 0x0;
                At<u32>(loc1C, 0x2B0) = v14;
                Fn_71000E4AF0((u8*)m10 + 0x1E190, (loc1C + 0x204), (loc1C + 0x2B0), v22, (loc1C + 0x0), t47, vgetq_lane_f32(m36, 0), vgetq_lane_f32(m38, 0), vgetq_lane_f32(m39, 0), vgetq_lane_f32(m30, 0), m31);
                u64 v23 = self->mUnk240;
                u64 r4 = Fn_71000E4EA0(m10, (loc1C + 0x0), (loc1C + 0x204), v23, 0x1);
                u64 v24 = (u64)(s32)self->mUnk220;
                u32 t59 = (u32)(((u32)r4 != 0x0u) ? 1 : 0);
                u64 v25 = (u64)(s32)self->mUnk224;
                u64 m46;
                u64 m47;
                f32 m43;
                f32 m42;
                if ((u64)((u64)v24 + 0x1) > v25) {
                    u32 t60 = (u32)((u32)v25 << 1);
                    u32 t61 = (u32)((t60 > 0x1u) ? t60 : 0x0u + 1);
                    u64 t62 = (u64)(s32)t61;
                    u64 l4 = t62;
                    for (;;) {
                        u64 t63 = (u64)(l4 << 1);
                        if (l4 < (u64)((u64)v24 + 0x1)) {
                            l4 = t63;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_ReservePodElems5DBDE4((u8*)self + 0x220, l4);
                    f32 v26 = At<f32>(loc1C, 0x2AC);
                    f32 v27 = At<f32>(locC, 0xC);
                    u32 v28 = self->mUnk220;
                    u32 v29 = self->mUnk224;
                    m46 = (u64)v28;
                    m47 = (u64)v29;
                    m43 = v27;
                    m42 = v26;
                } else {
                    m46 = v24;
                    m47 = v25;
                    m43 = m33;
                    m42 = m32;
                }
                f32 v30 = At<f32>(locC, 0x0);
                f32 v31 = At<f32>(locC, 0x4);
                u64 m50;
                if ((s32)(u32)m46 >= (s32)(u32)m47) {
                    u32 t64 = (u32)((u32)m47 << 1);
                    u32 t65 = (u32)(((u32)m47 == 0x0u) ? 0x4u : t64);
                    u64 t66 = (u64)(s32)t65;
                    Fn_ReservePodElems5DBDE4((u8*)self + 0x220, t66);
                    u32 v32 = self->mUnk220;
                    m50 = (u64)v32;
                } else {
                    m50 = m46;
                }
                u32 t67 = (u32)((u32)m50 + 0x1u);
                f32 v33 = At<f32>(locC, 0x8);
                u64 t68 = (u64)(s32)(u32)m50;
                self->mUnk220 = t67;
                u64 v34 = self->mUnk228;
                u64 t69 = (u64)(v34 + (t68 << 5));
                At<f32>((void*)t69, 0x0) = f0;
                At<f32>((void*)t69, 0x4) = v31;
                At<f32>((void*)t69, 0x8) = m43;
                At<f32>((void*)t69, 0xC) = f3;
                At<f32>((void*)t69, 0x10) = v33;
                At<f32>((void*)t69, 0x14) = m42;
                At<f32>((void*)t69, 0x18) = v30;
                At<u8>((void*)t69, 0x1C) = (u8)t59;
                m58 = t59;
            }
            tail6:;
            m67 = m58;
        } else {
            m67 = 0x0;
        }
        m77 = m67;
    }
    tail4:;
    return m77;
}
