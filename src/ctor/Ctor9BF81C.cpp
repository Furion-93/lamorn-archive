// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_AmountOwner9BFB0C_Resolve(u64, u64) __asm__("_ZNK17AmountOwner9BFB0C7ResolveEPK12Amount9BFB0C");

struct Obj9BF81C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
};

u64 Fn_71009BF81C(Obj9BF81C* self, u8* a1) __asm__("Fn_71009BF81C");

// 0x71009BF81C
u64 Fn_71009BF81C(Obj9BF81C* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = self->mUnk100;
    At<void*>(frame, 0x18) = (u8*)a1 + 0x570160;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = (u64)(s32)At<u32>((void*)v1, 0x1C0);
    u64 m228;
    if ((u32)v4 == 0) {
        m228 = r0;
    } else {
        u64 v5 = At<u64>((void*)v1, 0x1C8);
        u64 t3 = (u64)(v5 + (v4 << 1));
        At<u64>(frame, 0x8) = t3;
        At<u64>(frame, 0x10) = v1;
        u64 m196;
        v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l1 = 0x7F7FFFFF;
        u64 l2 = 0xFF;
        u64 l3 = v1;
        u64 l4 = (u64)(u64)G_71013C0168;
        u64 l5 = t3;
        u64 l6 = 0x30;
        u64 l7 = 0xC;
        u64 l8 = v1;
        u64 l9 = v5;
        for (;;) {
            u32 v6 = (u32)At<u16>((void*)l9, 0x0);
            u64 v7 = self->mUnk78;
            u64 t4 = (u64)((u8*)v7) + (u64)v6;
            u32 v8 = (u32)At<u8>((void*)t4, 0x0);
            u64 m177;
            v4f m165;
            u64 m168;
            u64 m169;
            u64 m175;
            u64 m176;
            u64 m178;
            u64 m179;
            u64 m180;
            if (v8 != 0xFFu) {
                m177 = l5;
                m165 = l0;
                m168 = l1;
                m169 = l2;
                m175 = l3;
                m176 = l4;
                m178 = l6;
                m179 = l7;
                m180 = l8;
            } else {
                u64 v9 = At<u64>((void*)l3, 0x1B8);
                u64 t5 = (u64)(v9 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)(u32)l6);
                u32 v10 = At<u32>((void*)l3, 0x190);
                u64 t6 = (u64)(((s32)v10 > (s32)v6) ? t5 : l4);
                u32 v11 = self->mUnk38;
                u64 m149;
                v4f m137;
                u64 m140;
                u64 m141;
                u64 m147;
                u64 m148;
                u64 m150;
                u64 m151;
                u64 m152;
                if (v11 == 0) {
                    m149 = l5;
                    m137 = l0;
                    m140 = l1;
                    m141 = l2;
                    m147 = l3;
                    m148 = l4;
                    m150 = l6;
                    m151 = l7;
                    m152 = l8;
                } else {
                    f32 v12 = At<f32>((void*)t6, 0xC);
                    f32 v13 = At<f32>((void*)t6, 0x1C);
                    f32 v14 = At<f32>((void*)t6, 0x2C);
                    u64 v15 = self->mUnk68;
                    f32 t7 = __builtin_bit_cast(f32, (u32)l1);
                    u64 m111;
                    u64 m126;
                    u64 m124;
                    u64 m119;
                    v4f m109;
                    u64 m110;
                    u64 m117;
                    u64 m118;
                    u64 m120;
                    u64 m121;
                    u64 m122;
                    f32 l10 = t7;
                    v4f l11 = l0;
                    u64 l12 = l1;
                    u64 l13 = l2;
                    u64 l14 = l3;
                    u64 l15 = l4;
                    u64 l16 = l5;
                    u64 l17 = l6;
                    u64 l18 = l7;
                    u64 l19 = l8;
                    u64 l20 = v15;
                    u64 l21 = 0x0;
                    u64 l22 = 0xFF;
                    u64 l23 = v15;
                    for (;;) {
                        u64 v16 = At<u64>((void*)l20, 0x0);
                        u64 m103;
                        f32 m81;
                        v4f m85;
                        u64 m86;
                        u64 m87;
                        u64 m93;
                        u64 m94;
                        u64 m95;
                        u64 m96;
                        u64 m97;
                        u64 m98;
                        u64 m100;
                        u64 m102;
                        if (v16 == 0) {
                            m103 = l23;
                            m81 = l10;
                            m85 = l11;
                            m86 = l12;
                            m87 = l13;
                            m93 = l14;
                            m94 = l15;
                            m95 = l16;
                            m96 = l17;
                            m97 = l18;
                            m98 = l19;
                            m100 = l21;
                            m102 = l22;
                        } else {
                            u32 v17 = (u32)At<u8>((void*)v16, 0x5C);
                            u64 m79;
                            f32 m57;
                            v4f m61;
                            u64 m62;
                            u64 m63;
                            u64 m69;
                            u64 m70;
                            u64 m71;
                            u64 m72;
                            u64 m73;
                            u64 m74;
                            u64 m76;
                            u64 m78;
                            if (v17 != 0) {
                                u64 v18 = self->mUnk30;
                                u64 t8 = (u64)(l20 - l23);
                                u64 t9 = (u64)((s64)(u64)(t8 << 52) >> 56);
                                u64 v19 = At<u64>((void*)v18, 0x20);
                                u64 t10 = (u64)(v19 + (t9 << 6));
                                u32 v20 = (u32)At<u8>((void*)t10, 0x38);
                                u64 m4;
                                u64 m10;
                                u64 m9;
                                v4f m0;
                                u64 m55;
                                f32 m36;
                                v4f m40;
                                u64 m1;
                                u64 m41;
                                u64 m2;
                                u64 m42;
                                u64 m5;
                                u64 m48;
                                u64 m6;
                                u64 m49;
                                u64 m7;
                                u64 m50;
                                u64 m8;
                                u64 m51;
                                u64 m52;
                                u64 m53;
                                u64 m54;
                                if (!(v20 != 0)) {
                                    m4 = v16;
                                    m10 = l23;
                                    m9 = l18;
                                    m0 = l11;
                                    m1 = l12;
                                    m2 = l13;
                                    m5 = l14;
                                    m6 = l15;
                                    m7 = l16;
                                    m8 = l17;
                                    goto tail0;
                                }
                                {
                                    u64 t11 = (u64)(l23 + (t9 << 4));
                                    u64 v21 = At<u64>((void*)t11, 0x0);
                                    if (v21 == 0) {
                                        m4 = v16;
                                        m10 = l23;
                                        m9 = l18;
                                        m0 = l11;
                                        m1 = l12;
                                        m2 = l13;
                                        m5 = l14;
                                        m6 = l15;
                                        m7 = l16;
                                        m8 = l17;
                                        goto tail0;
                                    }
                                    u32 v22 = self->mUnk100;
                                    u64 t12 = (u64)((u64)v22 & 0x1FFFFull);
                                    u64 v23 = At<u64>(frame, 0x18);
                                    u64 t14 = (u64)&((Elem10*)((u8*)v23))[t12];
                                    u64 v24 = At<u64>((void*)t14, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x0);
                                    At<u64>(frame, 0x20) = v24;
                                    At<u64>(frame, 0x28) = t11;
                                    u64 v26 = At<u64>((void*)v25, 0x10);
                                    ((void (*)(u64, u64, u64))v26)(v24, l13, l18);
                                    u64 v27 = At<u64>(frame, 0x20);
                                    u64 t15 = (u64)(t10 + 0x28ull);
                                    u64 r2 = Fn_AmountOwner9BFB0C_Resolve(v27, t15);
                                    u64 v28 = At<u64>(frame, 0x28);
                                    u64 v29 = At<u64>((void*)v28, 0x0);
                                    u32 v30 = At<u32>((void*)v29, 0x58);
                                    u64 v31 = self->mUnk68;
                                    if (!((s32)v30 >= (s32)(u32)r2)) {
                                        u64 v34 = At<u64>((void*)l20, 0x0);
                                        u64 v35 = At<u64>(frame, 0x8);
                                        u64 v36 = At<u64>(frame, 0x10);
                                        m4 = v34;
                                        m10 = v31;
                                        m9 = 0xC;
                                        m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m1 = 0x7F7FFFFF;
                                        m2 = 0xFF;
                                        m5 = v36;
                                        m6 = (u64)(u64)G_71013C0168;
                                        m7 = v35;
                                        m8 = 0x30;
                                        goto tail0;
                                    }
                                    u64 v32 = At<u64>(frame, 0x8);
                                    u64 v33 = At<u64>(frame, 0x10);
                                    m55 = v31;
                                    m36 = l10;
                                    m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m41 = 0x7F7FFFFF;
                                    m42 = 0xFF;
                                    m48 = v33;
                                    m49 = (u64)(u64)G_71013C0168;
                                    m50 = v32;
                                    m51 = 0x30;
                                    m52 = 0xC;
                                    m53 = l21;
                                    m54 = l22;
                                    goto tail2;
                                }
                                tail0:;
                                {
                                    u64 v37 = (u64)(s32)At<u32>((void*)m4, 0x18);
                                    f32 m24;
                                    u64 m33;
                                    u64 m34;
                                    if ((u32)v37 == 0) {
                                        m24 = l10;
                                        m33 = l21;
                                        m34 = l22;
                                    } else {
                                        u64 v38 = At<u64>((void*)m4, 0x20);
                                        u64 t17 = (u64)&((Elem10*)((u8*)m10))[t9];
                                        u64 v39 = At<u64>((void*)t17, 0x0);
                                        u64 t18 = (u64)(v38 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)(u32)m9);
                                        u64 v40 = At<u64>((void*)v39, 0x28);
                                        u64 v41 = At<u64>((void*)v39, 0x30);
                                        u64 v42 = At<u64>((void*)v39, 0x38);
                                        u64 v43 = At<u64>((void*)v39, 0x40);
                                        u64 v44 = At<u64>((void*)v39, 0x48);
                                        u64 v45 = At<u64>((void*)v39, 0x50);
                                        u64 t19 = (u64)(t8 >> 4);
                                        v4f t20 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))));
                                        v4f t21 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))));
                                        v4f t22 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), m0);
                                        v4f t23 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), m0);
                                        v4f t24 = vzip1q_f32(t20, t22);
                                        v4f t25 = vzip2q_f32(t20, t22);
                                        v4f t26 = vzip1q_f32(t21, t23);
                                        v4f t27 = vzip2q_f32(t21, t23);
                                        f32 m16;
                                        u64 m22;
                                        u64 m23;
                                        f32 l24 = l10;
                                        u64 l25 = l21;
                                        u64 l26 = l22;
                                        u64 l27 = 0x0;
                                        for (;;) {
                                            u64 t28 = (u64)(v38 + l27);
                                            f64 v46 = At<f64>((void*)t28, 0x0);
                                            u32 v47 = At<u32>((void*)t28, 0x8);
                                            v4f t29 = vmulq_laneq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 0);
                                            v4f t30 = vfmaq_laneq_f32(t29, t25, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 1);
                                            f64 t31 = __builtin_bit_cast(f64, (u64)v47);
                                            v4f t32 = vfmaq_laneq_f32(t30, t26, vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)), 0);
                                            v4f t33 = vaddq_f32(t27, t32);
                                            f32 t34 = vgetq_lane_f32(t33, 1);
                                            f32 t35 = t34 - v13;
                                            f32 t36 = vgetq_lane_f32(t33, 2);
                                            f32 t37 = vgetq_lane_f32(t33, 0) - v12;
                                            f32 t38 = t36 - v14;
                                            f32 t39 = t35 * t35;
                                            f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
                                            f32 t41 = __builtin_elementwise_fma(t38, t38, t40);
                                            f32 m12;
                                            u64 m14;
                                            u64 m15;
                                            if (t41 < l24) {
                                                u64 t42 = (u64)(l27 >> 2);
                                                u32 t43 = (u32)((u32)t42 * 0xAAAAAAABu);
                                                m12 = t41;
                                                m14 = (u64)t43;
                                                m15 = (u64)(u32)t19;
                                            } else {
                                                m12 = l24;
                                                m14 = l25;
                                                m15 = l26;
                                            }
                                            u64 t44 = (u64)(t28 + 0xCull);
                                            if (t44 != t18) {
                                                f32 nl24 = m12;
                                                u64 nl25 = m14;
                                                u64 nl26 = m15;
                                                u64 nl27 = (u64)((u64)l27 + 0xC);
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            } else {
                                                m16 = m12;
                                                m22 = m14;
                                                m23 = m15;
                                                break;
                                            }
                                        }
                                        m24 = m16;
                                        m33 = m22;
                                        m34 = m23;
                                    }
                                    m55 = m10;
                                    m36 = m24;
                                    m40 = m0;
                                    m41 = m1;
                                    m42 = m2;
                                    m48 = m5;
                                    m49 = m6;
                                    m50 = m7;
                                    m51 = m8;
                                    m52 = m9;
                                    m53 = m33;
                                    m54 = m34;
                                }
                                tail2:;
                                m79 = m55;
                                m57 = m36;
                                m61 = m40;
                                m62 = m41;
                                m63 = m42;
                                m69 = m48;
                                m70 = m49;
                                m71 = m50;
                                m72 = m51;
                                m73 = m52;
                                m74 = t9;
                                m76 = m53;
                                m78 = m54;
                            } else {
                                m79 = l23;
                                m57 = l10;
                                m61 = l11;
                                m62 = l12;
                                m63 = l13;
                                m69 = l14;
                                m70 = l15;
                                m71 = l16;
                                m72 = l17;
                                m73 = l18;
                                m74 = l19;
                                m76 = l21;
                                m78 = l22;
                            }
                            m103 = m79;
                            m81 = m57;
                            m85 = m61;
                            m86 = m62;
                            m87 = m63;
                            m93 = m69;
                            m94 = m70;
                            m95 = m71;
                            m96 = m72;
                            m97 = m73;
                            m98 = m74;
                            m100 = m76;
                            m102 = m78;
                        }
                        u64 v48 = (u64)(s32)self->mUnk38;
                        u64 t45 = (u64)(m103 + (v48 << 4));
                        if ((u64)((u64)l20 + 0x10) != t45) {
                            f32 nl10 = m81;
                            v4f nl11 = m85;
                            u64 nl12 = m86;
                            u64 nl13 = m87;
                            u64 nl14 = m93;
                            u64 nl15 = m94;
                            u64 nl16 = m95;
                            u64 nl17 = m96;
                            u64 nl18 = m97;
                            u64 nl19 = m98;
                            u64 nl20 = (u64)((u64)l20 + 0x10);
                            u64 nl21 = m100;
                            u64 nl22 = m102;
                            u64 nl23 = m103;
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
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            m111 = m87;
                            m126 = m102;
                            m124 = m100;
                            m119 = m95;
                            m109 = m85;
                            m110 = m86;
                            m117 = m93;
                            m118 = m94;
                            m120 = m96;
                            m121 = m97;
                            m122 = m98;
                            break;
                        }
                    }
                    if (!((u32)((u32)m111 & (u32)~(u32)m126) == 0)) {
                        u64 v49 = self->mUnk78;
                        u64 t46 = (u64)((u64)((s64)(u64)(m126 << 56) >> 56) << 4);
                        u64 t47 = (u64)((u8*)v49) + (u64)v6;
                        At<u8>((void*)t47, 0x0) = (u8)(u32)m126;
                        u64 v50 = self->mUnk88;
                        u64 t48 = (u64)((u8*)v50) + (u64)v6;
                        At<u8>((void*)t48, 0x0) = (u8)(u32)m124;
                        u64 v51 = self->mUnk68;
                        u64 t49 = (u64)((u8*)v51) + t46;
                        u64 v52 = At<u64>((void*)t49, 0x0);
                        if (!(v52 == 0)) {
                            u32 v53 = At<u32>((void*)v52, 0x58);
                            u32 t50 = (u32)(v53 + 0x1u);
                            At<u32>((void*)v52, 0x58) = t50;
                        }
                    }
                    m149 = m119;
                    m137 = m109;
                    m140 = m110;
                    m141 = m111;
                    m147 = m117;
                    m148 = m118;
                    m150 = m120;
                    m151 = m121;
                    m152 = m122;
                }
                m177 = m149;
                m165 = m137;
                m168 = m140;
                m169 = m141;
                m175 = m147;
                m176 = m148;
                m178 = m150;
                m179 = m151;
                m180 = m152;
            }
            if ((u64)((u64)l9 + 0x2) != m177) {
                v4f nl0 = m165;
                u64 nl1 = m168;
                u64 nl2 = m169;
                u64 nl3 = m175;
                u64 nl4 = m176;
                u64 nl5 = m177;
                u64 nl6 = m178;
                u64 nl7 = m179;
                u64 nl8 = m180;
                u64 nl9 = (u64)((u64)l9 + 0x2);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m196 = m168;
                break;
            }
        }
        m228 = m196;
    }
    return m228;
}
