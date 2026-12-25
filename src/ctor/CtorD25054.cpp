// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100216E2C(u64, void*, u64, f32) __asm__("Fn_7100216E2C");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjD25054 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF0];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x214];
    u64 mUnk340;  // 0x340
};

void InitD25054(ObjD25054* self, u8* a1, f32 f0);

// 0x7100D25054
void InitD25054(ObjD25054* self, u8* a1, f32 f0) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x44];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m23;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m9;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = v2;  // cold
        u64 l4 = (u64)v1;  // cold
        u64 l5 = 0x30;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m6;
            u64 m3;
            u64 m2;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m5 = (u64)v5;
                m6 = 0x30;
                m3 = v4;
                m2 = r0;
            } else {
                m5 = l4;
                m6 = l5;
                m3 = l3;
                m2 = (u64)((u64)l2 + 0x30);
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m6);
            if (m2 == t0) {
                m9 = m2;
                break;
            } else {
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m5;
                u64 nl5 = m6;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m23 = m9;  // cold
    } else {
        m23 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m38;
    u64 m45;
    if ((u32)v8 == 0) {
        m38 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l6 = v7;
        u64 l7 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l6, 0x0);
            if (v9 == 0xDF31EC16u) {
                m38 = l6;
                goto tail0;
            } else {
                u64 t2 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t2;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        m45 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m41;
        if (m38 == t3) {
            m41 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m38 - v7);
            u64 t5 = (u64)(v10 + t4);
            m41 = t5;
        }
        m45 = m41;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m45, 0x0);
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v11, 0xDF31EC16u);
    if (!ent0) {
        goto tail2;
    } else {
        u64 v12 = (u64)ent0;
        u64 v17 = At<u64>((void*)v12, 0x148);
        if (v17 == 0) {
            self->mUnk340 = 0x0;
            goto tail2;
        } else {
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x88);
            u64 r2 = ((u64 (*)(u64))v19)(v17);
            self->mUnk340 = r2;
            if (r2 == 0) {
                goto tail2;
            } else {
                u64 v20 = (u64)(s32)self->mUnk128;
                if (!((u32)v20 == 0)) {
                    u64 t10 = (u64)((u64)((u64)self + 0x130) + (v20 << 6));
                    u64 l8 = (u64)((u64)self + 0x130);
                    u64 l9 = t10;
                    for (;;) {
                        u64 v21 = self->mUnk340;
                        u32 v22 = At<u32>((void*)l8, 0x20);
                        At<u32>(loc0, 0x8) = v22;
                        At<u32>(locC, 0x0) = 0x0;
                        u32 v23 = (u32)At<u16>((void*)v21, 0x14);
                        u64 t11 = (u64)(v21 + (u64)v23);
                        u64 v24 = At<u64>((void*)t11, 0x60);
                        u64 m71;
                        u64 m81;
                        if (v24 == 0) {
                            goto tail8;
                        }
                        {
                            u64 v25 = At<u64>((void*)v24, 0x8);
                            u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x0);
                            u64 m57;
                            if ((s32)(u32)v26 < (s32)0x1u) {
                                m57 = v25;
                            } else {
                                u64 t12 = (u64)(v26 & 0x3FFFFFFFFFFFFFFull);
                                u64 m51;
                                u64 l10 = v25;
                                u64 l11 = t12;
                                for (;;) {
                                    u64 t13 = (u64)(l11 >> 1);
                                    u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                    u64 t15 = (u64)(l11 + t14);
                                    u64 t16 = (u64)(l10 + (t13 << 6));
                                    u32 v27 = At<u32>((void*)t16, 0x0);
                                    u64 t17 = (u64)(((s32)v27 < (s32)v22) ? t15 : t13);
                                    u64 t18 = (u64)(((s32)v27 < (s32)v22) ? (u64)((u64)t16 + 0x40) : l10);
                                    if ((s64)t17 > (s64)0x0ull) {
                                        u64 nl10 = t18;
                                        u64 nl11 = t17;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m51 = t18;
                                        break;
                                    }
                                }
                                m57 = m51;
                            }
                            u64 t19 = (u64)(v25 + (v26 << 6));
                            if (m57 == t19) {
                                goto tail8;
                            }
                            u32 v28 = At<u32>((void*)m57, 0x0);
                            if (!((s32)v22 >= (s32)v28)) {
                                goto tail8;
                            }
                            At<u64>(loc0, 0x0) = l9;
                            u64 r3 = Fn_7100216E2C(m57, (locC + 0x0), 0xFFFFFFFF, 100.0f);
                            u64 v29 = At<u64>(loc0, 0x0);
                            m71 = r3;
                            m81 = v29;
                            goto tail9;
                        }
                        tail8:;
                        {
                            m71 = 0xFFFFFFFF00000000;
                            m81 = l9;
                        }
                        tail9:;
                        u64 t20 = (u64)(m71 >> 32);
                        if (!((u32)((u32)t20 + 0x1u) == 0)) {
                            At<u32>((void*)l8, 0x3C) = (u32)t20;
                            u32 v30 = (u32)At<u8>((void*)l8, 0x38);
                            u32 t21 = (u32)(v30 & 0xFFFFFFF7u);
                            At<u8>((void*)l8, 0x38) = (u8)t21;
                        }
                        if ((u64)((u64)l8 + 0x40) != m81) {
                            u64 nl8 = (u64)((u64)l8 + 0x40);
                            u64 nl9 = m81;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v31 = self->mUnk20;
                u64 v32 = self->mUnk30;
                u64 v33 = At<u64>((void*)v31, 0x90);
                f32 v34 = At<f32>((void*)v32, 0x18);
                f32 v35 = At<f32>((void*)v32, 0x1C);
                u32 v36 = At<u32>((void*)v33, 0x0);
                f32 t22 = v35 - v34;
                u32 t23 = (u32)(0x3039u + v36 * 0x41C64E6Du);
                At<u32>((void*)v33, 0x0) = t23;
                u32 t24 = (u32)(t23 & 0xFFFFFFFu);
                f32 t25 = (f32)(u32)t24;
                u64 v37 = self->mUnk20;
                u64 v38 = At<u64>((void*)v37, 0x38);
                f32 t26 = t25 * 3.725290298461914e-09f;
                f32 t27 = __builtin_elementwise_fma(t26, t22, v34);
                f32 v39 = At<f32>((void*)v38, 0x30);
                f32 t28 = __builtin_fabsf(t27 - v39);
                if (!(t28 < 1.1920928955078125e-07f)) {
                    goto tail10;
                }
                {
                    f32 v40 = At<f32>((void*)v38, 0x34);
                    f32 t29 = __builtin_fabsf(t27 - v40);
                    if (!(t29 < 1.1920928955078125e-07f)) {
                        goto tail10;
                    }
                    f32 v41 = At<f32>((void*)v38, 0x38);
                    f32 t30 = __builtin_fabsf(t27 - v41);
                    if (!(t30 < 1.1920928955078125e-07f)) {
                        goto tail10;
                    }
                    goto tail12;
                }
                tail10:;
                {
                    At<f32>((void*)v38, 0x30) = t27;
                    At<f32>((void*)v38, 0x34) = t27;
                    At<f32>((void*)v38, 0x38) = t27;
                    u64 v42 = At<u64>((void*)v37, 0x178);
                    if (v42 != 0) {
                        f32 l12 = t27;
                        u64 l14 = v42;
                        for (;;) {
                            u64 v43 = At<u64>((void*)l14, 0x18);
                            u64 v44 = At<u64>((void*)l14, 0x20);
                            u64 v45 = At<u64>((void*)l14, 0x28);
                            u64 t31 = (u64)(v43 + (u64)((s64)v45 >> 1));
                            u64 m112;
                            if ((((u32)v45 >> 0) & 1) == 0) {
                                m112 = v44;
                            } else {
                                u64 v46 = At<u64>((void*)t31, 0x0);
                                u64 t32 = (u64)((u8*)v46) + v44;
                                u64 v47 = At<u64>((void*)t32, 0x0);
                                m112 = v47;
                            }
                            u64 v48 = At<u64>((void*)l14, 0x10);
                            f32 r4 = ((f32 (*)(u64, u64, f32, f32, f32, f32))m112)(t31, v37, l12, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 xj4_0 = JUNK_X(0);
                            if (v48 == 0) {
                                break;
                            } else {
                                f32 nl12 = r4;
                                u64 nl14 = v48;
                                l12 = nl12;
                                l14 = nl14;
                                continue;
                            }
                        }
                    }
                }
                tail12:;
                return;
            }
        }
    }
    tail2:;
    {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
        return;
    }
}
