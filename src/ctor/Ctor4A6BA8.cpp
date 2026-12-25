// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BEE48[] __asm__("g_71013BEE48");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
u64 Fn_71004A72A0(void*, void*, void*, void*) __asm__("Fn_71004A72A0");
u32 Fn_71004A7714(u64, void*, void*, void*) __asm__("Fn_71004A7714");
u64 Fn_71004A7928(void*, void*, void*, void*, f32) __asm__("Fn_71004A7928");
Floats3f Fn_71004A9FB0(void*, u64) __asm__("Fn_71004A9FB0");
u64 Fn_71004AD128(void*, void*) __asm__("Fn_71004AD128");
u32 Fn_71004AD800(void*, void*, u64, u64, void*, void*) __asm__("Fn_71004AD800");
u64 Fn_71004AD804(u64, void*) __asm__("Fn_71004AD804");
u32 Fn_71004B029C(void*) __asm__("Fn_71004B029C");
void Fn_71007D1A0C(void*, void*) __asm__("Fn_71007D1A0C");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_Init4A7568(u64, void*, void*, void*, void*, void*, void*, f32, f32) __asm__("_Z10Init4A7568P9Obj4A7568PhS1_S1_S1_S1_S1_");
void Fn_Init4AD014(void*, void*, void*, void*) __asm__("_Z10Init4AD014P9Obj4AD014mPhS1_");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct Obj4A6BA8 {
    u8 mPad0[0x16A];
    u8 mUnk16A;  // 0x16A
};

