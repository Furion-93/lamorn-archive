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

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE674[] __asm__("g_71013BE674") __attribute__((aligned(4)));
extern u8 G_71013BE768[] __asm__("g_71013BE768") __attribute__((aligned(8)));
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013D63A8[] __asm__("g_71013D63A8") __attribute__((aligned(8)));
Pair2 Fn_71006885B4(void*, u64, u64, void*) __asm__("Fn_71006885B4");
u64 Fn_7100688964(void*, u64) __asm__("Fn_7100688964");
u64 Fn_71006889DC(void*, u64, f32) __asm__("Fn_71006889DC");
u64 Fn_7100688F80(u64, u64) __asm__("Fn_7100688F80");
u64 Fn_7100688FC0(void*, u64, void*) __asm__("Fn_7100688FC0");
u64 Fn_7100689388(void*, u64) __asm__("Fn_7100689388");
u64 Fn_7100AA1BD4(void*, u64, u64) __asm__("Fn_7100AA1BD4");
u64 Fn_FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
u64 Fn_RayAA1A70_Intersect(void*, void*, void*) __asm__("_ZNK9RayAA1A709IntersectERK12SphereAA1A70Pf");
u64 Fn_RayCylinder47A780(void*, void*, void*) __asm__("_Z17RayCylinder47A780PK9Ray47A780PK14Cylinder47A780Pf");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj687B00 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF8];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x10];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x4];
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0x94];
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0xC];
    u8 mUnk1F4;  // 0x1F4
    u8 mPad1F5[0x3];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0xC];
    f32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    f32 mUnk210;  // 0x210
    u8 mPad214[0x4];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x4];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x5C];
    u64 mUnk280;  // 0x280
    u8 mUnk288;  // 0x288
    u8 mPad289[0x17];
    u8 mUnk2A0;  // 0x2A0
    u8 mPad2A1[0x4BF];
    u8 mUnk760;  // 0x760
    u8 mUnk761;  // 0x761
};

u64 Fn_7100687B00(Obj687B00* self, u8* a1) __asm__("Fn_7100687B00");

