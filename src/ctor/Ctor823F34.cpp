// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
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
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71000EA2A4(void*, void*, u64) __asm__("Fn_71000EA2A4");
u32 Fn_7100120998(u64, void*, void*, void*, void*) __asm__("Fn_7100120998");
u32 Fn_71008243CC(u64, void*) __asm__("Fn_71008243CC");

struct Obj823F34 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xA8];
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    u8 mUnk110;  // 0x110
    u8 mPad111[0x17];
    f32 mUnk128;  // 0x128
};

f32 Fn_7100823F34(Obj823F34* self, u8* a1) __asm__("Fn_7100823F34");

// 0x7100823F34
f32 Fn_7100823F34(Obj823F34* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    self->mUnk110 = 0x0;
    Floats3f r0 = Fn_71000EA2A4(self, a1, 0x1);
    u32 xj0_0 = JUNK_X(0);
    u64 v0 = self->mUnk20;
    At<f32>(frame, 0x4) = r0.f0;
    At<f32>(frame, 0x8) = r0.f1;
    At<f32>(frame, 0xC) = r0.f2;
    u64 v1 = At<u64>((void*)v0, 0xD0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xC8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x3F069BE4u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);  // warm 10
                if (l1 != 0x4ull) {  // warm 10
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {  // warm 10
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)(v1 + (v2 << 2));
        u64 m6;
        if ((u8*)m3 != (u8*)t2) {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        } else {
            m6 = (u64)(u64)G_71013CE3C0;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m216;
    u32 m197;
    u32 m228;
    if ((u32)(v5 + 0x1u) == 0) {
        m197 = xj0_0;
        goto tail2;
    }
    {
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v5);
        if (!ent0) {
            m197 = xj0_0;
            goto tail2;
        } else {
            u64 v6 = (u64)ent0;
            u64 v9 = self->mUnk30;
            f32 v10 = At<f32>((void*)v9, 0xFC);
            u64 v11 = At<u64>((void*)v6, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x18);
            u32 r1 = ((u32 (*)(u64))v12)(v6);
            if ((u32)r1 != 0x3F069BE4u) {
                m197 = r1;
                goto tail2;
            }
            u64 v13 = At<u64>((void*)v6, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x18);
            u32 r2 = ((u32 (*)(u64))v14)(v6);
            if ((u32)r2 != 0x3F069BE4u) {
                m197 = r2;
                goto tail2;
            }
            u64 v15 = At<u64>((void*)v6, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x70);
            new ((frame + 0x48)) Result(((Result (*)(u64, void*))v16)(v6, a1));
            f32 v17 = At<f32>(frame, 0x48);
            f32 v18 = At<f32>(frame, 0x4C);
            f32 v19 = At<f32>(frame, 0x50);
            f32 v20 = At<f32>(frame, 0x54);
            f32 v21 = At<f32>(frame, 0x58);
            f32 v22 = At<f32>(frame, 0x5C);
            f32 t9 = v10 + v20;
            f32 t10 = v18 - v10;
            f32 t11 = v10 + v22;
            f32 t12 = v17 - v10;
            f32 t13 = v19 - v10;
            f32 t14 = v10 + v21;
            u64 t15 = (u64)((u64)(u64)((frame + 0x30)) | 0x8ull);
            f32 t16 = t10 + -200.0f;
            f32 t17 = t12 + t9;
            At<f32>(frame, 0x38) = t13;
            At<f32>(frame, 0x3C) = t9;
            At<f32>(frame, 0x40) = t14;
            At<f32>(frame, 0x30) = t12;
            At<f32>(frame, 0x34) = t10;
            u64 v23 = At<u64>(frame, 0x30);
            u64 v24 = At<u64>(frame, 0x38);
            f32 t18 = t17 * 0.5f;
            f32 t19 = t18 + 0.0f;
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 1);
            v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t20, 1);
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t24 = t13 + t11;
            f64 v25 = At<f64>(frame, 0x3C);
            f32 t25 = t24 * 0.5f;
            v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)), t21)), vdup_n_f32(0));
            v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0))), 1));
            f32 t28 = t25 + 0.0f;
            At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t22, 2);
            v4f t30 = vmaxq_f32(t27, t29);
            At<f32>(frame, 0x44) = vgetq_lane_f32(t30, 2);
            u64 t31 = (u64)(a1) + 0x6F0178ull;
            u64 v26 = At<u64>((void*)t31, 0x0);
            u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x20);
            v4f t32 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), t29);
            At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t32), 0);
            At<f32>((void*)t15, 0x0) = vgetq_lane_f32(t32, 2);
            if ((u32)v27 == 0) {
                m197 = 0x0;
                goto tail2;
            }
            u64 v28 = At<u64>((void*)v26, 0x28);
            u64 t33 = (u64)(v28 + (v27 << 4));
            u64 t34 = (u64)(v27 << 4);
            f32 m162;
            u32 m170;
            u64 l2 = v28;
            u64 l3 = t34;
            for (;;) {
                u64 v29 = At<u64>((void*)l2, 0x0);
                if (v29 == 0) {
                    goto tail6;
                } else {
                    u64 v30 = At<u64>((void*)v29, 0x10);
                    if (v30 != 0) {
                        u64 m147;
                        f32 m140;
                        f32 m135;
                        f32 m139;
                        u32 m141;
                        v4f l4 = t30;
                        f32 l5 = 0.0f;
                        f32 l6 = 3.4028234663852886e+38f;
                        f32 l7 = v10;
                        f32 l8 = 0.0f;
                        u64 l9 = 0x0;
                        u64 l10 = 0x2E8;
                        u64 l11 = l2;
                        u64 l12 = (u64)((u64)v29 + 0x10);
                        u64 l13 = v30;
                        for (;;) {
                            u64 t35 = (u64)((l13 != 0x0ull) ? (u64)((u64)l13 + 0xB0) : l12);
                            u64 v31 = At<u64>((void*)t35, 0x0);
                            u32 m23;
                            u64 m21;
                            u64 m22;
                            u64 m24;
                            if (v31 != 0) {
                                m23 = 0x0;
                                m21 = l11;
                                m22 = l12;
                                m24 = v31;
                            } else {
                                u32 m18;
                                u64 m16;
                                u64 m17;
                                u64 m19;
                                u64 l14 = l11;
                                for (;;) {
                                    if ((u8*)((u64)l14 + 0x10) == (u8*)t33) {
                                        m18 = 0x1;
                                        m16 = t33;
                                        m17 = l12;
                                        m19 = 0x0;
                                        break;
                                    } else {
                                        u64 v32 = At<u64>((void*)l14, 0x10);
                                        if (v32 == 0) {
                                            l14 = (u64)((u64)l14 + 0x10);
                                            continue;
                                        } else {
                                            u64 v33 = At<u64>((void*)v32, 0x10);
                                            if (v33 == 0) {
                                                l14 = (u64)((u64)l14 + 0x10);
                                                continue;
                                            } else {
                                                m18 = 0x0;
                                                m16 = (u64)((u64)l14 + 0x10);
                                                m17 = (u64)((u64)v32 + 0x10);
                                                m19 = v33;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m23 = m18;
                                m21 = m16;
                                m22 = m17;
                                m24 = m19;
                            }
                            u64 v34 = At<u64>((void*)l13, 0x30);
                            u64 v35 = self->mUnk30;
                            u64 v36 = At<u64>((void*)v35, 0x20);
                            u32 v37 = At<u32>((void*)v34, 0x8);
                            u32 v38 = (u64)(s32)At<u32>((void*)v35, 0x18);
                            u64 m28;
                            v4f m115;
                            f32 m117;
                            f32 m118;
                            f32 m121;
                            f32 m122;
                            u64 m129;
                            u64 m130;
                            u32 m123;
                            if ((u32)v38 == 0) {
                                m28 = v36;
                                goto tail7;
                            }
                            {
                                u64 t36 = (u64)((u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)(u32)l10);
                                u64 l15 = v36;
                                u64 l16 = t36;
                                for (;;) {
                                    u32 v39 = At<u32>((void*)l15, 0x0);
                                    if (v39 == v37) {
                                        m28 = l15;
                                        goto tail7;
                                    } else {
                                        u64 t37 = (u64)(l16 - 0x2E8ull);
                                        if (l16 != 0x2E8ull) {
                                            u64 nl15 = (u64)((u64)l15 + 0x2E8);
                                            u64 nl16 = t37;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m115 = l4;
                                m117 = l5;
                                m118 = l6;
                                m121 = l7;
                                m122 = l8;
                                m129 = l9;
                                m130 = l10;
                                m123 = 0x0;
                                goto tail8;
                            }
                            tail7:;
                            {
                                u64 t38 = (u64)(v36 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)(u32)l10);
                                v4f m97;
                                f32 m99;
                                f32 m100;
                                f32 m103;
                                f32 m104;
                                u64 m111;
                                u64 m112;
                                u32 m105;
                                if ((u8*)m28 == (u8*)t38) {
                                    m97 = l4;
                                    m99 = l5;
                                    m100 = l6;
                                    m103 = l7;
                                    m104 = l8;
                                    m111 = l9;
                                    m112 = l10;
                                    m105 = 0x0;
                                } else {
                                    v4f m79;
                                    f32 m81;
                                    f32 m82;
                                    f32 m85;
                                    f32 m86;
                                    u64 m93;
                                    u64 m94;
                                    u32 m87;
                                    if (m28 != 0) {
                                        u32 v40 = (u32)At<u8>((void*)m28, 0x2E5);
                                        At<u32>(frame, 0x0) = (u32)l9;
                                        f32 m62;
                                        f32 m64;
                                        f32 m65;
                                        f32 m68;
                                        f32 m69;
                                        u32 m76;
                                        u32 m52;
                                        u32 m70;
                                        if (v40 == 0) {
                                            m52 = 0x0;
                                            goto tail9;
                                        }
                                        {
                                            u32 r4 = Fn_71008243CC(l13, (frame + 0x30));
                                            if (!((((u32)r4 >> 0) & 1) != 0)) {
                                                m52 = r4;
                                                goto tail9;
                                            }
                                            At<u8>(frame, 0x2C) = 0x0;
                                            At<u8>(frame, 0x1C) = 0x0;
                                            u32 r5 = Fn_7100120998(l13, a1, (frame + 0x4), (frame + 0x20), (frame + 0x10));
                                            f32 m41;
                                            f32 m43;
                                            f32 m46;
                                            f32 m47;
                                            u32 m49;
                                            if ((((u32)r5 >> 0) & 1) == 0) {
                                                goto tail10;
                                            }
                                            {
                                                f32 v41 = At<f32>(frame, 0x20);
                                                f32 v42 = At<f32>(frame, 0x4);
                                                f32 t39 = v41 - v42;
                                                f32 v43 = At<f32>(frame, 0x28);
                                                f32 v44 = At<f32>(frame, 0xC);
                                                f32 t40 = v43 - v44;
                                                f32 t41 = __builtin_elementwise_fma(t39, t39, 0.0f);
                                                f32 t42 = __builtin_elementwise_fma(t40, t40, t41);
                                                if (!(t42 < l6)) {
                                                    goto tail10;
                                                }
                                                u64 v45 = At<u64>((void*)v34, 0x8);
                                                u64 v46 = At<u64>((void*)v34, 0x10);
                                                u32 v47 = At<u32>((void*)v34, 0x18);
                                                self->mUnk48 = v45;
                                                self->mUnk50 = v46;
                                                u32 v48 = (u32)At<u8>(frame, 0x2C);
                                                self->mUnk58 = v47;
                                                f32 m32;
                                                f32 m33;
                                                f32 m34;
                                                u32 m35;
                                                if (v48 != 0) {
                                                    f32 v49 = At<f32>(frame, 0x24);
                                                    u32 v50 = At<u32>(frame, 0x0);
                                                    u32 m31;
                                                    if (v50 != 0) {
                                                        u32 v51 = At<u32>(frame, 0x0);
                                                        m31 = v51;
                                                    } else {
                                                        m31 = 0x1;
                                                    }
                                                    m32 = v43;
                                                    m33 = v49;
                                                    m34 = v41;
                                                    m35 = m31;
                                                } else {
                                                    m32 = l5;
                                                    m33 = l7;
                                                    m34 = l8;
                                                    m35 = 0x0;
                                                }
                                                m41 = t42;
                                                m43 = m32;
                                                m46 = m33;
                                                m47 = m34;
                                                m49 = m35;
                                                goto tail11;
                                            }
                                            tail10:;
                                            {
                                                u32 v52 = At<u32>(frame, 0x0);
                                                m41 = l6;
                                                m43 = l5;
                                                m46 = l7;
                                                m47 = l8;
                                                m49 = v52;
                                            }
                                            tail11:;
                                            m62 = m41;
                                            m64 = m43;
                                            m65 = m41;
                                            m68 = m46;
                                            m69 = m47;
                                            m76 = m49;
                                            m70 = r5;
                                            goto tail12;
                                        }
                                        tail9:;
                                        {
                                            u32 v53 = At<u32>(frame, 0x0);
                                            m62 = 0.0f;
                                            m64 = l5;
                                            m65 = l6;
                                            m68 = l7;
                                            m69 = l8;
                                            m76 = v53;
                                            m70 = m52;
                                        }
                                        tail12:;
                                        m79 = vsetq_lane_f32(m62, vdupq_n_f32(0), 0);
                                        m81 = m64;
                                        m82 = m65;
                                        m85 = m68;
                                        m86 = m69;
                                        m93 = (u64)m76;
                                        m94 = 0x2E8;
                                        m87 = m70;
                                    } else {
                                        m79 = l4;
                                        m81 = l5;
                                        m82 = l6;
                                        m85 = l7;
                                        m86 = l8;
                                        m93 = l9;
                                        m94 = l10;
                                        m87 = 0x0;
                                    }
                                    m97 = m79;
                                    m99 = m81;
                                    m100 = m82;
                                    m103 = m85;
                                    m104 = m86;
                                    m111 = m93;
                                    m112 = m94;
                                    m105 = m87;
                                }
                                m115 = m97;
                                m117 = m99;
                                m118 = m100;
                                m121 = m103;
                                m122 = m104;
                                m129 = m111;
                                m130 = m112;
                                m123 = m105;
                            }
                            tail8:;
                            if (((m23 >> 0) & 1) == 0) {
                                v4f nl4 = m115;
                                f32 nl5 = m117;
                                f32 nl6 = m118;
                                f32 nl7 = m121;
                                f32 nl8 = m122;
                                u64 nl9 = m129;
                                u64 nl10 = m130;
                                u64 nl11 = m21;
                                u64 nl12 = m22;
                                u64 nl13 = m24;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m147 = m129;
                                m140 = m122;
                                m135 = m117;
                                m139 = m121;
                                m141 = m123;
                                break;
                            }
                        }
                        if ((u32)m147 == 0) {
                            m197 = m141;
                            goto tail2;
                        } else {
                            f32 v54 = At<f32>(frame, 0x4);
                            f32 v55 = At<f32>(frame, 0x8);
                            f32 t43 = m140 - v54;
                            f32 v56 = At<f32>(frame, 0xC);
                            f32 t44 = m135 - v56;
                            f32 t45 = t43 * t43;
                            f32 t46 = __builtin_elementwise_fma(t44, t44, t45);
                            f32 m156;
                            if (!(t46 > 0.0f)) {
                                m156 = 0.0f;
                            } else {
                                v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v57 = G_71013BF2E0;
                                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t47, 0);
                                v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                                v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
                                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                f32 t57 = t46 * vgetq_lane_f32(t56, 0);
                                m156 = t57;
                            }
                            f32 t58 = m139 - v55;
                            u32 v58 = (u32)self->mUnk110;
                            self->mUnk104 = m140;
                            self->mUnk108 = m139;
                            self->mUnk10C = m135;
                            if (!(v58 != 0)) {
                                self->mUnk110 = 0x1;
                            }
                            At<f32>(self, 0x124) = m156;
                            f32 v59 = G_71013BECC4;
                            f32 t59 = t58 + v59;
                            m162 = t59;
                            m170 = m141;
                            break;
                        }
                    } else {
                        goto tail6;
                    }
                }
                tail6:;
                {
                    u64 t60 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        u64 nl3 = t60;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m197 = 0x0;
                        goto tail2;
                    }
                }
            }
            m216 = m162;
            m228 = m170;
            goto tail14;
        }
    }
    tail2:;
    {
        At<u32>(self, 0x124) = 0x7F7FFFFF;
        m216 = -3.4028234663852886e+38f;
        m228 = m197;
    }
    tail14:;
    self->mUnk128 = m216;
    return m216;
}
