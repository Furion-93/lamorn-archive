// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: synth tools/synth/Ctor164C90.py (--real --no-step-in, stack argument set) 86/82 %, 0 different; notes only the
// frame address of the a1 vcall's pair (frame 0x10 larger) and s0-s3 left unset by the original at Fn_710016C08C;
// 4 of 4 breaks show as new notes.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u64 G_710182EFA0 __asm__("g_710182EFA0");
extern u64 G_710182EFA8 __asm__("g_710182EFA8");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_71000C4C80(u64, void*, u64) __asm__("Fn_71000C4C80");
void Fn_710013003C(void*, void*) __asm__("Fn_710013003C");
u64 Fn_710016C08C(void*, u64, f64, f32, f32, f32, f32) __asm__("Fn_710016C08C");
Floats4f Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
u64 Fn_ReserveHeapPair16(void*, u64) __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
Floats4f Fn_fn_71001651A0(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("fn_71001651A0");

struct Obj164C90 {
    u8 mPad0[0x5A8];
    u8 mUnk5A8;  // 0x5A8
    u8 mPad5A9[0x7];
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x4];
    u32 mUnk5B8;  // 0x5B8
    u8 mPad5BC[0x26C];
    u64 mUnk828;  // 0x828
    u32 mUnk830;  // 0x830
};