u64 Init4A6BA8(Obj4A6BA8* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71004A6BA8
u64 Init4A6BA8(Obj4A6BA8* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x100];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x1D0);
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>(a2, 0x1D8);
        u64 t0 = (u64)(v0 << 4);
        u64 m0;
        u64 l0 = t0;
        u64 l1 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l1, 0x0);
            u32 v3 = At<u32>((void*)v2, 0x8);
            if (v3 == 0x12u) {
                u32 v4 = At<u32>((void*)v2, 0x50);
                m0 = (u64)v4;
                break;
            } else {
                u64 t1 = (u64)(l0 - 0x10ull);
                if (l0 != 0x10ull) {
                    u64 nl0 = t1;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t1;
                    break;
                }
            }
        }
        u64 l2 = t0;
        u64 l3 = v1;
        for (;;) {
            u64 v5 = At<u64>((void*)l3, 0x0);
            u32 v6 = At<u32>((void*)v5, 0x8);
            if (v6 == 0xCu) {
                f32 v7 = At<f32>((void*)v5, 0x88);
                if ((v7 > 1.0f) ? (u32)m0 == 0x0u : 0) {
                    Fn_Init4AD014(self, a1, a2, a3);  // cold
                    break;  // cold
                } else {
                    break;
                }
            } else {
                u64 t2 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl2 = t2;
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v8 = At<u32>(a3, 0x0);
    void* m51;
    if ((u32)(v8 + 0x1u) == 0) {
        m51 = self;
    } else {
        u64 t3 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
        u64 v9 = At<u64>((void*)t5, 0x0);
        void* m44;
        if (v9 == 0) {
            m44 = self;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            void* m37;
            if (v10 != v8) {
                m37 = self;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t6 = (u32)(v11 & 0x6u);
                void* m30;
                if (t6 != 0x2u) {
                    m30 = self;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x18);
                    u32 r1 = ((u32 (*)(u64, f32, f32))v13)(v9, JUNK_S(0), JUNK_S(1));
                    void* m23;
                    if ((u32)r1 != 0x7AA90231u) {
                        m23 = self;
                    } else {
                        u64 v14 = At<u64>((void*)v9, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x10);
                        u32 r2 = ((u32 (*)(u64))v15)(v9);
                        void* m16;
                        if ((u32)r2 != 0x3FFFCCB4u) {
                            m16 = self;
                        } else {
                            u32 v16 = (u32)At<u8>((void*)v9, 0x71C);
                            self->mUnk16A = (u8)v16;
                            m16 = self;
                        }
                        m23 = m16;
                    }
                    m30 = m23;
                }
                m37 = m30;
            }
            m44 = m37;
        }
        m51 = m44;
    }
    u64 v17 = (u64)(s32)At<u32>(a2, 0x1D0);
    u64 m209;
    if ((u32)v17 == 0) {
        goto tail0;
    }
    {
        u64 v18 = At<u64>(a2, 0x1D8);
        u64 t7 = (u64)(v17 << 4);
        u64 m75;
        u64 l4 = v18;
        u64 l5 = t7;
        for (;;) {
            u64 v19 = At<u64>((void*)l4, 0x0);
            u32 v20 = At<u32>((void*)v19, 0x8);
            if (v20 == 0x12u) {
                u32 r3 = Fn_71004A7714(v19, a1, a2, a3);
                if ((((u32)r3 >> 0) & 1) != 0) {
                    u64 v21 = (u64)(s32)At<u32>(a2, 0x1D0);
                    if (!((u32)v21 == 0)) {
                        u64 v22 = At<u64>(a2, 0x1D8);
                        u64 t8 = (u64)(v21 << 4);
                        u64 l6 = v22;
                        u64 l7 = t8;
                        for (;;) {
                            u64 v23 = At<u64>((void*)l6, 0x0);
                            u32 v24 = At<u32>((void*)v23, 0x8);
                            if (v24 == 0xCu) {
                                u32 v25 = (u32)At<u8>((void*)v23, 0x75);
                                At<u64>(frame, 0x10) = v23;
                                if (!(v25 == 0)) {
                                    u32 v26 = At<u32>(a3, 0x0);
                                    u64 r4 = Fn_FindKind7AA90231(a1, (u64)v26);
                                    if (!(r4 == 0)) {
                                        At<u32>(frame, 0xA8) = 0x0;
                                        At<u64>(frame, 0xA0) = 0xC020000080000000;
                                        Floats3f r5 = Fn_71004A9FB0(a1, r4);
                                        At<f32>(frame, 0x90) = r5.f0;
                                        At<f32>(frame, 0x94) = r5.f1;
                                        At<f32>(frame, 0x98) = r5.f2;
                                        Fn_NormalizedSafe((frame + 0x18), (frame + 0xA0));
                                        f32 v27 = At<f32>(frame, 0xA0);
                                        f32 v28 = At<f32>(frame, 0xA4);
                                        f32 t9 = v27 * v27;
                                        f32 t10 = __builtin_elementwise_fma(v28, v28, t9);
                                        f32 v29 = At<f32>(frame, 0xA8);
                                        f32 t11 = __builtin_elementwise_fma(v29, v29, t10);
                                        f32 m52;
                                        if (!(t11 > 0.0f)) {
                                            m52 = 0.0f;
                                        } else {
                                            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f64 v30 = At<f64>(G_71013BF2E0, 0);
                                            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t12, 0);
                                            v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                                            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                                            v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                                            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                                            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                                            v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                                            v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                                            f32 t22 = t11 * vgetq_lane_f32(t21, 0);
                                            m52 = t22;
                                        }
                                        Fn_Segment1230FC_Set((frame + 0x4C), (frame + 0x90), (frame + 0x18), m52);
                                        u64 v31 = At<u64>((void*)m51, 0x38);
                                        At<u64>(frame, 0x18) = 0xFFFFFFFF00000000;
                                        At<u64>(frame, 0x20) = 0xFFFFFFFF;
                                        u64 v32 = At<u64>(G_71013BFA88, 0);
                                        u32 v33 = At<u32>(G_71013BFA88, 0x8);
                                        u64 v34 = At<u64>((void*)m51, 0x48);
                                        At<u64>(frame, 0x40) = 0x0;
                                        At<u64>(frame, 0x28) = v32;
                                        u32 v35 = At<u32>(G_71013CB294, 0);
                                        At<u32>(frame, 0x38) = v35;
                                        At<u32>(frame, 0x3C) = v35;
                                        At<u32>(frame, 0x30) = v33;
                                        At<u32>(frame, 0x34) = v35;
                                        u32 r8 = Fn_71004AD800(a1, (frame + 0x4C), v31, v34, G_71013CE3C4, (frame + 0x18));
                                        if ((u32)r8 == 0) {
                                            u32 v36 = (u32)At<u8>(a3, 0x84);
                                            u32 t23 = (u32)(v36 | 0x40u);
                                            At<u8>(a3, 0x84) = (u8)t23;
                                        }
                                    }
                                }
                                u64 v37 = At<u64>(frame, 0x10);
                                u32 v38 = (u32)At<u8>((void*)v37, 0x76);
                                void* m60;
                                u32 m61;
                                if (v38 != 0) {
                                    m60 = (u8*)a3 + 0x84;
                                    m61 = 0x80;
                                    goto tail1;
                                } else {
                                    u32 v39 = (u32)At<u8>((void*)v37, 0x74);
                                    if (v39 == 0) {
                                        break;
                                    } else {
                                        m60 = (u8*)a3 + 0x8C;
                                        m61 = 0x2;
                                        goto tail1;
                                    }
                                }
                                tail1:;
                                {
                                    u32 v40 = (u32)At<u8>((void*)m60, 0x0);
                                    u32 t24 = (u32)(v40 | m61);
                                    At<u8>((void*)m60, 0x0) = (u8)t24;
                                    break;
                                }
                            } else {
                                u64 t25 = (u64)(l7 - 0x10ull);
                                if (l7 != 0x10ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x10);
                                    u64 nl7 = t25;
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
                u32 v41 = At<u32>((void*)v19, 0x50);
                if (v41 != 0) {
                    u32 v42 = (u32)At<u8>((void*)m51, 0x1F0);
                    if (v42 != 0) {
                        goto tail0;
                    } else {
                        f32 v43 = At<f32>((void*)v19, 0x48);
                        u64 v44 = At<u64>((void*)v19, 0x40);
                        At<u64>(frame, 0x4C) = v44;
                        At<f32>(frame, 0x54) = v43;
                        u64 r9 = Fn_71004AD128(m51, (frame + 0x4C));
                        m75 = r9;
                        break;
                    }
                } else {
                    goto tail0;
                }
            } else {
                u64 t26 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = t26;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m209 = m75;
        goto tail4;
    }
    tail0:;
    {
        f32 v45 = At<f32>((void*)m51, 0x1EC);
        f32 t27 = v45 + f0;
        u32 v46 = (u32)At<u8>((void*)m51, 0x1F0);
        u32 v47 = (u32)At<u8>((void*)m51, 0x1FC);
        At<f32>((void*)m51, 0x1EC) = t27;
        f32 m81;
        if (v47 != 0) {
            f32 m80;
            if (v46 != 0x4u) {
                m80 = t27;
            } else {
                f32 t28 = t27 + -0.5f;
                f32 t29 = (t28 >= 0.0f) ? 0.5f : t27;
                At<f32>((void*)m51, 0x1EC) = t29;
                m80 = t29;
            }
            m81 = m80;
        } else {
            m81 = t27;
        }
        u32 v48 = (u32)At<u8>((void*)m51, 0x1D4);
        if (v48 != 0) {
            if (v46 == 0) {
                goto tail5;
            }
            if (!(v46 != (u32)(u8)0x0u)) {
                goto tail6;
            }
            {
                At<f32>((void*)m51, 0x1EC) = f0;
                if (v46 != 0x4u) {
                    goto tail6;
                }
                u32 t30 = (u32)(0x0u & 0xFFu);
                if (t30 != 0x2u) {
                    goto tail6;
                } else {
                    f32 v49 = At<f32>((void*)m51, 0x1F4);
                    At<f32>((void*)m51, 0x1E8) = v49;
                    u64 v50 = At<u64>((void*)m51, 0x178);
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x30);
                    ((void (*)(u64, f32, f32))v52)(v50, v49, JUNK_S(1));
                    u64 v53 = At<u64>((void*)m51, 0x178);
                    f32 v54 = At<f32>((void*)m51, 0x1E8);
                    u64 v55 = At<u64>((void*)v53, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x60);
                    ((void (*)(u64, f32))v56)(v53, v54);
                    At<u8>((void*)m51, 0x1F0) = 0x2;
                    goto tail8;
                }
                tail8:;
                {
                    Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                }
                goto tail10;
            }
            tail6:;
            {
                At<u8>((void*)m51, 0x1F0) = 0x0;
                if (v46 != 0) {
                    Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                }
            }
            tail10:;
        } else {
            u32 m136;
            if (!(v46 != 0)) {
                goto tail5;
            }
            {
                At<u32>(frame, 0xC) = v47;
                u32 t31 = (u32)(v46 - 0x1u);
                At<f32>(frame, 0x10) = m81;
                if (t31 >= 0x2u) {
                    if (v46 == 0x3u) {
                        goto tail12;
                    }
                    if (v46 != 0x4u) {
                        goto tail14;
                    } else {
                        u32 r14 = Fn_71004B029C(m51);
                        u32 m104;
                        if ((((u32)r14 >> 0) & 1) == 0) {
                            f32 v57 = At<f32>(frame, 0x10);
                            u32 v58 = At<u32>(frame, 0xC);
                            u32 t32 = (u32)(((v57 >= 2.0f) ? v58 == 0x0u : 0) ? 0x0u : 0x4u);
                            m104 = t32;
                        } else {
                            m104 = 0x2;
                        }
                        m136 = m104;
                        goto tail11;
                    }
                    tail14:;
                    {
                        At<u8>((void*)m51, 0x1F0) = (u8)v46;
                        Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                    }
                } else {
                    f32 v59 = At<f32>(frame, 0x10);
                    if (v59 >= 0.5f) {
                        goto tail12;
                    } else {
                        goto tail16;
                    }
                    tail16:;
                    {
                        At<u8>((void*)m51, 0x1F0) = (u8)v46;
                        Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                    }
                }
                goto tail18;
                tail12:;
                {
                    u32 r17 = Fn_71004B029C(m51);
                    u32 t33 = (u32)(((u32)((u32)r17 & 0x1u) == 0) ? 0x3u + 1 : 0x3u);
                    m136 = t33;
                    goto tail11;
                }
                tail18:;
                goto tail19;
            }
            tail11:;
            {
                if (!(v46 != (u32)(u8)m136)) {
                    goto tail20;
                }
                {
                    At<f32>((void*)m51, 0x1EC) = f0;
                    if (v46 != 0x4u) {
                        goto tail20;
                    }
                    u32 t34 = (u32)(m136 & 0xFFu);
                    if (t34 != 0x2u) {
                        goto tail20;
                    } else {
                        f32 v60 = At<f32>((void*)m51, 0x1F4);
                        At<f32>((void*)m51, 0x1E8) = v60;
                        u64 v61 = At<u64>((void*)m51, 0x178);
                        u64 v62 = At<u64>((void*)v61, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x30);
                        ((void (*)(u64, f32, f32))v63)(v61, v60, JUNK_S(1));
                        u64 v64 = At<u64>((void*)m51, 0x178);
                        f32 v65 = At<f32>((void*)m51, 0x1E8);
                        u64 v66 = At<u64>((void*)v64, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x60);
                        ((void (*)(u64, f32))v67)(v64, v65);
                        At<u8>((void*)m51, 0x1F0) = 0x2;
                        goto tail22;
                    }
                    tail22:;
                    {
                        Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                    }
                    goto tail24;
                }
                tail20:;
                {
                    At<u8>((void*)m51, 0x1F0) = (u8)m136;
                    if (v46 != 0) {
                        Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                    }
                }
                tail24:;
            }
            tail19:;
        }
        goto tail25;
        tail5:;
        {
            f32 v68 = At<f32>((void*)m51, 0x1CC);
            f32 v69 = G_71013BEE0C;
            f32 t35 = __builtin_fabsf(v68);
            f32 v70 = At<f32>((void*)m51, 0x1D0);
            u32 t36 = (u32)((t35 < v69) ? 1 : 0);
            f32 t37 = __builtin_fabsf(v70);
            u32 t38 = (u32)((!(t37 < v69)) ? 0x0u : t36);
            u32 m176;
            f32 m175;
            if (v48 != 0) {
                m176 = 0x0;
                m175 = t37;
            } else {
                u32 m174;
                f32 m173;
                if (((t38 >> 0) & 1) == 0) {
                    u32 t39 = (u32)((!(m81 < 0.5f)) ? 1 : 0);
                    m174 = t39;
                    m173 = 0.5f;
                } else {
                    m174 = 0x0;
                    m173 = t37;
                }
                m176 = m174;
                m175 = m173;
            }
            if (!(v46 != (u32)(u8)m176)) {
                goto tail26;
            }
            {
                At<f32>((void*)m51, 0x1EC) = f0;
                if (v46 != 0x4u) {
                    goto tail26;
                }
                u32 t40 = (u32)(m176 & 0xFFu);
                if (t40 != 0x2u) {
                    goto tail26;
                } else {
                    f32 v71 = At<f32>((void*)m51, 0x1F4);
                    At<f32>((void*)m51, 0x1E8) = v71;
                    u64 v72 = At<u64>((void*)m51, 0x178);
                    u64 v73 = At<u64>((void*)v72, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x30);
                    ((void (*)(u64, f32, f32, f32))v74)(v72, v71, m175, v69);
                    u64 v75 = At<u64>((void*)m51, 0x178);
                    f32 v76 = At<f32>((void*)m51, 0x1E8);
                    u64 v77 = At<u64>((void*)v75, 0x0);
                    u64 v78 = At<u64>((void*)v77, 0x60);
                    ((void (*)(u64, f32))v78)(v75, v76);
                    At<u8>((void*)m51, 0x1F0) = 0x2;
                    goto tail28;
                }
                tail28:;
                {
                    Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                }
                goto tail30;
            }
            tail26:;
            {
                At<u8>((void*)m51, 0x1F0) = (u8)m176;
                if (v46 != 0) {
                    Fn_71007D1A0C(m51, (u8*)m51 + 0x1A4);
                }
            }
            tail30:;
        }
        tail25:;
        u64 r26 = Fn_71004A7928(m51, a1, a2, a3, f0);
        m209 = r26;
    }
    tail4:;
    u32 v79 = At<u32>(a3, 0x0);
    u64 m287;
    if ((u32)(v79 + 0x1u) == 0) {
        m287 = m209;
    } else {
        u64 t41 = (u64)((u64)v79 & 0x1FFFFull);
        u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
        u64 v80 = At<u64>((void*)t43, 0x0);
        u64 m282;
        if (v80 == 0) {
            m282 = m209;
        } else {
            u32 v81 = At<u32>((void*)v80, 0x18);
            u64 m277;
            if (v81 != v79) {
                m277 = m209;
            } else {
                u32 v82 = (u32)At<u8>((void*)v80, 0x1C);
                u32 t44 = (u32)(v82 & 0x6u);
                u64 m272;
                if (t44 != 0x2u) {
                    m272 = m209;
                } else {
                    u64 v83 = At<u64>((void*)v80, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x18);
                    u64 r27 = ((u64 (*)(u64))v84)(v80);
                    u64 m267;
                    if ((u32)r27 != 0x7AA90231u) {
                        m267 = r27;
                    } else {
                        u64 v85 = At<u64>((void*)v80, 0x20);
                        u64 v86 = At<u64>((void*)v85, 0xF0);
                        u64 v87 = (u64)(s32)At<u32>((void*)v85, 0xE8);
                        u64 m214;
                        u64 m219;
                        if ((u32)v87 == 0) {
                            m214 = v86;
                            goto tail31;
                        }
                        {
                            u64 t45 = (u64)(v87 << 2);
                            u64 l8 = v86;
                            u64 l9 = t45;
                            for (;;) {
                                u32 v88 = At<u32>((void*)l8, 0x0);
                                if (v88 == 0x9007569Fu) {
                                    m214 = l8;
                                    goto tail31;
                                } else {
                                    u64 t46 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = t46;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m219 = (u64)(u64)G_71013CE3C0;
                            goto tail32;
                        }
                        tail31:;
                        {
                            u64 t47 = (u64)&((f32*)(v86))[v87];
                            u64 m215;
                            if (m214 == t47) {
                                m215 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v89 = At<u64>((void*)v85, 0xB0);
                                u64 t48 = (u64)(m214 - v86);
                                u64 t49 = (u64)(v89 + t48);
                                m215 = t49;
                            }
                            m219 = m215;
                        }
                        tail32:;
                        u32 v90 = At<u32>((void*)m219, 0x0);
                        f32 v91 = At<f32>(G_71013BEE48, 0);
                        f32 m256;
                        if ((u32)(v90 + 0x1u) == 0) {
                            m256 = v91;
                        } else {
                            u64 t50 = (u64)((u64)v90 & 0x1FFFFull);
                            u64 t52 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t50];
                            u64 v92 = At<u64>((void*)t52, 0x0);
                            f32 m249;
                            if (v92 == 0) {
                                m249 = v91;
                            } else {
                                u32 v93 = At<u32>((void*)v92, 0x18);
                                f32 m242;
                                if (v93 != v90) {
                                    m242 = v91;
                                } else {
                                    u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
                                    u32 t53 = (u32)(v94 & 0x6u);
                                    f32 m235;
                                    if (t53 != 0x2u) {
                                        m235 = v91;
                                    } else {
                                        u64 v95 = At<u64>((void*)v92, 0x0);
                                        u64 v96 = At<u64>((void*)v95, 0x10);
                                        u32 r28 = ((u32 (*)(u64))v96)(v92);
                                        f32 m228;
                                        if ((u32)r28 != 0x9007569Fu) {
                                            m228 = v91;
                                        } else {
                                            u64 v97 = At<u64>((void*)v92, 0x0);
                                            u64 v98 = At<u64>((void*)v97, 0x10);
                                            u32 r29 = ((u32 (*)(u64))v98)(v92);
                                            f32 m223;
                                            if ((u32)r29 != 0x9007569Fu) {
                                                m223 = v91;
                                            } else {
                                                u64 v99 = At<u64>((void*)v92, 0x30);
                                                f32 v100 = At<f32>((void*)v99, 0xDA8);
                                                m223 = v100;
                                            }
                                            m228 = m223;
                                        }
                                        m235 = m228;
                                    }
                                    m242 = m235;
                                }
                                m249 = m242;
                            }
                            m256 = m249;
                        }
                        u64 v101 = At<u64>((void*)v80, 0x0);
                        u64 v102 = At<u64>((void*)v101, 0x10);
                        u64 r30 = ((u64 (*)(u64))v102)(v80);
                        u64 m264;
                        if ((u32)r30 != 0x3FFFCCB4u) {
                            m264 = r30;
                        } else {
                            Floats3f r31 = Fn_71004A9FB0(a1, v80);
                            At<f32>(frame, 0x54) = r31.f2;
                            At<f32>(frame, 0x58) = m256;
                            u64 t54 = (u64)(a1) + 0x6F0298ull;
                            u64 v103 = At<u64>((void*)t54, 0x0);
                            At<u32>(frame, 0x20) = 0x0;
                            At<u32>(frame, 0xA8) = 0x0;
                            At<u32>(frame, 0x98) = 0x0;
                            At<u32>(frame, 0x88) = 0x0;
                            u64 v104 = At<u64>((void*)v103, 0x8);
                            At<f32>(frame, 0x4C) = r31.f0;
                            At<f32>(frame, 0x50) = r31.f1;
                            At<u64>(frame, 0x18) = 0x0;
                            At<u64>(frame, 0xA0) = 0x0;
                            At<u64>(frame, 0x90) = 0x0;
                            At<u64>(frame, 0x80) = 0x0;
                            Fn_Init4A7568(v104, a1, a3, (frame + 0x18), (frame + 0xA0), (frame + 0x90), (frame + 0x80), r31.f0, r31.f1);
                            u32 r33 = Fn_71004A72A0((frame + 0x4C), (frame + 0x18), (frame + 0xA0), (frame + 0x80));
                            u64 m262;
                            if ((((u32)r33 >> 0) & 1) != 0) {
                                goto tail33;
                            }
                            {
                                u64 r34 = Fn_71004A72A0((frame + 0x4C), (frame + 0xA0), (frame + 0x90), (frame + 0x80));
                                if ((((u32)r34 >> 0) & 1) != 0) {
                                    goto tail33;
                                }
                                m262 = r34;
                                goto tail34;
                            }
                            tail33:;
                            {
                                u64 r35 = Fn_71004AD804(v80, a1);
                                m262 = r35;
                            }
                            tail34:;
                            m264 = m262;
                        }
                        m267 = m264;
                    }
                    m272 = m267;
                }
                m277 = m272;
            }
            m282 = m277;
        }
        m287 = m282;
    }
    return m287;
}
