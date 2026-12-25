// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710001D650(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710001D650");
Floats4f Fn_710001D800(void*, u64, u64, u64) __asm__("Fn_710001D800");
u64 Fn_710005ACA0(void*, void*, u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710005ACA0");
Floats4f Fn_71000E0E00(void*, u32, u64, void*) __asm__("Fn_71000E0E00");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5B810 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
};

u64 Fn_710005B810(Obj5B810* self, u8* a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_710005B810");

// 0x710005B810
u64 Fn_710005B810(Obj5B810* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(8) u8 loc8[0x258];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m119;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m119 = (u64)(u64)self;
    } else {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u32 v3 = (u32)At<u8>(a3, 0x1);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        u32 v4 = (u32)At<u8>(a2, 0x514);
        u64 t2 = (u64)((v4 == 0x0u) ? (u64)((u64)self + 0x8) : (u64)((u64)a2 + 0x4E4));
        Fn_memcpy((loc8 + 0x18), t2, 0x30);
        Floats4f r1 = Fn_ViewTransforms_SetView(t1, (loc8 + 0x18));
        Fn_710001D650((loc8 + 0x18), a1, a2, r1.f0, r1.f1, r1.f2, r1.f3);
        u64 v5 = self->mUnkC8;
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)v5, 0x8);
            if (!(v6 == 0)) {
                u32 v7 = At<u32>(loc8, 0x40);
                if (!((u32)(v7 + 0x2u) != 0)) {
                    u32 v8 = self->mUnkB4;
                    At<u32>(loc8, 0x40) = v8;
                }
                u32 v9 = self->mUnkB0;
                u32 v10 = At<u32>(loc8, 0x58);
                u32 t3 = (u32)(v10 | v9);
                At<u32>(loc8, 0x58) = t3;
                u64 v11 = self->mUnkA0;
                u64 v12 = self->mUnkA8;
                u32 v13 = (u32)At<u16>(loc8, 0x5C);
                u64 v14 = At<u64>(loc8, 0x48);
                u64 v15 = At<u64>(loc8, 0x50);
                u64 t4 = (u64)(v14 | v11);
                u64 t5 = (u64)(v15 | v12);
                At<u64>(loc8, 0x48) = t4;
                At<u64>(loc8, 0x50) = t5;
                u64 t6 = (u64)((u64)(u64)((loc8 + 0x40)) + ((u64)v13 << 4));
                At<u64>((void*)t6, 0x20) = v11;
                At<u64>((void*)t6, 0x28) = v12;
                u64 t7 = (u64)((u64)(u64)((loc8 + 0x40)) + ((u64)v13 << 3));
                At<void*>((void*)t7, 0x160) = (u8*)self + 0x98;
                u32 t8 = (u32)(v13 + 0x1u);
                At<u16>(loc8, 0x5C) = (u16)t8;
            }
        }
        u32 v16 = At<u32>(loc8, 0x5C);
        At<u32>(loc8, 0x240) = v16;
        u64 v17 = self->mUnk00;
        u64 v18 = At<u64>((void*)v17, 0x10);
        u64 r3 = ((u64 (*)(void*))v18)(self);
        u32 v19 = At<u32>((void*)r3, 0x8);
        u64 t9 = (u64)((u64)v19 | 0x3F80000000000000ull);
        f64 v20 = At<f64>((void*)r3, 0x0);
        u32 v21 = At<u32>((void*)r3, 0x14);
        u64 t10 = (u64)((u64)v21 | 0x3F80000000000000ull);
        f64 v22 = At<f64>((void*)r3, 0xC);
        f64 t11 = __builtin_bit_cast(f64, t9);
        u64 v23 = At<u64>((void*)v1, 0x18);
        v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
        f64 t13 = __builtin_bit_cast(f64, t10);
        u64 t14 = (u64)(v23 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x60u);
        v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), 1));
        u64 v24 = self->mUnk08;
        u64 v25 = self->mUnk10;
        v4f t16 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t12);
        v4f t17 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), t15);
        v4f t18 = vminq_f32(t16, t17);
        v4f t19 = vmaxq_f32(t16, t17);
        v4f t20 = vextq_f32(t18, t18, 2);
        v4f t21 = vextq_f32(t19, t19, 2);
        v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t20, t18)), vdup_n_f32(0));
        u64 v26 = self->mUnk18;
        u64 v27 = self->mUnk20;
        v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t19)), vdup_n_f32(0));
        v4f t24 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));
        v4f t25 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))));
        v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
        v4f t28 = vminq_f32(t24, t25);
        v4f t29 = vmaxq_f32(t24, t25);
        v4f t30 = vextq_f32(t28, t28, 2);
        v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t28)), vdup_n_f32(0));
        v4f t32 = vextq_f32(t29, t29, 2);
        v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t29)), vdup_n_f32(0));
        u64 v28 = self->mUnk28;
        u64 v29 = self->mUnk30;
        v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t36 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))));
        v4f t37 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t38 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))));
        At<f64>(loc8, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
        v4f t39 = vminq_f32(t36, t38);
        v4f t40 = vmaxq_f32(t36, t38);
        v4f t41 = vextq_f32(t39, t39, 2);
        v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t39)), vdup_n_f32(0));
        v4f t43 = vextq_f32(t40, t40, 2);
        v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t40)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
        At<f32>(loc8, 0x8) = vgetq_lane_f32(t45, 0);
        v4f t47 = vcombine_f32(vzip1_f32(vget_low_f32(t27), vget_low_f32(t35)), vdup_n_f32(0));
        At<f64>(loc8, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
        At<f32>(loc8, 0x14) = vgetq_lane_f32(t46, 0);
        u64 v30 = At<u64>((void*)t14, 0x58);
        u64 m99;
        if (v30 == 0) {
            m99 = r3;
        } else {
            u64 v31 = At<u64>((void*)t14, 0x50);
            u64 t48 = (u64)(v30 << 1);
            u64 m86;
            v4f l0 = t46;
            u64 l1 = v31;
            u64 l2 = t48;
            for (;;) {
                u64 v32 = self->mUnkD8;
                u32 m16;
                if (v32 == 0) {
                    goto tail0;
                }
                {
                    u64 v33 = At<u64>((void*)v32, 0x20);
                    if (v33 == 0) {
                        goto tail0;
                    }
                    u32 v34 = At<u32>((void*)v33, 0x0);
                    m16 = v34;
                    goto tail1;
                }
                tail0:;
                {
                    m16 = 0xFFFFFFFF;
                }
                tail1:;
                u64 v35 = At<u64>(a2, 0x0);
                u32 v36 = (u32)At<u16>((void*)l1, 0x0);
                u64 v37 = At<u64>((void*)v1, 0x8);
                u64 t49 = (u64)(v37 + ((u64)v36 << 4));
                u64 v38 = At<u64>((void*)v35, 0x28);
                u32 v39 = At<u32>((void*)t49, 0xC);
                u32 v40 = (u32)At<u8>((void*)v38, 0x12C);
                u64 m75;
                if (((v40 >> 0) & 1) != 0) {
                    goto tail2;
                }
                {
                    u32 v41 = At<u32>((void*)v38, 0x124);
                    if (!((u32)(v41 & (u32)~v39) != 0)) {
                        goto tail2;
                    }
                    m75 = 0x0;
                    goto tail3;
                }
                tail2:;
                {
                    u64 m64;
                    if (!(((v40 >> 1) & 1) == 0)) {
                        goto tail4;
                    }
                    {
                        u32 v42 = At<u32>((void*)v38, 0x128);
                        if ((u32)(v42 & v39) == 0) {
                            goto tail4;
                        }
                        m64 = 0x0;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u64 v43 = At<u64>((void*)v1, 0xC0);
                        u64 t50 = (u64)((u64)v36 >> 3);
                        u64 t51 = (u64)(t50 & 0x1FFCull);
                        u64 t52 = (u64)((u8*)v43) + t51;
                        u32 v44 = At<u32>((void*)t52, 0x0);
                        u32 t53 = (u32)(v44 >> (v36 & 31));
                        u64 m53;
                        if (((t53 >> 0) & 1) == 0) {
                            goto tail6;
                        }
                        {
                            u64 v45 = At<u64>((void*)v1, 0xD0);
                            u64 t54 = (u64)((u8*)v45) + (u64)v36;
                            u32 v46 = (u32)At<u8>((void*)t54, 0x0);
                            u32 t55 = (u32)(m16 >> (v46 & 31));
                            if (!(((t55 >> 0) & 1) == 0)) {
                                goto tail6;
                            }
                            m53 = 0x0;
                            goto tail7;
                        }
                        tail6:;
                        {
                            u64 v47 = At<u64>((void*)v1, 0x38);
                            u64 t56 = (u64)((u64)v36 >> 2);
                            u32 t57 = (u32)((v36 & 0x3) << 1);
                            u64 t58 = (u64)((u8*)v47) + t56;
                            u32 v48 = (u32)At<u8>((void*)t58, 0x0);
                            u32 t59 = (u32)(v48 >> (t57 & 31));
                            u32 t60 = (u32)(t59 & 0x3u);
                            u32 t61 = (u32)((u32)a4 >> (t60 & 31));
                            u64 m42;
                            if (((t61 >> 0) & 1) == 0) {
                                m42 = 0x0;
                            } else {
                                f32 m21;
                                f32 m22;
                                f32 m23;
                                f32 m24;
                                u64 m31;
                                if (!(((t59 >> 0) & 1) != 0)) {
                                    u32 v51 = (u32)At<u8>(a2, 0x4E2);
                                    Floats4f r5 = Fn_710001D800((loc8 + 0x18), v1, (u64)v36, (u64)v51);
                                    m21 = r5.f0;
                                    m22 = r5.f1;
                                    m23 = r5.f2;
                                    m24 = r5.f3;
                                    goto tail8;
                                }
                                {
                                    u32 t62 = (u32)(t60 - 0x1u);
                                    if (!((u32)(t62 & 0xFFFFFFFDu) != 0)) {
                                        u64 v49 = At<u64>((void*)v1, 0x48);
                                        u64 t63 = (u64)((u8*)v49) + t50;
                                        u32 v50 = (u32)At<u8>((void*)t63, 0x0);
                                        u64 t64 = (u64)((u64)v36 & 0x7ull);
                                        u32 t65 = (u32)(v50 >> ((u32)t64 & 31));
                                        u32 t66 = (u32)(t65 & 0x1u);
                                        Floats4f r4 = Fn_71000E0E00((loc8 + 0x18), (u64)t60, (u64)t66, (loc8 + 0x0));
                                        m21 = r4.f0;
                                        m22 = r4.f1;
                                        m23 = r4.f2;
                                        m24 = r4.f3;
                                        goto tail8;
                                    }
                                    m31 = 0x0;
                                    goto tail9;
                                }
                                tail8:;
                                {
                                    u64 r6 = Fn_710005ACA0(self, a1, v1, a2, (u64)v36, (loc8 + 0x40), m21, m22, m23, m24);
                                    m31 = r6;
                                }
                                tail9:;
                                m42 = m31;
                            }
                            m53 = m42;
                        }
                        tail7:;
                        m64 = m53;
                    }
                    tail5:;
                    m75 = m64;
                }
                tail3:;
                u64 t67 = (u64)(l2 - 0x2ull);
                if (l2 != 0x2ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x2);
                    u64 nl2 = t67;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m86 = m75;
                    break;
                }
            }
            m99 = m86;
        }
        u64 v52 = At<u64>(loc8, 0x18);
        u32 v53 = (u32)At<u8>(loc8, 0x2A);
        At<u8>((void*)v52, 0x9B4) = (u8)v53;
        u32 v54 = At<u32>((void*)v52, 0x9B0);
        u64 v55 = At<u64>((void*)v52, 0x828);
        u64 v56 = At<u64>((void*)v52, 0x988);
        At<u8>((void*)v52, 0xAC8) = (u8)v53;
        u32 t68 = (u32)(v54 | 0x2u);
        At<u32>((void*)v52, 0x9B0) = t68;
        u32 v57 = At<u32>((void*)v52, 0xAC4);
        u64 t69 = (u64)((v55 == 0x0ull) ? (u64)((u64)v56 + 0xC) : (u64)((u64)v55 + 0xC));
        u32 t70 = (u32)(v57 | 0x2u);
        At<u32>((void*)v52, 0xAC4) = t70;
        u64 v58 = At<u64>((void*)t69, 0x0);
        u64 v59 = At<u64>((void*)t69, 0x8);
        At<u64>((void*)v52, 0xBD8) = v58;
        At<u64>((void*)v52, 0xBE0) = v59;
        m119 = m99;
    }
    return m119;
}
