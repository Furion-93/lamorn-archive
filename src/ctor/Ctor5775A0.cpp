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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_71001BAB54(void*, void*) __asm__("Fn_71001BAB54");
u64 Fn_71001BAD50(void*) __asm__("Fn_71001BAD50");
void Fn_7100577AA4(void*, void*) __asm__("Fn_7100577AA4");
u64 Fn_ChannelCountsUser_HasPending(u64, u64, u64) __asm__("_ZNK17ChannelCountsUser10HasPendingEPKhPKi");
u64 Fn_Get22B478(u64, u64, u64, u64, u64) __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");
Floats4f Fn_Init1A1EB8(u64, void*, u64, f32) __asm__("_Z10Init1A1EB8P9Obj1A1EB8PhS1_f");
void Fn_Init1A3080(u64, void*) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");
u64 Fn_Requirements1A0474_IsMissing(u64, u64, u64) __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");
void Fn_ReserveHeapShared1BADCC(void*, u64) __asm__("_Z23ReserveHeapShared1BADCCP12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj5775A0 {
    u8 mPad0[0x14AE0];
    u32 mUnk14AE0;  // 0x14AE0
    u8 mPad14AE4[0x4];
    u64 mUnk14AE8;  // 0x14AE8
};

struct Ret5775A0 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret5775A0 Init5775A0(Obj5775A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2);