void Fn_7100164C90(Obj164C90* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u32 a7, u8* a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100164C90");

// 0x7100164C90
void Fn_7100164C90(Obj164C90* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u32 a7, u8* a8, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x180];
    Floats4f r0 = Fn_fn_71001651A0((u8*)a4 + 0x28, a5, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 r1 = ((u64 (*)(void*, u64))Fn_fn_71001651A0)((u8*)a4 + 0x250, a6);
    u64 v0 = At<u64>(a8, 0x8);
    u32 v1 = At<u32>(a4, 0x28);
    u32 m144;
    f32 m135;
    if (v0 == 0) {
        m144 = v1;
        m135 = JUNK_S(4);
    } else {
        u64 t0 = (u64)(s32)v1;
        u64 t1 = (u64)(v0 + t0);
        u32 v2 = (u32)At<u8>(a4, 0x2C);
        u32 m36;
        u64 m32;
        u64 m34;
        u64 m31;
        u64 m35;
        if (v2 != 0) {
            m36 = v2;
            m32 = t1;
            m34 = (u64)(u64)a8;
            m31 = r1;
            m35 = 0x0;
        } else {
            u32 m25;
            u64 m21;
            u64 m23;
            u64 m20;
            u64 m24;
            if (t1 >= 0x21ull) {
                At<void*>(frame, 0x38) = a8;  // warm 1
                At<u8>(a4, 0x2C) = 0x1;  // warm 1
                At<u64>(frame, 0x20) = t1;  // warm 1
                u64 r2 = Fn_ReserveHeapPair16((u8*)a4 + 0x238, t1);  // warm 1
                u64 v3 = (u64)(s32)At<u32>(a4, 0x30);  // warm 1
                u64 m11;  // warm 1
                u64 m14;  // warm 1
                if ((u32)v3 == 0) {  // warm 1
                    m11 = r2;  // warm 1
                    m14 = 0x0;  // warm 1
                } else {
                    u64 t2 = (u64)(v3 << 4);  // cold
                    u64 m4;  // cold
                    u64 m6;  // cold
                    u64 l0 = (u64)((u64)a4 + 0x34);  // cold
                    u64 l1 = t2;  // cold
                    for (;;) {  // cold
                        u64 r3 = Fn_710016C08C((u8*)a4 + 0x238, l0, 0.0, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                        u64 t3 = (u64)(l1 - 0x10ull);  // cold
                        if (l1 != 0x10ull) {  // cold
                            u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                            u64 nl1 = t3;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            continue;
                        } else {
                            m4 = r3;  // cold
                            m6 = t3;  // cold
                            break;
                        }
                    }
                    m11 = m4;  // cold
                    m14 = m6;  // cold
                }
                u64 v4 = At<u64>(a4, 0x240);  // cold
                At<u64>(a4, 0x248) = v4;  // cold
                u32 v5 = (u32)At<u8>(a4, 0x2C);  // cold
                u64 v6 = At<u64>(frame, 0x20);  // cold
                u64 v7 = At<u64>(frame, 0x38);  // cold
                m25 = v5;  // cold
                m21 = v6;  // cold
                m23 = v7;  // cold
                m20 = m11;  // cold
                m24 = m14;  // cold
            } else {
                m25 = v2;
                m21 = t1;
                m23 = (u64)(u64)a8;
                m20 = r1;
                m24 = 0x0;
            }
            m36 = m25;
            m32 = m21;
            m34 = m23;
            m31 = m20;
            m35 = m24;
        }
        u64 m42;
        if (m36 != 0) {
            u64 r4 = Fn_ReserveHeapPair16((u8*)a4 + 0x238, m32);  // cold
            u64 v8 = At<u64>(a4, 0x240);  // cold
            At<u64>(a4, 0x248) = v8;  // cold
            m42 = r4;  // cold
        } else {
            m42 = m31;
        }
        u64 v9 = At<u64>((void*)m34, 0x8);
        u32 m130;
        f32 m121;
        if (v9 == 0) {
            u32 v10 = At<u32>(a4, 0x28);  // cold
            m130 = v10;  // cold
            m121 = JUNK_S(4);  // cold
        } else {
            u64 v11 = At<u64>((void*)m34, 0x0);
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v12 = At<f64>(G_71013BF2E0, 0);
            u64 t5 = (u64)(v11 + (v9 << 3));
            u32 m117;
            f32 m107;
            f64 l2 = v12;
            v4f l3 = t4;
            u64 l4 = m42;
            u64 l5 = v11;
            u64 l6 = t5;
            u64 l7 = m35;
            u64 l8 = (u64)((u64)a4 + 0x34);
            for (;;) {
                u64 v13 = At<u64>((void*)l5, 0x0);
                f32 v14 = At<f32>((void*)v13, 0x78);
                f32 v15 = At<f32>((void*)v13, 0x7C);
                f32 t6 = v14 * v14;
                f32 t7 = __builtin_elementwise_fma(v15, v15, t6);
                f32 v16 = At<f32>((void*)v13, 0x80);
                f32 t8 = __builtin_elementwise_fma(v16, v16, t7);
                f32 m46;
                if (!(t8 > 0.0f)) {
                    m46 = 0.0f;  // cold
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), l3, 0);
                    v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(l2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    f32 t18 = t8 * vgetq_lane_f32(t17, 0);
                    m46 = t18;
                }
                f32 v17 = At<f32>((void*)v13, 0x54);
                f32 v18 = At<f32>((void*)v13, 0x64);
                At<f32>(frame, 0x50) = v17;
                At<f32>(frame, 0x54) = v18;
                f32 v19 = At<f32>((void*)v13, 0x74);
                u64 v20 = (u64)(s32)At<u32>(a4, 0x28);
                u32 v21 = (u32)At<u8>(a4, 0x2C);
                At<f32>(frame, 0x58) = v19;
                At<f32>(frame, 0x5C) = m46;
                u32 m89;
                f64 m77;
                u64 m88;
                v4f m82;
                f32 m78;
                f32 m79;
                f32 m80;
                f32 m81;
                u64 m85;
                u64 m86;
                u64 m83;
                u64 m87;
                if ((u32)(u64)((u64)v20 + 0x1) < 0x21u) {
                    m89 = v21;
                    m77 = l2;
                    m88 = l8;
                    m82 = l3;
                    m78 = m46;
                    m79 = v17;
                    m80 = v18;
                    m81 = v19;
                    m85 = l5;
                    m86 = l6;
                    m83 = l4;
                    m87 = l7;
                } else {
                    u32 m76;
                    f64 m64;
                    u64 m75;
                    v4f m69;
                    f32 m65;
                    f32 m66;
                    f32 m67;
                    f32 m68;
                    u64 m72;
                    u64 m73;
                    u64 m70;
                    u64 m74;
                    if (v21 == 0) {
                        At<u64>(frame, 0x8) = l5;  // cold
                        At<u64>(frame, 0x10) = l6;  // cold
                        At<u64>(frame, 0x18) = l8;  // cold
                        At<f64>(frame, 0x38) = l2;  // cold
                        At<u8>(a4, 0x2C) = 0x1;  // cold
                        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(l3), 0);  // cold
                        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(l3), 1);  // cold
                        Floats4f r5 = ((Floats4f (*)(void*, u64))Fn_ReserveHeapPair16)((u8*)a4 + 0x238, (u64)((u64)v20 + 0x1));  // cold
                        u64 xj5_0 = JUNK_X(0);  // cold
                        u64 v22 = (u64)(s32)At<u32>(a4, 0x30);  // cold
                        f32 m56;  // cold
                        f32 m57;  // cold
                        f32 m58;  // cold
                        u64 m59;  // cold
                        u64 m62;  // cold
                        if ((u32)v22 == 0) {  // cold
                            m56 = r5.f1;  // cold
                            m57 = r5.f2;  // cold
                            m58 = r5.f3;  // cold
                            m59 = xj5_0;  // cold
                            m62 = l7;  // cold
                        } else {
                            u64 v23 = At<u64>(frame, 0x18);  // cold
                            u64 t19 = (u64)(v22 << 4);  // cold
                            f32 m49;  // cold
                            f32 m50;  // cold
                            f32 m51;  // cold
                            u64 m52;  // cold
                            u64 m54;  // cold
                            u64 l9 = v23;  // cold
                            u64 l10 = t19;  // cold
                            for (;;) {  // cold
                                Floats4f r6 = ((Floats4f (*)(void*, u64))Fn_710016C08C)((u8*)a4 + 0x238, l9);  // cold
                                u64 xj6_0 = JUNK_X(0);  // cold
                                u64 t20 = (u64)(l10 - 0x10ull);  // cold
                                if (l10 != 0x10ull) {  // cold
                                    u64 nl9 = (u64)((u64)l9 + 0x10);  // cold
                                    u64 nl10 = t20;  // cold
                                    l9 = nl9;  // cold
                                    l10 = nl10;  // cold
                                    continue;
                                } else {
                                    m49 = r6.f1;  // cold
                                    m50 = r6.f2;  // cold
                                    m51 = r6.f3;  // cold
                                    m52 = xj6_0;  // cold
                                    m54 = t20;  // cold
                                    break;
                                }
                            }
                            m56 = m49;  // cold
                            m57 = m50;  // cold
                            m58 = m51;  // cold
                            m59 = m52;  // cold
                            m62 = m54;  // cold
                        }
                        u64 v24 = At<u64>(a4, 0x240);  // cold
                        At<u64>(a4, 0x248) = v24;  // cold
                        f64 v25 = At<f64>(frame, 0x38);  // cold
                        u64 v26 = At<u64>(frame, 0x20);  // cold
                        u64 v27 = At<u64>(frame, 0x28);  // cold
                        u32 v28 = (u32)At<u8>(a4, 0x2C);  // cold
                        u64 v29 = At<u64>(frame, 0x18);  // cold
                        u64 v30 = At<u64>(frame, 0x8);  // cold
                        u64 v31 = At<u64>(frame, 0x10);  // cold
                        m76 = v28;  // cold
                        m64 = v25;  // cold
                        m75 = v29;  // cold
                        m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));  // cold
                        m65 = m56;  // cold
                        m66 = m57;  // cold
                        m67 = m58;  // cold
                        m68 = JUNK_S(4);  // cold
                        m72 = v30;  // cold
                        m73 = v31;  // cold
                        m70 = m59;  // cold
                        m74 = m62;  // cold
                    } else {
                        m76 = v21;
                        m64 = l2;
                        m75 = l8;
                        m69 = l3;
                        m65 = m46;
                        m66 = v17;
                        m67 = v18;
                        m68 = v19;
                        m72 = l5;
                        m73 = l6;
                        m70 = l4;
                        m74 = l7;
                    }
                    m89 = m76;
                    m77 = m64;
                    m88 = m75;
                    m82 = m69;
                    m78 = m65;
                    m79 = m66;
                    m80 = m67;
                    m81 = m68;
                    m85 = m72;
                    m86 = m73;
                    m83 = m70;
                    m87 = m74;
                }
                f64 m90;
                v4f m95;
                u64 m96;
                u64 m100;
                u64 m101;
                f32 m94;
                if (m89 != 0) {
                    At<f64>(frame, 0x38) = m77;  // cold
                    At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m82), 0);  // cold
                    At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m82), 1);  // cold
                    u64 r7 = Fn_710016C08C((u8*)a4 + 0x238, (u64)(u64)(frame + 0x50), m77, m78, m79, m80, m81);  // cold
                    u64 v32 = At<u64>(frame, 0x20);  // cold
                    u64 v33 = At<u64>(frame, 0x28);  // cold
                    f64 v34 = At<f64>(frame, 0x38);  // cold
                    u64 v35 = At<u64>(a4, 0x240);  // cold
                    At<u64>(a4, 0x248) = v35;  // cold
                    m90 = v34;  // cold
                    m95 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33)));  // cold
                    m96 = r7;  // cold
                    m100 = m88;  // cold
                    m101 = m88;  // cold
                    m94 = JUNK_S(4);  // cold
                } else {
                    u64 v36 = (u64)(s32)At<u32>(a4, 0x30);
                    u64 t21 = (u64)(m88 + (v36 << 4));
                    u64 v37 = At<u64>(frame, 0x50);
                    u64 v38 = At<u64>(frame, 0x58);
                    At<u64>((void*)t21, 0x0) = v37;
                    At<u64>((void*)t21, 0x8) = v38;
                    u32 v39 = At<u32>(a4, 0x30);
                    u32 t22 = (u32)(v39 + 0x1u);
                    At<u32>(a4, 0x30) = t22;
                    m90 = m77;
                    m95 = m82;
                    m96 = m83;
                    m100 = m87;
                    m101 = m88;
                    m94 = m81;
                }
                u32 v40 = At<u32>(a4, 0x28);
                u32 t23 = (u32)(v40 + 0x1u);
                At<u32>(a4, 0x28) = t23;
                if ((u64)((u64)m85 + 0x8) != m86) {
                    f64 nl2 = m90;
                    v4f nl3 = m95;
                    u64 nl4 = m96;
                    u64 nl5 = (u64)((u64)m85 + 0x8);
                    u64 nl6 = m86;
                    u64 nl7 = m100;
                    u64 nl8 = m101;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m117 = t23;
                    m107 = m94;
                    break;
                }
            }
            m130 = m117;
            m121 = m107;
        }
        m144 = m130;
        m135 = m121;
    }
    u64 v41 = At<u64>(a2, 0x0);
    u32 v42 = At<u32>(a4, 0x250);
    u32 v43 = At<u32>((void*)v41, 0x0);
    u32 v44 = At<u32>((void*)v41, 0x4);
    u32 t24 = (u32)(v44 * v43);
    At<u32>(a4, 0x24) = v43;
    At<u32>(a4, 0x1C) = v42;
    At<u32>(a4, 0x20) = t24;
    u32 t25 = (u32)(((u32)a7 != 0x0u) ? 0x1u + 1 : 0x1u);
    At<u32>(a4, 0x14) = t25;
    At<u32>(a4, 0x18) = m144;
    u64 v45 = At<u64>(a2, 0x0);
    u64 t26 = (u64)(v45 + ((u64)(u32)(u32)a7 << 4));
    u64 v46 = At<u64>((void*)t26, 0x30);
    At<u64>(frame, 0x40) = v46;
    u64 v47 = At<u64>((void*)t26, 0x38);
    At<u64>(frame, 0x48) = v47;
    __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x168) = 0x0;
    At<void*>(frame, 0x170) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u64 v48 = At<u64>(frame, 0x40);
    if (v48 == 0) {
        At<u64>(frame, 0x50) = 0x0;  // cold
        At<u64>(frame, 0x58) = 0x0;  // cold
    } else {
        At<void*>(frame, 0x50) = (frame + 0x40);
        At<u64>(frame, 0x58) = 0x1;
    }
    u64 v49 = At<u64>(a1, 0x0);
    u64 v50 = At<u64>((void*)v49, 0x10);
    ((void (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32))v50)(a1, (frame + 0x50), (frame + 0x168), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m135, JUNK_S(5));
    u64 v51 = At<u64>(frame, 0x170);
    u32 m152;
    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m152 = t36;
    if ((s32)m152 <= (s32)0x0u) {
        u64 v52 = At<u64>(frame, 0x170);  // cold
        u64 v53 = At<u64>((void*)v52, 0x0);  // cold
        u64 v54 = At<u64>((void*)v53, 0x8);  // cold
        ((void (*)(u64))v54)(v52);  // cold
    }
    At<u8>(frame, 0x55) = 0x0;
    At<u16>(frame, 0x85) = 0xFFFF;
    At<u16>(frame, 0xF0) = 0xFF0F;
    u64 v55 = At<u64>(G_71013C2D30, 0);
    u64 v56 = At<u64>(G_71013C2D38, 0);
    At<u64>(frame, 0x64) = 0x0;
    At<u64>(frame, 0x6C) = 0x0;
    At<u64>(frame, 0x74) = 0x0;
    At<u64>(frame, 0x7C) = 0x0;
    At<u8>(frame, 0x84) = 0x0;
    At<u8>(frame, 0x87) = 0x0;
    At<u8>(frame, 0x54) = 0x0;
    At<u64>(frame, 0x13C) = v55;
    u32 v57 = At<u32>(G_7101825398, 0);
    At<u64>(frame, 0x144) = v56;
    At<u64>(frame, 0x14C) = 0x3F800000;
    At<u32>(frame, 0x154) = v57;
    u32 v58 = At<u32>(G_710182EFB0, 0);
    At<u32>(frame, 0x158) = v58;
    At<u64>(frame, 0x15C) = 0x3F80000000000000;
    At<u32>(frame, 0xA8) = 0x0;
    At<u32>(frame, 0xBC) = 0xFFFFFFFF;
    At<u32>(frame, 0x60) = 0x0;
    At<u32>(frame, 0x138) = 0x1;
    u64 v59 = G_710182EFA0;
    u64 v60 = G_710182EFA8;
    At<u32>(frame, 0xF4) = 0x0;
    At<u64>(frame, 0xAC) = v59;
    At<u64>(frame, 0xB4) = v60;
    At<u64>(frame, 0x88) = 0x1FFFFFFFF;
    At<u64>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x98) = 0x1;
    At<u64>(frame, 0xA0) = 0x100000000;
    At<u64>(frame, 0x58) = 0x100000000;
    At<u32>(frame, 0x50) = 0x20B;
    Floats4f r10 = Fn_RenderDrawContext_SetStates(self, (frame + 0x50));
    Fn_710013003C(self, a1);
    u64 v61 = At<u64>(G_71018238F8, 0);
    u64 v62 = At<u64>((void*)v61, 0x0);
    Fn_71000C4C80(v62, self, a3);
    self->mUnk828 = 0x0;
    self->mUnk830 = 0xFFFFFFFF;
    self->mUnk5B0 = 0x0;
    self->mUnk5B8 = 0x0;
    self->mUnk5A8 = 0x1;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x168) = 0x0;
    At<void*>(frame, 0x170) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u64 v63 = At<u64>(a1, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x10);
    u64 r13 = ((u64 (*)(void*, void*, void*))v64)(a1, (frame + 0x50), (frame + 0x168));
    u64 v65 = At<u64>(frame, 0x170);
    u32 m165;
    u32 t44 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m165 = t44;
    u64 m170;
    if ((s32)m165 <= (s32)0x0u) {
        u64 v66 = At<u64>(frame, 0x170);  // cold
        u64 v67 = At<u64>((void*)v66, 0x0);  // cold
        u64 v68 = At<u64>((void*)v67, 0x8);  // cold
        u64 r14 = ((u64 (*)(u64))v68)(v66);  // cold
        m170 = r14;  // cold
    } else {
        m170 = r13;
    }
    u64 v69 = At<u64>(frame, 0x48);
    u32 m176;
    u32 t48 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m176 = t48;
    u64 m181;
    if ((s32)m176 <= (s32)0x0u) {
        u64 v70 = At<u64>(frame, 0x48);  // cold
        u64 v71 = At<u64>((void*)v70, 0x0);  // cold
        u64 v72 = At<u64>((void*)v71, 0x8);  // cold
        u64 r15 = ((u64 (*)(u64))v72)(v70);  // cold
        m181 = r15;  // cold
    } else {
        m181 = m170;
    }
}