// M: synth states tools/synth/Evade687B00.py (--real --no-step-in) REAL-EQUAL 99 %. The one break not caught
// is neutral: the sphere test writes its t on every hit, so its start value 2.0 is never read.
// 0x7100687B00
u64 Fn_7100687B00(Obj687B00* self, u8* a1) {
    alignas(4) u8 locC[0x74];
    alignas(16) u8 loc80[0x28];
    alignas(8) u8 locA8[0x68];
    u32 v0 = self->mUnk14C;
    self->mUnk1E4 = 0xFFFFFFFF;
    self->mUnk1F8 = 0xFFFFFFFF;
    self->mUnk218 = 0xFFFFFFFF;
    self->mUnk1F4 = 0x0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    self->mUnk288 = 0x0;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x120);
    u64 m532;
    if ((u32)(v4 + 0x1u) == 0) {
        m532 = r0;
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u64 m498;
        if (v5 == 0) {
            m498 = r0;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 m464;
            if (v6 != v4) {
                m464 = r0;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 0x6u);
                u64 m430;
                if (t6 != 0x2u) {
                    m430 = r0;
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x20);
                    u64 m396;
                    if (v8 == 0) {
                        m396 = r0;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t7 = (u32)(v9 & 0xF8u);
                        u32 v10 = (u32)self->mUnk2A0;
                        u64 m362;
                        if ((t7 == 0xD8u) ? v10 != 0x0u : 1) {
                            m362 = r0;
                        } else {
                            u32 v11 = (u32)self->mUnk760;
                            u32 v12 = (u32)self->mUnk761;
                            At<u32>(locC, 0x60) = v12;
                            u32 t8 = (u32)(v12 | v11);
                            u64 m328;
                            if (t8 == 0) {
                                m328 = r0;
                            } else {
                                u32 v13 = self->mUnk144;
                                u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
                                u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                                u64 v14 = At<u64>((void*)t11, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x10);
                                Floats4f r1 = ((Floats4f (*)(u64))v16)(v14);
                                u64 xj1_0 = JUNK_X(0);
                                u64 v17 = self->mUnk20;
                                u32 v18 = At<u32>((void*)v14, 0xD8);
                                u64 v19 = At<u64>((void*)v17, 0x38);
                                f32 v20 = At<f32>((void*)v19, 0x8);
                                f32 v21 = At<f32>((void*)v19, 0x28);
                                At<u64>(locC, 0x64) = v19;
                                u64 m294;
                                if (v18 == 0x5u) {
                                    goto tail0;
                                }
                                {
                                    if (!(v20 == 0.0f)) {
                                        goto tail0;
                                    }
                                    if (!(v21 == 0.0f)) {
                                        goto tail0;
                                    }
                                    m294 = xj1_0;
                                    goto tail2;
                                }
                                tail0:;
                                {
                                    u32 v22 = self->mUnk130;
                                    u64 m4;
                                    u64 m5;
                                    u64 m26;
                                    u64 m28;
                                    if (!((u32)(v22 + 0x1u) == 0)) {
                                        m4 = (u64)v22;
                                        m5 = v17;
                                        goto tail3;
                                    }
                                    {
                                        u64 v23 = At<u64>((void*)v17, 0x90);
                                        u32 v24 = At<u32>((void*)v23, 0xC);
                                        Pair2 p2 = Fn_71006885B4(a1, v17, (u64)v24, (u8*)self + 0x1BC);
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        self->mUnk130 = (u32)r2;
                                        if ((u32)((u32)r2 + 0x1u) != 0) {
                                            m4 = r2;
                                            m5 = y2;
                                            goto tail3;
                                        } else {
                                            goto tail4;
                                        }
                                        tail4:;
                                        {
                                        }
                                        m26 = r2;
                                        m28 = 0x0;
                                        goto tail6;
                                    }
                                    tail3:;
                                    {
                                        u32 t12 = (u32)((u32)m4 & 0x1FFFFu);
                                        u64 t13 = (u64)(((u64)t12 & 0xFFFFFFFF) << 4);
                                        u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
                                        u64 v25 = At<u64>((void*)t14, 0x0);
                                        u64 m11;
                                        u64 m18;
                                        u64 m20;
                                        if (v25 == 0) {
                                            m11 = m4;
                                            goto tail7;
                                        }
                                        {
                                            u32 v26 = At<u32>((void*)v25, 0x18);
                                            if (v26 != (u32)m4) {
                                                m11 = m4;
                                                goto tail7;
                                            }
                                            u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                            u32 t15 = (u32)(v27 & 0x6u);
                                            if (t15 != 0x2u) {
                                                m11 = m4;
                                                goto tail7;
                                            }
                                            u64 v28 = At<u64>((void*)v25, 0x0);
                                            u64 v29 = At<u64>((void*)v28, 0x10);
                                            u64 r3 = ((u64 (*)(u64, u64))v29)(v25, m5);
                                            if ((u32)r3 != 0xA2EF0D7Cu) {
                                                m11 = r3;
                                                goto tail7;
                                            }
                                            m18 = r3;
                                            m20 = v25;
                                            goto tail9;
                                        }
                                        tail7:;
                                        {
                                            m18 = m11;
                                            m20 = 0x0;
                                        }
                                        tail9:;
                                        m26 = m18;
                                        m28 = m20;
                                    }
                                    tail6:;
                                    u64 v30 = At<u64>(a1, 0x6F0178);
                                    At<u32>(locA8, 0x5C) = 0x3F860A92;
                                    At<void*>(locC, 0x44) = (u8*)a1 + 0x6F0178;
                                    u64 v31 = (u64)(s32)At<u32>((void*)v30, 0xA0);
                                    u64 m263;
                                    if ((u32)v31 == 0) {
                                        m263 = m26;
                                    } else {
                                        u64 v32 = At<u64>((void*)v30, 0xA8);
                                        At<void*>(locC, 0x3C) = (u8*)self + 0x1E4;
                                        u64 t16 = (u64)&((Stride<16>*)(v32))[v31];
                                        u64 t17 = (u64)(v31 << 4);
                                        At<u64>(locC, 0x4C) = t16;
                                        u64 m232;
                                        u64 l0 = v32;
                                        u64 l1 = t17;
                                        for (;;) {
                                            u64 v33 = At<u64>((void*)l0, 0x0);
                                            if (v33 == 0) {
                                                goto tail10;
                                            } else {
                                                u64 v34 = At<u64>((void*)v33, 0x10);
                                                if (v34 != 0) {
                                                    At<void*>(locC, 0x54) = (u8*)v33 + 0x10;
                                                    At<void*>(locC, 0x4) = (u8*)self + 0x1E8;
                                                    f32 v35 = At<f32>(G_71013BEA00, 0);
                                                    f32 v36 = At<f32>(G_71013BE960, 0);
                                                    At<void*>(locC, 0x24) = (locA8 + 0x2C);
                                                    At<f32>(locC, 0x2C) = v36;
                                                    v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                    At<u64>(locC, 0x14) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
                                                    At<u64>(locC, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
                                                    f64 v37 = At<f64>(G_71013BF2E0, 0);
                                                    At<f64>(locC, 0xC) = v37;
                                                    f32 t19 = __builtin_elementwise_fma(v20, v20, 0.0f);
                                                    f32 t20 = __builtin_elementwise_fma(v21, v21, t19);
                                                    At<f32>(locC, 0x34) = t20;
                                                    f32 v38 = At<f32>(G_71013BE768, 0);
                                                    At<f32>(locC, 0x30) = v38;
                                                    u64 m202;
                                                    f32 l2 = v38;
                                                    u64 l3 = m26;
                                                    u64 l4 = (u64)v18;
                                                    u64 l5 = v34;
                                                    u64 l6 = (u64)(u64)a1;
                                                    u64 l7 = l0;
                                                    u64 l8 = (u64)v11;
                                                    u64 l9 = 0xFFFFFFFF;
                                                    for (;;) {
                                                        u64 v39 = At<u64>(locC, 0x54);
                                                        u64 t21 = (u64)((l5 != 0x0ull) ? (u64)((u64)l5 + 0x40) : v39);
                                                        u64 v40 = At<u64>((void*)t21, 0x0);
                                                        u64 m34;
                                                        u64 m35;
                                                        if (v40 == 0) {
                                                            u64 v41 = At<u64>(locC, 0x4C);
                                                            u64 m31;
                                                            u64 m32;
                                                            u64 l10 = (u64)((u64)l7 + 0x10);
                                                            for (;;) {
                                                                if ((u8*)l10 == (u8*)v41) {
                                                                    At<u32>(locC, 0x70) = 0x1;
                                                                    m31 = 0x0;
                                                                    m32 = v41;
                                                                    break;
                                                                } else {
                                                                    u64 v42 = At<u64>((void*)l10, 0x0);
                                                                    if (v42 == 0) {
                                                                        goto tail11;
                                                                    } else {
                                                                        u64 v43 = At<u64>((void*)v42, 0x10);
                                                                        if (v43 != 0) {
                                                                            At<u32>(locC, 0x70) = 0x0;
                                                                            At<void*>(locC, 0x54) = (u8*)v42 + 0x10;
                                                                            m31 = v43;
                                                                            m32 = l10;
                                                                            break;
                                                                        } else {
                                                                            goto tail11;
                                                                        }
                                                                    }
                                                                    tail11:;
                                                                    {
                                                                        l10 = (u64)((u64)l10 + 0x10);
                                                                        continue;
                                                                    }
                                                                }
                                                            }
                                                            m34 = m31;
                                                            m35 = m32;
                                                        } else {
                                                            At<u32>(locC, 0x70) = 0x0;
                                                            m34 = v40;
                                                            m35 = l7;
                                                        }
                                                        u64 v44 = At<u64>((void*)l5, 0x0);
                                                        u64 v45 = At<u64>((void*)v44, 0xF8);
                                                        u64 r4 = ((u64 (*)(u64, u64, f32))v45)(l5, JUNK_X(1), l2);
                                                        u64 m176;
                                                        u64 m182;
                                                        u64 m183;
                                                        u64 m184;
                                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                                            m176 = r4;
                                                            m182 = l4;
                                                            m183 = l8;
                                                            m184 = l9;
                                                            goto tail13;
                                                        } else {
                                                            u64 v46 = At<u64>((void*)l5, 0x20);
                                                            At<u32>(locA8, 0x54) = 0x0;
                                                            u64 v47 = At<u64>(locC, 0x64);
                                                            u64 v48 = At<u64>((void*)v46, 0x38);
                                                            f32 v49 = At<f32>((void*)v47, 0xC);
                                                            f32 v50 = At<f32>((void*)v47, 0x2C);
                                                            f32 v51 = At<f32>((void*)v47, 0x1C);
                                                            f32 v52 = At<f32>((void*)v48, 0x3C);
                                                            f32 v53 = At<f32>((void*)v48, 0x40);
                                                            f32 t22 = v52 - v49;
                                                            f32 v54 = At<f32>((void*)v48, 0x44);
                                                            f32 t23 = v54 - v50;
                                                            At<f32>(locA8, 0x50) = t22;
                                                            At<f32>(locA8, 0x58) = t23;
                                                            u64 v55 = At<u64>((void*)l5, 0x0);
                                                            u64 v56 = At<u64>((void*)v55, 0xD8);
                                                            u64 r5 = ((u64 (*)(u64, f32, f32, f32))v56)(l5, v54, v50, v52);
                                                            if (r5 == 0) {
                                                                m176 = r5;
                                                                m182 = l4;
                                                                m183 = l8;
                                                                m184 = l9;
                                                                goto tail13;
                                                            } else {
                                                                f32 t24 = v53 - v51;
                                                                f32 t25 = t24 * t24;
                                                                f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
                                                                f32 t27 = __builtin_elementwise_fma(t23, t23, t26);
                                                                if ((u32)l8 != 0) {
                                                                    u32 v57 = At<u32>((void*)r5, 0x8C);
                                                                    u32 v58 = At<u32>(G_71013D63A8, 0);
                                                                    if (v57 != v58) {
                                                                        goto tail15;
                                                                    } else {
                                                                        f32 v59 = self->mUnk208;
                                                                        if (v59 > 0.0f) {
                                                                            m176 = r5;
                                                                            m182 = l4;
                                                                            m183 = l8;
                                                                            m184 = l9;
                                                                            goto tail13;
                                                                        } else {
                                                                            u64 v60 = At<u64>((void*)l5, 0x0);
                                                                            u64 v61 = At<u64>((void*)v60, 0x120);
                                                                            f32 r6 = ((f32 (*)(u64, f32, f32))v61)(l5, v59, t26);
                                                                            u64 xj6_0 = JUNK_X(0);
                                                                            if (t27 < 42.25f) {
                                                                                m176 = xj6_0;
                                                                                m182 = l4;
                                                                                m183 = l8;
                                                                                m184 = l9;
                                                                                goto tail13;
                                                                            } else {
                                                                                f32 v62 = At<f32>(G_71013BE918, 0);
                                                                                if (r6 < v62) {
                                                                                    m176 = xj6_0;
                                                                                    m182 = l4;
                                                                                    m183 = l8;
                                                                                    m184 = l9;
                                                                                    goto tail13;
                                                                                } else {
                                                                                    f32 m39;
                                                                                    if ((u32)l4 == 0x5u) {
                                                                                        m39 = v62;
                                                                                        goto tail16;
                                                                                    } else {
                                                                                        At<f32>(locA8, 0x0) = v20;
                                                                                        At<u32>(locA8, 0x4) = 0x0;
                                                                                        At<f32>(locA8, 0x8) = v21;
                                                                                        u64 r7 = Fn_WithinAngle((locA8 + 0x50), (locA8 + 0x0), (locA8 + 0x5C));
                                                                                        if ((((u32)r7 >> 0) & 1) == 0) {
                                                                                            m176 = r7;
                                                                                            m182 = l4;
                                                                                            m183 = l8;
                                                                                            m184 = l9;
                                                                                            goto tail13;
                                                                                        } else {
                                                                                            m39 = 0.0f;
                                                                                            goto tail16;
                                                                                        }
                                                                                    }
                                                                                    tail16:;
                                                                                    {
                                                                                        if (m28 == 0) {
                                                                                            goto tail18;
                                                                                        } else {
                                                                                            u32 v63 = At<u32>((void*)l5, 0x18);
                                                                                            u64 r8 = Fn_7100688F80(m28, (u64)v63);
                                                                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                                                                m176 = r8;
                                                                                                m182 = l4;
                                                                                                m183 = l8;
                                                                                                m184 = l9;
                                                                                                goto tail13;
                                                                                            } else {
                                                                                                goto tail18;
                                                                                            }
                                                                                        }
                                                                                        tail18:;
                                                                                        {
                                                                                            u64 v64 = At<u64>((void*)l5, 0x0);
                                                                                            u64 v65 = At<u64>((void*)v64, 0x70);
                                                                                            u64 r9 = ((u64 (*)(u64, f32, f32))v65)(l5, JUNK_S(0), m39);
                                                                                            u64 r10 = Fn_FindEntityRecord556F30(r9, l6);
                                                                                            if (r10 == 0) {
                                                                                                m176 = r10;
                                                                                                m182 = l4;
                                                                                                m183 = l8;
                                                                                                m184 = l9;
                                                                                                goto tail13;
                                                                                            } else {
                                                                                                u64 v66 = At<u64>((void*)l5, 0x20);
                                                                                                f32 v67 = At<f32>((void*)r10, 0x84);
                                                                                                f32 v68 = At<f32>((void*)r10, 0x88);
                                                                                                f32 t28 = v68 + v68;
                                                                                                u64 v69 = At<u64>((void*)v66, 0x38);
                                                                                                f32 v70 = At<f32>((void*)r10, 0x8C);
                                                                                                f32 t29 = v67 + v67;
                                                                                                f32 t30 = v70 + v70;
                                                                                                u32 v71 = At<u32>((void*)v69, 0x44);
                                                                                                u64 v72 = At<u64>((void*)v69, 0x3C);
                                                                                                At<u64>(locA8, 0x40) = v72;
                                                                                                At<u32>(locA8, 0x48) = v71;
                                                                                                f32 v73 = At<f32>(locA8, 0x40);
                                                                                                f32 v74 = At<f32>(locA8, 0x44);
                                                                                                f32 t31 = t28 + v74;
                                                                                                f32 v75 = At<f32>(locA8, 0x48);
                                                                                                f32 t32 = t29 + v73;
                                                                                                f32 t33 = t30 + v75;
                                                                                                At<f32>(locA8, 0x34) = t32;
                                                                                                At<f32>(locA8, 0x38) = t31;
                                                                                                f32 t34 = t32 - v73;
                                                                                                At<f32>(locA8, 0x3C) = t33;
                                                                                                u32 t35 = __builtin_bit_cast(u32, t34);
                                                                                                if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                                                                                                    m176 = r10;
                                                                                                    m182 = l4;
                                                                                                    m183 = l8;
                                                                                                    m184 = l9;
                                                                                                    goto tail13;
                                                                                                } else {
                                                                                                    f32 t36 = t31 - v74;
                                                                                                    u32 t37 = __builtin_bit_cast(u32, t36);
                                                                                                    if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                                                                                                        m176 = r10;
                                                                                                        m182 = l4;
                                                                                                        m183 = l8;
                                                                                                        m184 = l9;
                                                                                                        goto tail13;
                                                                                                    } else {
                                                                                                        f32 t38 = t33 - v75;
                                                                                                        u32 t39 = __builtin_bit_cast(u32, t38);
                                                                                                        if ((u32)(0x7F800000u & (u32)~t39) == 0) {
                                                                                                            m176 = r10;
                                                                                                            m182 = l4;
                                                                                                            m183 = l8;
                                                                                                            m184 = l9;
                                                                                                            goto tail13;
                                                                                                        } else {
                                                                                                            f32 t40 = t36 * t36;
                                                                                                            f32 t41 = __builtin_elementwise_fma(t34, t34, t40);
                                                                                                            f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
                                                                                                            f32 v76 = At<f32>(locC, 0x2C);
                                                                                                            if (!(t42 >= v76)) {
                                                                                                                m176 = r10;
                                                                                                                m182 = l4;
                                                                                                                m183 = l8;
                                                                                                                m184 = l9;
                                                                                                                goto tail13;
                                                                                                            } else {
                                                                                                                Fn_InitSoundSegment((locA8 + 0x0), (locA8 + 0x40), (locA8 + 0x34));
                                                                                                                u64 v77 = self->mUnk20;
                                                                                                                u64 v78 = At<u64>((void*)v77, 0x38);
                                                                                                                u64 v79 = At<u64>((void*)v78, 0x3C);
                                                                                                                u32 v80 = At<u32>((void*)v78, 0x44);
                                                                                                                At<u64>(loc80, 0x0) = v79;
                                                                                                                At<u32>(loc80, 0x8) = v80;
                                                                                                                At<u32>(loc80, 0xC) = 0x40400000;
                                                                                                                At<u32>(loc80, 0x24) = 0x40000000;
                                                                                                                u64 r12 = Fn_RayAA1A70_Intersect((locA8 + 0x0), (loc80 + 0x0), (loc80 + 0x24));
                                                                                                                if ((u32)r12 == 0) {
                                                                                                                    m176 = r12;
                                                                                                                    m182 = l4;
                                                                                                                    m183 = l8;
                                                                                                                    m184 = l9;
                                                                                                                    goto tail13;
                                                                                                                } else {
                                                                                                                    f32 t43 = v67 * v67;
                                                                                                                    f32 t44 = __builtin_elementwise_fma(v68, v68, t43);
                                                                                                                    f32 t45 = __builtin_elementwise_fma(v70, v70, t44);
                                                                                                                    f32 m48;
                                                                                                                    if (!(t45 > 0.0f)) {
                                                                                                                        m48 = 0.0f;
                                                                                                                    } else {
                                                                                                                        u64 v81 = At<u64>(locC, 0x14);
                                                                                                                        u64 v82 = At<u64>(locC, 0x1C);
                                                                                                                        f64 v83 = At<f64>(locC, 0xC);
                                                                                                                        v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), 0);
                                                                                                                        v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                        v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                                                                                                                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                                                                                                        v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                                                                                                        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                                                                                                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                                                                                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                                                                                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                                                                                                        f32 t55 = t45 * vgetq_lane_f32(t54, 0);
                                                                                                                        m48 = t55;
                                                                                                                    }
                                                                                                                    f32 v84 = At<f32>(loc80, 0x24);
                                                                                                                    f32 t56 = v84 / m48;
                                                                                                                    f32 v85 = At<f32>(G_71013BE674, 0);
                                                                                                                    if (t56 < v85) {
                                                                                                                        m176 = r12;
                                                                                                                        m182 = l4;
                                                                                                                        m183 = l8;
                                                                                                                        m184 = l9;
                                                                                                                        goto tail13;
                                                                                                                    } else {
                                                                                                                        u64 r13 = Fn_7100689388(self, l6);
                                                                                                                        if ((((u32)r13 >> 0) & 1) == 0) {
                                                                                                                            m202 = r13;
                                                                                                                            break;
                                                                                                                        } else {
                                                                                                                            u32 v86 = At<u32>((void*)l5, 0x18);
                                                                                                                            self->mUnk1F8 = (u32)l9;
                                                                                                                            self->mUnk1E4 = v86;
                                                                                                                            u32 v87 = (u32)self->mUnk1F4;
                                                                                                                            u64 v88 = At<u64>(locA8, 0x50);
                                                                                                                            u64 v89 = At<u64>(locC, 0x4);
                                                                                                                            u32 v90 = At<u32>(locA8, 0x58);
                                                                                                                            At<u64>((void*)v89, 0x0) = v88;
                                                                                                                            At<u32>((void*)v89, 0x8) = v90;
                                                                                                                            if (!(v87 != 0)) {
                                                                                                                                self->mUnk1F4 = 0x1;
                                                                                                                            }
                                                                                                                            u64 v91 = At<u64>(locC, 0x3C);
                                                                                                                            u64 r14 = Fn_7100AA1BD4(self, l6, v91);
                                                                                                                            m202 = r14;
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto tail15;
                                                                }
                                                                tail15:;
                                                                {
                                                                    u32 v92 = At<u32>(locC, 0x60);
                                                                    if (v92 == 0) {
                                                                        m176 = r5;
                                                                        m182 = l4;
                                                                        m183 = l8;
                                                                        m184 = l9;
                                                                        goto tail13;
                                                                    } else {
                                                                        u32 v93 = At<u32>((void*)r5, 0x8C);
                                                                        u32 v94 = At<u32>(G_71013D63A8, 0x14);
                                                                        u32 m82;
                                                                        if (v93 == v94) {
                                                                            m82 = 0x0;
                                                                        } else {
                                                                            u32 v95 = At<u32>(G_71013D63A8, 0x28);
                                                                            u32 m79;
                                                                            if (v93 == v95) {
                                                                                m79 = 0x0;
                                                                            } else {
                                                                                u32 v96 = At<u32>(G_71013D63A8, 0x3C);
                                                                                u32 m76;
                                                                                if (v93 == v96) {
                                                                                    m76 = 0x0;
                                                                                } else {
                                                                                    u32 v97 = At<u32>(G_71013D63A8, 0x50);
                                                                                    u32 m73;
                                                                                    if (v93 == v97) {
                                                                                        m73 = 0x0;
                                                                                    } else {
                                                                                        u32 v98 = At<u32>(G_71013D63A8, 0x64);
                                                                                        u32 m70;
                                                                                        if (v93 == v98) {
                                                                                            m70 = 0x0;
                                                                                        } else {
                                                                                            u32 v99 = At<u32>(G_71013D63A8, 0x78);
                                                                                            u32 m67;
                                                                                            if (v93 == v99) {
                                                                                                m67 = 0x0;
                                                                                            } else {
                                                                                                u32 v100 = At<u32>(G_71013D63A8, 0x8C);
                                                                                                u32 m64;
                                                                                                if (v93 == v100) {
                                                                                                    m64 = 0x0;
                                                                                                } else {
                                                                                                    u32 v101 = At<u32>(G_71013D63A8, 0xA0);
                                                                                                    u32 m61;
                                                                                                    if (v93 == v101) {
                                                                                                        m61 = 0x0;
                                                                                                    } else {
                                                                                                        u32 v102 = At<u32>(G_71013D63A8, 0xB4);
                                                                                                        u32 m58;
                                                                                                        if (v93 == v102) {
                                                                                                            m58 = 0x0;
                                                                                                        } else {
                                                                                                            u32 v103 = At<u32>(G_71013D63A8, 0xDC);
                                                                                                            u32 m55;
                                                                                                            if (v93 == v103) {
                                                                                                                m55 = 0x2;
                                                                                                            } else {
                                                                                                                u32 v104 = At<u32>(G_71013D63A8, 0xF0);
                                                                                                                u32 m52;
                                                                                                                if (v93 == v104) {
                                                                                                                    m52 = 0x2;
                                                                                                                } else {
                                                                                                                    u32 v105 = At<u32>(G_71013D63A8, 0xC8);
                                                                                                                    u32 t57 = (u32)((v93 != v105) ? -0x1u : 0x1u);
                                                                                                                    m52 = t57;
                                                                                                                }
                                                                                                                m55 = m52;
                                                                                                            }
                                                                                                            m58 = m55;
                                                                                                        }
                                                                                                        m61 = m58;
                                                                                                    }
                                                                                                    m64 = m61;
                                                                                                }
                                                                                                m67 = m64;
                                                                                            }
                                                                                            m70 = m67;
                                                                                        }
                                                                                        m73 = m70;
                                                                                    }
                                                                                    m76 = m73;
                                                                                }
                                                                                m79 = m76;
                                                                            }
                                                                            m82 = m79;
                                                                        }
                                                                        At<u32>(locC, 0x38) = m82;
                                                                        if ((u32)(m82 + 0x1u) == 0) {
                                                                            m176 = r5;
                                                                            m182 = l4;
                                                                            m183 = l8;
                                                                            m184 = l9;
                                                                            goto tail13;
                                                                        } else {
                                                                            f32 v106 = self->mUnk210;
                                                                            if (!(v106 > 0.0f)) {
                                                                                f32 m85;
                                                                                if (m28 == 0) {
                                                                                    m85 = v106;
                                                                                    goto tail21;
                                                                                } else {
                                                                                    f32 v107 = At<f32>((void*)m28, 0x8B0);
                                                                                    if (v107 > 0.0f) {
                                                                                        m176 = r5;
                                                                                        m182 = l4;
                                                                                        m183 = l8;
                                                                                        m184 = l9;
                                                                                        goto tail13;
                                                                                    } else {
                                                                                        m85 = v107;
                                                                                        goto tail21;
                                                                                    }
                                                                                }
                                                                                tail21:;
                                                                                {
                                                                                    u64 v108 = At<u64>((void*)l5, 0x0);
                                                                                    u64 v109 = At<u64>((void*)v108, 0x120);
                                                                                    f32 r15 = ((f32 (*)(u64, f32, f32))v109)(l5, m85, t26);
                                                                                    u64 xj15_0 = JUNK_X(0);
                                                                                    if (t27 < 36.0f) {
                                                                                        m176 = xj15_0;
                                                                                        m182 = l4;
                                                                                        m183 = l8;
                                                                                        m184 = l9;
                                                                                        goto tail13;
                                                                                    } else {
                                                                                        if (r15 < v35) {
                                                                                            m176 = xj15_0;
                                                                                            m182 = l4;
                                                                                            m183 = l8;
                                                                                            m184 = l9;
                                                                                            goto tail13;
                                                                                        } else {
                                                                                            f32 m87;
                                                                                            f32 m90;
                                                                                            u64 m93;
                                                                                            u64 m91;
                                                                                            u64 m94;
                                                                                            u64 m95;
                                                                                            if ((u32)l4 == 0x5u) {
                                                                                                m87 = 36.0f;
                                                                                                m90 = 0.0f;
                                                                                                m93 = l4;
                                                                                                m91 = xj15_0;
                                                                                                m94 = l8;
                                                                                                m95 = l9;
                                                                                                goto tail23;
                                                                                            } else {
                                                                                                u32 v110 = self->mUnk144;
                                                                                                At<u32>(locC, 0x0) = (u32)l8;
                                                                                                u64 t58 = (u64)((u64)v110 & 0x1FFFFull);
                                                                                                u64 t60 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t58];
                                                                                                u64 v111 = At<u64>((void*)t60, 0x0);
                                                                                                u64 v112 = At<u64>((void*)v111, 0x0);
                                                                                                u64 v113 = At<u64>((void*)v112, 0x10);
                                                                                                u64 r16 = ((u64 (*)(u64, f32, f32))v113)(v111, r15, 36.0f);
                                                                                                u32 v114 = At<u32>((void*)v111, 0xD8);
                                                                                                u32 v115 = At<u32>(locC, 0x0);
                                                                                                if (v114 != 0) {
                                                                                                    m176 = r16;
                                                                                                    m182 = (u64)(u32)l4;
                                                                                                    m183 = (u64)v115;
                                                                                                    m184 = (u64)(u32)l9;
                                                                                                    goto tail13;
                                                                                                } else {
                                                                                                    f32 t61 = __builtin_elementwise_fma(t22, v20, 0.0f);
                                                                                                    f32 v116 = At<f32>(locC, 0x30);
                                                                                                    f32 t62 = __builtin_elementwise_fma(t23, v21, t61);
                                                                                                    f32 t63 = t62 * t62;
                                                                                                    f32 t64 = -(t62 * t62);
                                                                                                    f32 t65 = (t62 >= 0.0f) ? t63 : t64;
                                                                                                    f32 t66 = __builtin_elementwise_fma(t22, t22, 0.0f);
                                                                                                    f32 t67 = __builtin_elementwise_fma(t23, t23, t66);
                                                                                                    f32 t68 = t67 * v116;
                                                                                                    f32 v117 = At<f32>(locC, 0x34);
                                                                                                    f32 t69 = v117 * t68;
                                                                                                    if (!(t65 > t69)) {
                                                                                                        m176 = r16;
                                                                                                        m182 = (u64)(u32)l4;
                                                                                                        m183 = (u64)v115;
                                                                                                        m184 = (u64)(u32)l9;
                                                                                                        goto tail13;
                                                                                                    } else {
                                                                                                        m87 = t69;
                                                                                                        m90 = t68;
                                                                                                        m93 = (u64)(u32)l4;
                                                                                                        m91 = r16;
                                                                                                        m94 = (u64)v115;
                                                                                                        m95 = (u64)(u32)l9;
                                                                                                        goto tail23;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            tail23:;
                                                                                            {
                                                                                                u64 v118 = self->mUnk280;
                                                                                                u64 v119 = (u64)(s32)self->mUnk220;
                                                                                                u64 m127;
                                                                                                if ((u32)v119 == 0) {
                                                                                                    m127 = v118;
                                                                                                    goto tail25;
                                                                                                } else {
                                                                                                    u32 v120 = At<u32>((void*)l5, 0x18);
                                                                                                    u64 t70 = (u64)(v119 << 2);
                                                                                                    u64 l11 = v118;
                                                                                                    u64 l12 = t70;
                                                                                                    for (;;) {
                                                                                                        u32 v121 = At<u32>((void*)l11, 0x0);
                                                                                                        if (v121 == v120) {
                                                                                                            m127 = l11;
                                                                                                            goto tail25;
                                                                                                        } else {
                                                                                                            u64 t71 = (u64)(l12 - 0x4ull);
                                                                                                            if (l12 != 0x4ull) {
                                                                                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                                                                                u64 nl12 = t71;
                                                                                                                l11 = nl11;
                                                                                                                l12 = nl12;
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                u64 v122 = At<u64>((void*)l5, 0x0);
                                                                                                                u64 v123 = At<u64>((void*)v122, 0x68);
                                                                                                                u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v123)(l5, JUNK_S(0), m87, JUNK_S(2), JUNK_S(3), m90);
                                                                                                                u64 v124 = At<u64>(locC, 0x44);
                                                                                                                u64 v125 = At<u64>((void*)v124, 0x140);
                                                                                                                if (v125 == 0) {
                                                                                                                    m176 = r17;
                                                                                                                    m182 = m93;
                                                                                                                    m183 = m94;
                                                                                                                    m184 = m95;
                                                                                                                    goto tail13;
                                                                                                                } else {
                                                                                                                    u32 v126 = At<u32>((void*)r17, 0x140);
                                                                                                                    if ((u32)(v126 + 0x1u) == 0) {
                                                                                                                        m176 = r17;
                                                                                                                        m182 = m93;
                                                                                                                        m183 = m94;
                                                                                                                        m184 = m95;
                                                                                                                        goto tail13;
                                                                                                                    } else {
                                                                                                                        u64 t72 = (u64)((u64)v126 & 0x7FFull);
                                                                                                                        u64 t73 = (u64)&((u64*)(v125))[t72];
                                                                                                                        u64 v127 = At<u64>((void*)t73, 0x10);
                                                                                                                        if (v127 == 0) {
                                                                                                                            m176 = r17;
                                                                                                                            m182 = m93;
                                                                                                                            m183 = m94;
                                                                                                                            m184 = m95;
                                                                                                                            goto tail13;
                                                                                                                        } else {
                                                                                                                            u32 v128 = At<u32>((void*)v127, 0x0);
                                                                                                                            if (v128 != v126) {
                                                                                                                                m176 = r17;
                                                                                                                                m182 = m93;
                                                                                                                                m183 = m94;
                                                                                                                                m184 = m95;
                                                                                                                                goto tail13;
                                                                                                                            } else {
                                                                                                                                u64 v129 = At<u64>((void*)l5, 0x20);
                                                                                                                                f32 v130 = At<f32>((void*)v127, 0x84);
                                                                                                                                f32 v131 = At<f32>((void*)v127, 0x88);
                                                                                                                                f32 v132 = At<f32>((void*)v127, 0x8C);
                                                                                                                                u64 v133 = At<u64>((void*)v129, 0x38);
                                                                                                                                f32 v134 = At<f32>((void*)v133, 0x44);
                                                                                                                                f32 v135 = At<f32>((void*)v133, 0x3C);
                                                                                                                                f32 v136 = At<f32>((void*)v133, 0x40);
                                                                                                                                f32 t74 = v136 + v131;
                                                                                                                                f32 t75 = v135 + v130;
                                                                                                                                f32 t76 = v134 + v132;
                                                                                                                                f32 t77 = t74 - v136;
                                                                                                                                f32 t78 = t75 - v135;
                                                                                                                                f32 t79 = t76 - v134;
                                                                                                                                u32 t80 = __builtin_bit_cast(u32, t78);
                                                                                                                                u32 t81 = (u32)(0x7F800000u & ~ t80);
                                                                                                                                u32 t82 = __builtin_bit_cast(u32, t77);
                                                                                                                                u32 t83 = (u32)(0x7F800000u & ~ t82);
                                                                                                                                u32 t84 = __builtin_bit_cast(u32, t79);
                                                                                                                                u32 t85 = (u32)(0x7F800000u & ~ t84);
                                                                                                                                if (((t81 != 0x0u) ? t83 != 0x0u : 0) ? t85 == 0x0u : 1) {
                                                                                                                                    m176 = r17;
                                                                                                                                    m182 = m93;
                                                                                                                                    m183 = m94;
                                                                                                                                    m184 = m95;
                                                                                                                                    goto tail13;
                                                                                                                                } else {
                                                                                                                                    f32 t86 = t77 * t77;
                                                                                                                                    f32 t87 = __builtin_elementwise_fma(t78, t78, t86);
                                                                                                                                    f32 v137 = At<f32>(locC, 0x2C);
                                                                                                                                    f32 t88 = __builtin_elementwise_fma(t79, t79, t87);
                                                                                                                                    if (!(t88 >= v137)) {
                                                                                                                                        m176 = r17;
                                                                                                                                        m182 = m93;
                                                                                                                                        m183 = m94;
                                                                                                                                        m184 = m95;
                                                                                                                                        goto tail13;
                                                                                                                                    } else {
                                                                                                                                        At<f32>(locA8, 0x18) = t78;
                                                                                                                                        At<f32>(locA8, 0x1C) = t77;
                                                                                                                                        f64 t89 = __builtin_bit_cast(f64, (u64)t84);
                                                                                                                                        f32 t90 = t78 * t78;
                                                                                                                                        f64 v138 = At<f64>(locA8, 0x18);
                                                                                                                                        At<f32>(locA8, 0x0) = v135;
                                                                                                                                        At<f32>(locA8, 0x4) = v136;
                                                                                                                                        At<f32>(locA8, 0x8) = v134;
                                                                                                                                        At<f32>(locA8, 0xC) = t75;
                                                                                                                                        u64 v139 = At<u64>(locC, 0x24);
                                                                                                                                        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                                        At<f32>(locA8, 0x10) = t74;
                                                                                                                                        At<f32>(locA8, 0x14) = t76;
                                                                                                                                        At<f32>(locA8, 0x20) = t79;
                                                                                                                                        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                                        v4f t93 = vcombine_f32(vget_low_f32(vaddq_f32(t91, t92)), vdup_n_f32(0));
                                                                                                                                        v4f t94 = vcombine_f32(vpadd_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                                                                                                                                        v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
                                                                                                                                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                                                                                                                                        v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                                                                                                                                        v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                                                                                                                                        f32 t99 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0)), 1);
                                                                                                                                        f32 t100 = __builtin_elementwise_fma(t99, vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0)), 1), t90);
                                                                                                                                        v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v138, vdupq_n_f64(0), 0))), 1));
                                                                                                                                        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                                                                                                                        v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t102)), vdup_n_f32(0));
                                                                                                                                        v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                                                                                                                                        v4f t105 = vmulxq_laneq_f32(t101, t104, 0);
                                                                                                                                        At<f64>(locA8, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t105), 0);
                                                                                                                                        At<f32>((void*)v139, 0x0) = vgetq_lane_f32(t105, 2);
                                                                                                                                        f32 t106 = __builtin_elementwise_fma(t79, t79, t100);
                                                                                                                                        f32 m97;
                                                                                                                                        if (!(t106 > 0.0f)) {
                                                                                                                                            m97 = 0.0f;
                                                                                                                                        } else {
                                                                                                                                            u64 v140 = At<u64>(locC, 0x14);
                                                                                                                                            u64 v141 = At<u64>(locC, 0x1C);
                                                                                                                                            f64 v142 = At<f64>(locC, 0xC);
                                                                                                                                            v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141))), 0);
                                                                                                                                            v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(t107, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                                            v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));
                                                                                                                                            v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                                                                                                                                            v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                                                                                                                                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                                                                                                                                            v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                                                                                                                                            v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));
                                                                                                                                            v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                                                                                                                                            f32 t116 = t106 * vgetq_lane_f32(t115, 0);
                                                                                                                                            m97 = t116;
                                                                                                                                        }
                                                                                                                                        At<f32>(locA8, 0x30) = m97;
                                                                                                                                        u64 v143 = At<u64>(G_71013BFA88, 0);
                                                                                                                                        At<u64>(loc80, 0xC) = v143;
                                                                                                                                        u64 v144 = self->mUnk20;
                                                                                                                                        u64 v145 = At<u64>((void*)v144, 0x38);
                                                                                                                                        f32 v146 = At<f32>((void*)v145, 0x44);
                                                                                                                                        f32 v147 = At<f32>((void*)v145, 0x3C);
                                                                                                                                        f32 v148 = At<f32>((void*)v145, 0x40);
                                                                                                                                        u32 v149 = At<u32>(G_71013BFA88, 0x8);
                                                                                                                                        f32 t117 = v148 + 1.5f;
                                                                                                                                        At<u32>(loc80, 0x14) = v149;
                                                                                                                                        f32 t118 = v147 + 0.0f;
                                                                                                                                        f32 t119 = v146 + 0.0f;
                                                                                                                                        At<u64>(loc80, 0x18) = 0x404000003FC00000;
                                                                                                                                        At<u32>(locA8, 0x40) = 0x3F800000;
                                                                                                                                        At<f32>(loc80, 0x0) = t118;
                                                                                                                                        At<f32>(loc80, 0x4) = t117;
                                                                                                                                        At<f32>(loc80, 0x8) = t119;
                                                                                                                                        u64 r18 = Fn_RayCylinder47A780((locA8 + 0x0), (loc80 + 0x0), (locA8 + 0x40));
                                                                                                                                        if ((u32)r18 == 0) {
                                                                                                                                            m176 = r18;
                                                                                                                                            m182 = m93;
                                                                                                                                            m183 = m94;
                                                                                                                                            m184 = m95;
                                                                                                                                            goto tail13;
                                                                                                                                        } else {
                                                                                                                                            u32 v150 = At<u32>(locC, 0x38);
                                                                                                                                            f32 m105;
                                                                                                                                            if (v150 != 0x1u) {
                                                                                                                                                f32 m103;
                                                                                                                                                if (v150 != 0x2u) {
                                                                                                                                                    u32 v151 = At<u32>(locC, 0x38);
                                                                                                                                                    f32 m101;
                                                                                                                                                    if (v151 != 0) {
                                                                                                                                                        m101 = 0.0f;
                                                                                                                                                    } else {
                                                                                                                                                        u64 v152 = self->mUnk30;
                                                                                                                                                        f32 v153 = At<f32>((void*)v152, 0x188);
                                                                                                                                                        m101 = v153;
                                                                                                                                                    }
                                                                                                                                                    m103 = m101;
                                                                                                                                                } else {
                                                                                                                                                    u64 v154 = self->mUnk30;
                                                                                                                                                    f32 v155 = At<f32>((void*)v154, 0x1B0);
                                                                                                                                                    m103 = v155;
                                                                                                                                                }
                                                                                                                                                m105 = m103;
                                                                                                                                            } else {
                                                                                                                                                u64 v156 = self->mUnk30;
                                                                                                                                                f32 v157 = At<f32>((void*)v156, 0x19C);
                                                                                                                                                m105 = v157;
                                                                                                                                            }
                                                                                                                                            u64 r19 = Fn_71006889DC(self, l6, m105);
                                                                                                                                            if (!((((u32)r19 >> 0) & 1) == 0)) {
                                                                                                                                                self->mUnk288 = 0x1;
                                                                                                                                                if ((u32)m93 == 0x5u) {
                                                                                                                                                    self->mUnk218 = 0x4;
                                                                                                                                                    goto tail26;
                                                                                                                                                }
                                                                                                                                                {
                                                                                                                                                    u64 r20 = Fn_7100688FC0(self, l6, (locA8 + 0x50));
                                                                                                                                                    self->mUnk218 = (u32)r20;
                                                                                                                                                    if (!((u32)((u32)r20 + 0x1u) == 0)) {
                                                                                                                                                        goto tail26;
                                                                                                                                                    }
                                                                                                                                                    goto tail27;
                                                                                                                                                }
                                                                                                                                                tail26:;
                                                                                                                                                {
                                                                                                                                                    u32 v158 = At<u32>((void*)l5, 0x18);
                                                                                                                                                    self->mUnk1E4 = v158;
                                                                                                                                                    u32 v159 = At<u32>(locC, 0x38);
                                                                                                                                                    self->mUnk1F8 = v159;
                                                                                                                                                    u32 v160 = (u32)self->mUnk1F4;
                                                                                                                                                    u64 v161 = At<u64>(locA8, 0x50);
                                                                                                                                                    u64 v162 = At<u64>(locC, 0x4);
                                                                                                                                                    At<u64>((void*)v162, 0x0) = v161;
                                                                                                                                                    u32 v163 = At<u32>(locA8, 0x58);
                                                                                                                                                    At<u32>((void*)v162, 0x8) = v163;
                                                                                                                                                    if (!(v160 != 0)) {
                                                                                                                                                        self->mUnk1F4 = 0x1;
                                                                                                                                                    }
                                                                                                                                                    if (!(m28 == 0)) {
                                                                                                                                                        At<u32>((void*)m28, 0x8B0) = 0x3D4CCCCD;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                tail27:;
                                                                                                                                            }
                                                                                                                                            u32 v164 = At<u32>(locC, 0x38);
                                                                                                                                            void* m124;
                                                                                                                                            f32 m125;
                                                                                                                                            if (!(v164 != 0x1u)) {
                                                                                                                                                u64 v168 = self->mUnk30;
                                                                                                                                                m124 = (u8*)v168 + 0x1A0;
                                                                                                                                                goto tail28;
                                                                                                                                            }
                                                                                                                                            {
                                                                                                                                                if (!(v164 != 0x2u)) {
                                                                                                                                                    u64 v167 = self->mUnk30;
                                                                                                                                                    m124 = (u8*)v167 + 0x1B4;
                                                                                                                                                    goto tail28;
                                                                                                                                                }
                                                                                                                                                u32 v165 = At<u32>(locC, 0x38);
                                                                                                                                                if (!(v165 != 0)) {
                                                                                                                                                    u64 v166 = self->mUnk30;
                                                                                                                                                    m124 = (u8*)v166 + 0x18C;
                                                                                                                                                    goto tail28;
                                                                                                                                                }
                                                                                                                                                m125 = 0.0f;
                                                                                                                                                goto tail30;
                                                                                                                                            }
                                                                                                                                            tail28:;
                                                                                                                                            {
                                                                                                                                                f32 v169 = At<f32>((void*)m124, 0x0);
                                                                                                                                                self->mUnk210 = v169;
                                                                                                                                                m125 = v169;
                                                                                                                                            }
                                                                                                                                            tail30:;
                                                                                                                                            u32 v170 = At<u32>((void*)l5, 0x18);
                                                                                                                                            u64 r21 = Fn_7100688964(self, (u64)v170);
                                                                                                                                            m202 = r21;
                                                                                                                                            goto brk1;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                tail25:;
                                                                                                {
                                                                                                    u64 t120 = (u64)&((f32*)(v118))[v119];
                                                                                                    if (m127 != t120) {
                                                                                                        m176 = m91;
                                                                                                        m182 = m93;
                                                                                                        m183 = m94;
                                                                                                        m184 = m95;
                                                                                                        goto tail13;
                                                                                                    } else {
                                                                                                        u64 v171 = At<u64>((void*)l5, 0x0);
                                                                                                        u64 v172 = At<u64>((void*)v171, 0x68);
                                                                                                        u64 r22 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v172)(l5, JUNK_S(0), m87, JUNK_S(2), JUNK_S(3), m90);
                                                                                                        u64 v173 = At<u64>(locC, 0x44);
                                                                                                        u64 v174 = At<u64>((void*)v173, 0x140);
                                                                                                        if (v174 == 0) {
                                                                                                            m176 = r22;
                                                                                                            m182 = m93;
                                                                                                            m183 = m94;
                                                                                                            m184 = m95;
                                                                                                            goto tail13;
                                                                                                        } else {
                                                                                                            u32 v175 = At<u32>((void*)r22, 0x140);
                                                                                                            if ((u32)(v175 + 0x1u) == 0) {
                                                                                                                m176 = r22;
                                                                                                                m182 = m93;
                                                                                                                m183 = m94;
                                                                                                                m184 = m95;
                                                                                                                goto tail13;
                                                                                                            } else {
                                                                                                                u64 t121 = (u64)((u64)v175 & 0x7FFull);
                                                                                                                u64 t122 = (u64)&((u64*)(v174))[t121];
                                                                                                                u64 v176 = At<u64>((void*)t122, 0x10);
                                                                                                                if (v176 == 0) {
                                                                                                                    m176 = r22;
                                                                                                                    m182 = m93;
                                                                                                                    m183 = m94;
                                                                                                                    m184 = m95;
                                                                                                                    goto tail13;
                                                                                                                } else {
                                                                                                                    u32 v177 = At<u32>((void*)v176, 0x0);
                                                                                                                    if (v177 != v175) {
                                                                                                                        m176 = r22;
                                                                                                                        m182 = m93;
                                                                                                                        m183 = m94;
                                                                                                                        m184 = m95;
                                                                                                                        goto tail13;
                                                                                                                    } else {
                                                                                                                        u64 v178 = At<u64>((void*)l5, 0x20);
                                                                                                                        f32 v179 = At<f32>((void*)v176, 0x84);
                                                                                                                        f32 v180 = At<f32>((void*)v176, 0x88);
                                                                                                                        f32 v181 = At<f32>((void*)v176, 0x8C);
                                                                                                                        u64 v182 = At<u64>((void*)v178, 0x38);
                                                                                                                        f32 v183 = At<f32>((void*)v182, 0x44);
                                                                                                                        f32 v184 = At<f32>((void*)v182, 0x3C);
                                                                                                                        f32 v185 = At<f32>((void*)v182, 0x40);
                                                                                                                        f32 t123 = v185 + v180;
                                                                                                                        f32 t124 = v184 + v179;
                                                                                                                        f32 t125 = v183 + v181;
                                                                                                                        f32 t126 = t123 - v185;
                                                                                                                        f32 t127 = t124 - v184;
                                                                                                                        f32 t128 = t125 - v183;
                                                                                                                        u32 t129 = __builtin_bit_cast(u32, t127);
                                                                                                                        u32 t130 = (u32)(0x7F800000u & ~ t129);
                                                                                                                        u32 t131 = __builtin_bit_cast(u32, t126);
                                                                                                                        u32 t132 = (u32)(0x7F800000u & ~ t131);
                                                                                                                        u32 t133 = __builtin_bit_cast(u32, t128);
                                                                                                                        u32 t134 = (u32)(0x7F800000u & ~ t133);
                                                                                                                        if (((t130 != 0x0u) ? t132 != 0x0u : 0) ? t134 == 0x0u : 1) {
                                                                                                                            m176 = r22;
                                                                                                                            m182 = m93;
                                                                                                                            m183 = m94;
                                                                                                                            m184 = m95;
                                                                                                                            goto tail13;
                                                                                                                        } else {
                                                                                                                            f32 t135 = t126 * t126;
                                                                                                                            f32 t136 = __builtin_elementwise_fma(t127, t127, t135);
                                                                                                                            f32 v186 = At<f32>(locC, 0x2C);
                                                                                                                            f32 t137 = __builtin_elementwise_fma(t128, t128, t136);
                                                                                                                            if (!(t137 >= v186)) {
                                                                                                                                m176 = r22;
                                                                                                                                m182 = m93;
                                                                                                                                m183 = m94;
                                                                                                                                m184 = m95;
                                                                                                                                goto tail13;
                                                                                                                            } else {
                                                                                                                                At<f32>(locA8, 0x18) = t127;
                                                                                                                                At<f32>(locA8, 0x1C) = t126;
                                                                                                                                f64 t138 = __builtin_bit_cast(f64, (u64)t133);
                                                                                                                                f32 t139 = t127 * t127;
                                                                                                                                f64 v187 = At<f64>(locA8, 0x18);
                                                                                                                                At<f32>(locA8, 0x0) = v184;
                                                                                                                                At<f32>(locA8, 0x4) = v185;
                                                                                                                                At<f32>(locA8, 0x8) = v183;
                                                                                                                                At<f32>(locA8, 0xC) = t124;
                                                                                                                                u64 v188 = At<u64>(locC, 0x24);
                                                                                                                                v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t138, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t138, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                                At<f32>(locA8, 0x10) = t123;
                                                                                                                                At<f32>(locA8, 0x14) = t125;
                                                                                                                                At<f32>(locA8, 0x20) = t128;
                                                                                                                                v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                                v4f t142 = vcombine_f32(vget_low_f32(vaddq_f32(t140, t141)), vdup_n_f32(0));
                                                                                                                                v4f t143 = vcombine_f32(vpadd_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
                                                                                                                                v4f t144 = vcombine_f32(vrsqrte_f32(vget_low_f32(t143)), vdup_n_f32(0));
                                                                                                                                v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                                                                                                                                v4f t146 = vcombine_f32(vrsqrts_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                                                                                                                                v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
                                                                                                                                f32 t148 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)), 1);
                                                                                                                                f32 t149 = __builtin_elementwise_fma(t148, vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)), 1), t139);
                                                                                                                                v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t138, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0))), 1));
                                                                                                                                v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
                                                                                                                                v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t143), vget_low_f32(t151)), vdup_n_f32(0));
                                                                                                                                v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t152)), vdup_n_f32(0));
                                                                                                                                v4f t154 = vmulxq_laneq_f32(t150, t153, 0);
                                                                                                                                At<f64>(locA8, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t154), 0);
                                                                                                                                At<f32>((void*)v188, 0x0) = vgetq_lane_f32(t154, 2);
                                                                                                                                f32 t155 = __builtin_elementwise_fma(t128, t128, t149);
                                                                                                                                f32 m131;
                                                                                                                                if (!(t155 > 0.0f)) {
                                                                                                                                    m131 = 0.0f;
                                                                                                                                } else {
                                                                                                                                    u64 v189 = At<u64>(locC, 0x14);
                                                                                                                                    u64 v190 = At<u64>(locC, 0x1C);
                                                                                                                                    f64 v191 = At<f64>(locC, 0xC);
                                                                                                                                    v4f t156 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190))), 0);
                                                                                                                                    v4f t157 = vcombine_f32(vget_low_f32(vmaxq_f32(t156, vreinterpretq_f32_f64(vsetq_lane_f64(v191, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                                                    v4f t158 = vcombine_f32(vrsqrte_f32(vget_low_f32(t157)), vdup_n_f32(0));
                                                                                                                                    v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
                                                                                                                                    v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
                                                                                                                                    v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
                                                                                                                                    v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
                                                                                                                                    v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t162)), vdup_n_f32(0));
                                                                                                                                    v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
                                                                                                                                    f32 t165 = t155 * vgetq_lane_f32(t164, 0);
                                                                                                                                    m131 = t165;
                                                                                                                                }
                                                                                                                                At<f32>(locA8, 0x30) = m131;
                                                                                                                                u64 v192 = At<u64>(G_71013BFA88, 0);
                                                                                                                                At<u64>(loc80, 0xC) = v192;
                                                                                                                                u64 v193 = self->mUnk20;
                                                                                                                                u64 v194 = At<u64>((void*)v193, 0x38);
                                                                                                                                f32 v195 = At<f32>((void*)v194, 0x44);
                                                                                                                                f32 v196 = At<f32>((void*)v194, 0x3C);
                                                                                                                                f32 v197 = At<f32>((void*)v194, 0x40);
                                                                                                                                u32 v198 = At<u32>(G_71013BFA88, 0x8);
                                                                                                                                f32 t166 = v197 + 1.5f;
                                                                                                                                At<u32>(loc80, 0x14) = v198;
                                                                                                                                f32 t167 = v196 + 0.0f;
                                                                                                                                f32 t168 = v195 + 0.0f;
                                                                                                                                At<u64>(loc80, 0x18) = 0x404000003FC00000;
                                                                                                                                At<u32>(locA8, 0x40) = 0x3F800000;
                                                                                                                                At<f32>(loc80, 0x0) = t167;
                                                                                                                                At<f32>(loc80, 0x4) = t166;
                                                                                                                                At<f32>(loc80, 0x8) = t168;
                                                                                                                                u64 r23 = Fn_RayCylinder47A780((locA8 + 0x0), (loc80 + 0x0), (locA8 + 0x40));
                                                                                                                                if ((u32)r23 == 0) {
                                                                                                                                    m176 = r23;
                                                                                                                                    m182 = m93;
                                                                                                                                    m183 = m94;
                                                                                                                                    m184 = m95;
                                                                                                                                    goto tail13;
                                                                                                                                } else {
                                                                                                                                    u32 v199 = At<u32>(locC, 0x38);
                                                                                                                                    f32 m139;
                                                                                                                                    if (v199 != 0x1u) {
                                                                                                                                        f32 m137;
                                                                                                                                        if (v199 != 0x2u) {
                                                                                                                                            u32 v200 = At<u32>(locC, 0x38);
                                                                                                                                            f32 m135;
                                                                                                                                            if (v200 != 0) {
                                                                                                                                                m135 = 0.0f;
                                                                                                                                            } else {
                                                                                                                                                u64 v201 = self->mUnk30;
                                                                                                                                                f32 v202 = At<f32>((void*)v201, 0x188);
                                                                                                                                                m135 = v202;
                                                                                                                                            }
                                                                                                                                            m137 = m135;
                                                                                                                                        } else {
                                                                                                                                            u64 v203 = self->mUnk30;
                                                                                                                                            f32 v204 = At<f32>((void*)v203, 0x1B0);
                                                                                                                                            m137 = v204;
                                                                                                                                        }
                                                                                                                                        m139 = m137;
                                                                                                                                    } else {
                                                                                                                                        u64 v205 = self->mUnk30;
                                                                                                                                        f32 v206 = At<f32>((void*)v205, 0x19C);
                                                                                                                                        m139 = v206;
                                                                                                                                    }
                                                                                                                                    u64 r24 = Fn_71006889DC(self, l6, m139);
                                                                                                                                    if (!((((u32)r24 >> 0) & 1) == 0)) {
                                                                                                                                        self->mUnk288 = 0x1;
                                                                                                                                        if ((u32)m93 == 0x5u) {
                                                                                                                                            self->mUnk218 = 0x4;
                                                                                                                                            goto tail32;
                                                                                                                                        }
                                                                                                                                        {
                                                                                                                                            u64 r25 = Fn_7100688FC0(self, l6, (locA8 + 0x50));
                                                                                                                                            self->mUnk218 = (u32)r25;
                                                                                                                                            if (!((u32)((u32)r25 + 0x1u) == 0)) {
                                                                                                                                                goto tail32;
                                                                                                                                            }
                                                                                                                                            goto tail33;
                                                                                                                                        }
                                                                                                                                        tail32:;
                                                                                                                                        {
                                                                                                                                            u32 v207 = At<u32>((void*)l5, 0x18);
                                                                                                                                            self->mUnk1E4 = v207;
                                                                                                                                            u32 v208 = At<u32>(locC, 0x38);
                                                                                                                                            self->mUnk1F8 = v208;
                                                                                                                                            u32 v209 = (u32)self->mUnk1F4;
                                                                                                                                            u64 v210 = At<u64>(locA8, 0x50);
                                                                                                                                            u64 v211 = At<u64>(locC, 0x4);
                                                                                                                                            At<u64>((void*)v211, 0x0) = v210;
                                                                                                                                            u32 v212 = At<u32>(locA8, 0x58);
                                                                                                                                            At<u32>((void*)v211, 0x8) = v212;
                                                                                                                                            if (!(v209 != 0)) {
                                                                                                                                                self->mUnk1F4 = 0x1;
                                                                                                                                            }
                                                                                                                                            if (!(m28 == 0)) {
                                                                                                                                                At<u32>((void*)m28, 0x8B0) = 0x3D4CCCCD;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        tail33:;
                                                                                                                                    }
                                                                                                                                    u32 v213 = At<u32>(locC, 0x38);
                                                                                                                                    void* m158;
                                                                                                                                    f32 m159;
                                                                                                                                    if (!(v213 != 0x1u)) {
                                                                                                                                        u64 v217 = self->mUnk30;
                                                                                                                                        m158 = (u8*)v217 + 0x1A0;
                                                                                                                                        goto tail34;
                                                                                                                                    }
                                                                                                                                    {
                                                                                                                                        if (!(v213 != 0x2u)) {
                                                                                                                                            u64 v216 = self->mUnk30;
                                                                                                                                            m158 = (u8*)v216 + 0x1B4;
                                                                                                                                            goto tail34;
                                                                                                                                        }
                                                                                                                                        u32 v214 = At<u32>(locC, 0x38);
                                                                                                                                        if (!(v214 != 0)) {
                                                                                                                                            u64 v215 = self->mUnk30;
                                                                                                                                            m158 = (u8*)v215 + 0x18C;
                                                                                                                                            goto tail34;
                                                                                                                                        }
                                                                                                                                        m159 = 0.0f;
                                                                                                                                        goto tail36;
                                                                                                                                    }
                                                                                                                                    tail34:;
                                                                                                                                    {
                                                                                                                                        f32 v218 = At<f32>((void*)m158, 0x0);
                                                                                                                                        self->mUnk210 = v218;
                                                                                                                                        m159 = v218;
                                                                                                                                    }
                                                                                                                                    tail36:;
                                                                                                                                    u32 v219 = At<u32>((void*)l5, 0x18);
                                                                                                                                    u64 r26 = Fn_7100688964(self, (u64)v219);
                                                                                                                                    m202 = r26;
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                m176 = r5;
                                                                                m182 = l4;
                                                                                m183 = l8;
                                                                                m184 = l9;
                                                                                goto tail13;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail13:;
                                                        {
                                                            u32 v220 = At<u32>(locC, 0x70);
                                                            if (v220 == 0) {
                                                                u64 nl3 = m176;
                                                                u64 nl4 = m182;
                                                                u64 nl5 = m34;
                                                                u64 nl7 = m35;
                                                                u64 nl8 = m183;
                                                                u64 nl9 = m184;
                                                                l3 = nl3;
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                l7 = nl7;
                                                                l8 = nl8;
                                                                l9 = nl9;
                                                                continue;
                                                            } else {
                                                                m202 = m176;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    brk1:;
                                                    m232 = m202;
                                                    break;
                                                } else {
                                                    goto tail10;
                                                }
                                            }
                                            tail10:;
                                            {
                                                u64 t169 = (u64)(l1 - 0x10ull);
                                                if (l1 != 0x10ull) {
                                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                                    u64 nl1 = t169;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    m232 = m26;
                                                    break;
                                                }
                                            }
                                        }
                                        m263 = m232;
                                    }
                                    m294 = m263;
                                }
                                tail2:;
                                m328 = m294;
                            }
                            m362 = m328;
                        }
                        m396 = m362;
                    }
                    m430 = m396;
                }
                m464 = m430;
            }
            m498 = m464;
        }
        m532 = m498;
    }
    return m532;
}