// 0x71005775A0
Ret5775A0 Init5775A0(Obj5775A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x590];
    Ret5775A0 ret;
    At<void*>(frame, 0x8) = (u8*)self + 0x14AE0;
    At<void*>(frame, 0x4F0) = (frame + 0x2E0);
    u64 v0 = self->mUnk14AE8;
    u64 v1 = (u64)(s32)self->mUnk14AE0;
    At<u64>(frame, 0x38) = a7;
    At<u64>(frame, 0x80) = a5;
    At<u64>(frame, 0x88) = a6;
    At<u32>(frame, 0x64) = (u32)a4;
    At<u32>(frame, 0x44) = (u32)a3;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u);
    ret.mUnk0C = 0x0;
    u64 t1 = (u64)(t0 - 0x58ull);
    At<u32>(frame, 0x2D0) = 0x0;
    At<u8>(frame, 0x2D4) = 0x0;
    At<u32>(frame, 0x2D8) = 0x0;
    At<u64>(frame, 0x4E0) = 0x0;
    At<u64>(frame, 0x4E8) = 0x0;
    At<u64>(frame, 0x28) = a2;
    Floats4f r0 = Fn_Init1A1EB8(t1, (frame + 0x2D0), a2, f0);
    u32 v2 = At<u32>(frame, 0x2D0);
    u64 m81;
    if ((s32)v2 < (s32)0x1u) {
        m81 = (u64)(u64)self;
    } else {
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u32>(frame, 0x20) = 0x0;
        At<void*>(frame, 0x50) = (frame + 0xB8);
        At<void*>(frame, 0x58) = (frame + 0x2B8);
        u32 v3 = At<u32>(frame, 0x44);
        At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
        At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
        u32 t3 = (u32)(v3 & 0xFFFFu);
        At<void*>(frame, 0x10) = &ret;
        At<u32>(frame, 0x60) = t3;
        f64 v4 = G_71013BF2E0;
        u64 m77;
        v4f l0 = t2;
        f32 l1 = r0.f1;
        f32 l2 = 3.4028234663852886e+38f;
        f32 l3 = r0.f2;
        f32 l4 = r0.f3;
        u64 l5 = 0x0;
        u64 l6 = (u64)(u64)self;
        u64 l7 = (u64)v2;
        for (;;) {
            u64 v5 = At<u64>(frame, 0x4F0);
            u64 t4 = (u64)&((u64*)(v5))[l5];
            u64 v6 = At<u64>((void*)t4, 0x0);
            u32 v7 = At<u32>((void*)v6, 0x0);
            u64 m70;
            u64 m74;
            f32 m69;
            u64 m71;
            if ((s32)v7 < (s32)0x1u) {
                m70 = l5;
                m74 = l7;
                m69 = l2;
                m71 = l6;
            } else {
                u32 v8 = At<u32>(frame, 0x20);
                At<u64>(frame, 0x18) = l5;
                At<u64>(frame, 0x48) = v6;
                At<u32>(frame, 0x24) = v8;
                f32 m64;
                u64 m65;
                v4f l8 = l0;
                f32 l9 = l1;
                f32 l10 = l2;
                f32 l11 = l3;
                f32 l12 = l4;
                u64 l13 = l6;
                u64 l14 = v6;
                u64 l15 = 0x0;
                for (;;) {
                    u64 v9 = At<u64>((void*)l14, 0x8);
                    u32 v10 = At<u32>((void*)l13, 0x28);
                    u64 t5 = (u64)&((u64*)(v9))[l15];
                    u64 v11 = At<u64>((void*)t5, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x150);
                    At<u64>(frame, 0x508) = v11;
                    u32 v13 = At<u32>((void*)v12, 0x14);
                    u64 m62;
                    f32 m60;
                    u64 m61;
                    if (v13 == v10) {
                        m62 = l14;
                        m60 = l10;
                        m61 = l13;
                    } else {
                        At<u32>((void*)v12, 0x14) = v10;
                        u64 v14 = At<u64>(frame, 0x58);
                        At<u32>(frame, 0xA8) = 0x0;
                        At<u8>(frame, 0xAC) = 0x0;
                        At<u32>(frame, 0xB0) = 0x0;
                        At<u64>((void*)v14, 0x0) = 0x0;
                        At<u64>((void*)v14, 0x8) = 0x0;
                        u64 v15 = At<u64>(frame, 0x50);
                        At<u64>(frame, 0x2C8) = v15;
                        u64 v16 = At<u64>((void*)v11, 0x20);
                        u64 m8;
                        if (!(v16 != 0)) {
                            goto tail0;
                        }
                        {
                            u32 v17 = At<u32>((void*)v16, 0x610);
                            if (v17 == 0) {
                                goto tail0;
                            }
                            u64 v18 = At<u64>(frame, 0x8);
                            u64 v19 = (u64)(s32)At<u32>((void*)v18, 0xAAC);
                            At<u64>(frame, 0x98) = 0x0;
                            At<u64>(frame, 0xA0) = 0x0;
                            Fn_ReserveHeapShared1BADCC((frame + 0x98), v19);
                            u64 v20 = At<u64>(frame, 0x508);
                            Fn_Init1A3080(v20, (frame + 0x98));
                            u64 v21 = (u64)(s32)At<u32>(frame, 0x98);
                            if (!((u32)v21 == 0)) {
                                u64 v22 = At<u64>(frame, 0xA0);
                                u64 t6 = (u64)(v21 << 4);
                                u64 l16 = v22;
                                u64 l17 = t6;
                                for (;;) {
                                    u32 v23 = (u32)At<u8>(frame, 0xAC);
                                    u32 m0;
                                    if (v23 != 0) {
                                        u32 v24 = At<u32>(frame, 0x2BC);
                                        m0 = v24;
                                    } else {
                                        m0 = 0x40;
                                    }
                                    u32 v25 = At<u32>(frame, 0xA8);
                                    if ((s32)v25 >= (s32)m0) {
                                        break;
                                    } else {
                                        u64 v26 = At<u64>((void*)l16, 0x0);
                                        At<u64>(frame, 0x90) = v26;
                                        Fn_7100577AA4((frame + 0xA8), (frame + 0x90));
                                        u64 t7 = (u64)(l17 - 0x10ull);
                                        if (l17 != 0x10ull) {
                                            u64 nl16 = (u64)((u64)l16 + 0x10);
                                            u64 nl17 = t7;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            u64 r4 = Fn_71001BAD50((frame + 0x98));
                            m8 = r4;
                            goto tail1;
                        }
                        tail0:;
                        {
                            u64 r5 = Fn_71001BAB54((frame + 0xA8), (frame + 0x508));
                            m8 = r5;
                        }
                        tail1:;
                        u64 v27 = (u64)(s32)At<u32>(frame, 0xA8);
                        u64 m54;
                        f32 m52;
                        u64 m53;
                        if ((u32)v27 == 0) {
                            m54 = l14;
                            m52 = l10;
                            m53 = l13;
                        } else {
                            u64 v28 = At<u64>(frame, 0x2C8);
                            u64 t8 = (u64)&((u64*)(v28))[v27];
                            At<u64>(frame, 0x68) = t8;
                            u32 v29 = At<u32>(frame, 0x24);
                            At<u32>(frame, 0x34) = v29;
                            u64 m48;
                            f32 m46;
                            f32 l18 = l10;
                            u64 l19 = m8;
                            u64 l20 = l13;
                            u64 l21 = l14;
                            u64 l22 = v28;
                            for (;;) {
                                u64 v30 = At<u64>((void*)l22, 0x0);
                                u32 v31 = At<u32>(frame, 0x60);
                                u32 v32 = At<u32>((void*)v30, 0x40);
                                u32 t9 = (u32)(v31 & v32);
                                u32 v33 = At<u32>(frame, 0x64);
                                u32 t10 = (u32)(v33 & (v32 >> 16));
                                f32 m43;
                                u64 m41;
                                u64 m44;
                                if ((t9 != 0x0u) ? t10 == 0x0u : 1) {
                                    m41 = l21;
                                    goto tail2;
                                }
                                {
                                    f32 v34 = At<f32>((void*)v30, 0x44);
                                    if (!(v34 >= f2)) {
                                        m41 = l21;
                                        goto tail2;
                                    }
                                    u64 v35 = At<u64>(frame, 0x80);
                                    u64 v36 = At<u64>(frame, 0x88);
                                    u64 r6 = Fn_Requirements1A0474_IsMissing(v30, v35, v36);
                                    if ((((u32)r6 >> 0) & 1) != 0) {
                                        m41 = l21;
                                        goto tail2;
                                    }
                                    f32 m32;
                                    u64 m39;
                                    if (!(f1 > 0.0f)) {
                                        goto tail3;
                                    } else {
                                        u64 v37 = At<u64>((void*)v30, 0x20);
                                        u64 l23 = 0x0;
                                        u64 l24 = 0x0;
                                        for (;;) {
                                            if (v37 != 0) {
                                                u64 v38 = (u64)(s32)At<u32>((void*)v37, 0x0);
                                                if ((u32)v38 == 0) {
                                                    goto tail4;
                                                } else {
                                                    if ((s64)l23 >= (s64)v38) {
                                                        goto tail3;
                                                    } else {
                                                        goto tail5;
                                                    }
                                                }
                                                tail5:;
                                                {
                                                    u64 v39 = At<u64>((void*)v37, 0x200);
                                                    u64 t11 = (u64)(v39 + l24);
                                                    u64 v40 = At<u64>(frame, 0x80);
                                                    u64 v41 = At<u64>(frame, 0x88);
                                                    u64 r7 = Fn_ChannelCountsUser_HasPending(t11, v40, v41);
                                                    f32 m11;
                                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                                        m11 = 0.0f;
                                                    } else {
                                                        u64 v42 = At<u64>((void*)t11, 0x20);
                                                        f32 m10;
                                                        if (v42 == 0) {
                                                            m10 = 0.0f;
                                                        } else {
                                                            f32 v43 = At<f32>((void*)v42, 0x8);
                                                            m10 = v43;
                                                        }
                                                        m11 = m10;
                                                    }
                                                    f32 v44 = At<f32>((void*)t11, 0x0);
                                                    f32 v45 = At<f32>((void*)v30, 0x60);
                                                    f32 t12 = v44 - v45;
                                                    f32 v46 = At<f32>((void*)t11, 0x8);
                                                    f32 v47 = At<f32>((void*)v30, 0x68);
                                                    f32 t13 = v46 - v47;
                                                    f32 t14 = t12 * t12;
                                                    f32 t15 = __builtin_elementwise_fma(t13, t13, t14);
                                                    f32 m12;
                                                    if (!(t15 > 0.0f)) {
                                                        m12 = 0.0f;
                                                    } else {
                                                        u64 v48 = At<u64>(frame, 0x70);
                                                        u64 v49 = At<u64>(frame, 0x78);
                                                        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
                                                        v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                                                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                                        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                                        f32 t25 = t15 * vgetq_lane_f32(t24, 0);
                                                        m12 = t25;
                                                    }
                                                    f32 t26 = m11 + m12;
                                                    if (!(t26 < f1)) {
                                                        u64 nl23 = (u64)((u64)l23 + 0x1);
                                                        u64 nl24 = (u64)((u64)l24 + 0x28);
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        continue;
                                                    } else {
                                                        u64 v50 = At<u64>(frame, 0x48);
                                                        m41 = v50;
                                                        goto tail2;
                                                    }
                                                }
                                            } else {
                                                goto tail4;
                                            }
                                            tail4:;
                                            {
                                                u64 v51 = (u64)(s32)At<u32>((void*)v30, 0x0);
                                                if ((s64)l23 >= (s64)v51) {
                                                    goto tail3;
                                                } else {
                                                    u64 v52 = At<u64>((void*)v30, 0x8);
                                                    u64 t27 = (u64)(v52 + l24);
                                                    u64 v53 = At<u64>(frame, 0x80);
                                                    u64 v54 = At<u64>(frame, 0x88);
                                                    u64 r8 = Fn_ChannelCountsUser_HasPending(t27, v53, v54);
                                                    f32 m16;
                                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                                        m16 = 0.0f;
                                                    } else {
                                                        u64 v55 = At<u64>((void*)t27, 0x20);
                                                        f32 m15;
                                                        if (v55 == 0) {
                                                            m15 = 0.0f;
                                                        } else {
                                                            f32 v56 = At<f32>((void*)v55, 0x8);
                                                            m15 = v56;
                                                        }
                                                        m16 = m15;
                                                    }
                                                    f32 v57 = At<f32>((void*)t27, 0x0);
                                                    f32 v58 = At<f32>((void*)v30, 0x60);
                                                    f32 t28 = v57 - v58;
                                                    f32 v59 = At<f32>((void*)t27, 0x8);
                                                    f32 v60 = At<f32>((void*)v30, 0x68);
                                                    f32 t29 = v59 - v60;
                                                    f32 t30 = t28 * t28;
                                                    f32 t31 = __builtin_elementwise_fma(t29, t29, t30);
                                                    f32 m17;
                                                    if (!(t31 > 0.0f)) {
                                                        m17 = 0.0f;
                                                    } else {
                                                        u64 v61 = At<u64>(frame, 0x70);
                                                        u64 v62 = At<u64>(frame, 0x78);
                                                        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), 0);
                                                        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                                                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                                        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                                                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                                                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                                                        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                                                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                                                        f32 t41 = t31 * vgetq_lane_f32(t40, 0);
                                                        m17 = t41;
                                                    }
                                                    f32 t42 = m16 + m17;
                                                    if (!(t42 < f1)) {
                                                        u64 nl23 = (u64)((u64)l23 + 0x1);
                                                        u64 nl24 = (u64)((u64)l24 + 0x28);
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        continue;
                                                    } else {
                                                        u64 v63 = At<u64>(frame, 0x48);
                                                        m41 = v63;
                                                        goto tail2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail3:;
                                    {
                                        u32 v64 = At<u32>(a1, 0x0);
                                        if ((s32)v64 < (s32)0x1u) {
                                            u64 v65 = At<u64>(frame, 0x48);
                                            m41 = v65;
                                            goto tail2;
                                        }
                                        u64 v66 = At<u64>(frame, 0x48);
                                        f32 m23;
                                        u64 l25 = 0x0;
                                        for (;;) {
                                            u64 v67 = At<u64>(a1, 0x220);
                                            u32 v68 = At<u32>(frame, 0x44);
                                            u64 v69 = At<u64>(frame, 0x38);
                                            u64 t43 = (u64)&((u64*)(v67))[l25];
                                            u64 v70 = At<u64>((void*)t43, 0x0);
                                            u64 r9 = Fn_Get22B478(l20, v70, v30, (u64)v68, v69);
                                            if ((u32)r9 != 0) {
                                                goto tail9;
                                            } else {
                                                u64 v71 = At<u64>(frame, 0x28);
                                                f32 v72 = At<f32>((void*)v30, 0x60);
                                                f32 v73 = At<f32>((void*)v30, 0x64);
                                                f32 v74 = At<f32>((void*)v71, 0x0);
                                                f32 v75 = At<f32>((void*)v71, 0x4);
                                                f32 t44 = v73 - v75;
                                                f32 v76 = At<f32>((void*)v71, 0x8);
                                                f32 t45 = v72 - v74;
                                                f32 v77 = At<f32>((void*)v30, 0x68);
                                                f32 t46 = t44 * t44;
                                                f32 t47 = v77 - v76;
                                                [[gnu::nodebug]] f32 t48 = __builtin_elementwise_fma(t45, t45, t46);
                                                f32 t49 = __builtin_elementwise_fma(t47, t47, t48);
                                                if (t49 < l18) {
                                                    u64 v78 = At<u64>((void*)v30, 0x60);
                                                    u64 v79 = At<u64>(frame, 0x10);
                                                    At<u64>((void*)v79, 0x0) = v78;
                                                    u32 v80 = At<u32>((void*)v30, 0x68);
                                                    u32 v81 = At<u32>(frame, 0x34);
                                                    At<u32>((void*)v79, 0x8) = v80;
                                                    if (!(v81 != 0)) {
                                                        At<u8>((void*)v79, 0xC) = 0x1;
                                                        At<u32>(frame, 0x20) = 0x1;
                                                        At<u32>(frame, 0x24) = 0x1;
                                                    }
                                                    At<u32>(frame, 0x34) = 0x1;
                                                    m23 = t49;
                                                    break;
                                                } else {
                                                    goto tail9;
                                                }
                                            }
                                            tail9:;
                                            {
                                                u64 v82 = (u64)(s32)At<u32>(a1, 0x0);
                                                if ((s64)(u64)((u64)l25 + 0x1) < (s64)v82) {
                                                    l25 = (u64)((u64)l25 + 0x1);
                                                    continue;
                                                } else {
                                                    m41 = v66;
                                                    goto tail2;
                                                }
                                            }
                                        }
                                        m32 = m23;
                                        m39 = v66;
                                    }
                                    m43 = m32;
                                    m44 = m39;
                                    goto tail11;
                                }
                                tail2:;
                                {
                                    m43 = l18;
                                    m44 = m41;
                                }
                                tail11:;
                                u64 v83 = At<u64>(frame, 0x68);
                                if ((u64)((u64)l22 + 0x8) != v83) {
                                    f32 nl18 = m43;
                                    u64 nl21 = m44;
                                    u64 nl22 = (u64)((u64)l22 + 0x8);
                                    l18 = nl18;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m48 = m44;
                                    m46 = m43;
                                    break;
                                }
                            }
                            m54 = m48;
                            m52 = m46;
                            m53 = l20;
                        }
                        u64 v84 = At<u64>(frame, 0x2C0);
                        if (v84 != 0) {
                            u64 v85 = At<u64>(G_710182C348, 0x10);
                            u64 v86 = At<u64>(G_710182C348, 0);
                            u64 t50 = (u64)(v84 - v86);
                            u64 t51 = (u64)(t50 >> 17);
                            u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);
                            u64 t53 = (u64)((u8*)v85) + t52;
                            u64 v87 = At<u64>((void*)t53, 0x0);
                            u64 v88 = At<u64>(G_710182C368, 0);
                            u64 t54 = (u64)((v87 == 0x0ull) ? v88 : v87);
                            if (!(t54 == 0)) {
                                u64 v89 = At<u64>((void*)t54, 0x0);
                                u64 v90 = At<u64>((void*)v89, 0x30);
                                ((void (*)(u64, u64, f32, f32, f32, f32, f32))v90)(t54, v84, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            }
                        }
                        m62 = m54;
                        m60 = m52;
                        m61 = m53;
                    }
                    u64 v91 = (u64)(s32)At<u32>((void*)m62, 0x0);
                    if ((s64)(u64)((u64)l15 + 0x1) < (s64)v91) {
                        f32 nl10 = m60;
                        u64 nl13 = m61;
                        u64 nl14 = m62;
                        u64 nl15 = (u64)((u64)l15 + 0x1);
                        l10 = nl10;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m64 = m60;
                        m65 = m61;
                        break;
                    }
                }
                u32 v92 = At<u32>(frame, 0x2D0);
                u64 v93 = At<u64>(frame, 0x18);
                m70 = v93;
                m74 = (u64)v92;
                m69 = m64;
                m71 = m65;
            }
            if ((s64)(u64)((u64)m70 + 0x1) < (s64)(u64)(s32)(u32)m74) {
                f32 nl2 = m69;
                u64 nl5 = (u64)((u64)m70 + 0x1);
                u64 nl6 = m71;
                u64 nl7 = m74;
                l2 = nl2;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m77 = m71;
                break;
            }
        }
        m81 = m77;
    }
    u32 v94 = At<u32>((void*)m81, 0x28);
    u32 t55 = (u32)(v94 + 0x1u);
    u64 v95 = At<u64>(frame, 0x4E8);
    At<u32>((void*)m81, 0x28) = t55;
    if (v95 != 0) {
        u64 v96 = At<u64>(G_710182C348, 0x10);
        u64 v97 = At<u64>(G_710182C348, 0);
        u64 t56 = (u64)(v95 - v97);
        u64 t57 = (u64)(t56 >> 17);
        u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
        u64 t59 = (u64)((u8*)v96) + t58;
        u64 v98 = At<u64>((void*)t59, 0x0);
        u64 v99 = At<u64>(G_710182C368, 0);
        u64 t60 = (u64)((v98 == 0x0ull) ? v99 : v98);
        if (!(t60 == 0)) {
            u64 v100 = At<u64>((void*)t60, 0x0);
            u64 v101 = At<u64>((void*)v100, 0x30);
            ((void (*)(u64, u64, f32, f32, f32, f32, f32))v101)(t60, v95, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    return ret;
}
