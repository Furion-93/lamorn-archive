// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
Floats4f Fn_71002105D8(u64) __asm__("Fn_71002105D8");
void Fn_710053718C(void*, u64, void*) __asm__("Fn_710053718C");
Floats4f Fn_710097C2B0(void*, void*, void*, void*, void*) __asm__("Fn_710097C2B0");
Floats3f Fn_7100C32700(void*, void*) __asm__("Fn_7100C32700");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_InitDEC3C(void*, u64, void*) __asm__("_Z9InitDEC3CP8ObjDEC3Cmm");
Floats4f Fn_b5_Object301C94(void*, u64, f32, f32, f32, f32) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFD4098 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x80];
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0xE4];
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x354];
    f32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x56C];
    u8 mUnkB10;  // 0xB10
    u8 mPadB11[0x27];
    u32 mUnkB38;  // 0xB38
    u8 mPadB3C[0x94];
    u64 mUnkBD0;  // 0xBD0
    u64 mUnkBD8;  // 0xBD8
    u32 mUnkBE0;  // 0xBE0
    u8 mPadBE4[0x114];
    u64 mUnkCF8;  // 0xCF8
    u64 mUnkD00;  // 0xD00
    f32 mUnkD08;  // 0xD08
    u8 mPadD0C[0x64];
    u8 mUnkD70;  // 0xD70
    u8 mPadD71[0x7];
    u8 mUnkD78;  // 0xD78
    u8 mPadD79[0x17];
    u32 mUnkD90;  // 0xD90
    u8 mPadD94[0x4];
    u64 mUnkD98;  // 0xD98
    f32 mUnkDA0;  // 0xDA0
    f32 mUnkDA4;  // 0xDA4
    u8 mPadDA8[0x2];
    u8 mUnkDAA;  // 0xDAA
    u8 mPadDAB[0x5];
    u8 mUnkDB0;  // 0xDB0
    u8 mPadDB1[0x7];
    u32 mUnkDB8;  // 0xDB8
    f32 mUnkDBC;  // 0xDBC
    f32 mUnkDC0;  // 0xDC0
    f32 mUnkDC4;  // 0xDC4
    u8 mPadDC8[0x1];
    u8 mUnkDC9;  // 0xDC9
};

void GetFD4098(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, ObjFD4098* self, u8* a1);

// 0x7100FD4098
void GetFD4098(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, ObjFD4098* self, u8* a1) {
    alignas(8) u8 loc8[0xD8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk30;
    void* m152;
    if (t0 == 0xD8u) {
        goto tail0;
    }
    {
        u32 v2 = (u32)At<u8>((void*)v1, 0x7E);
        if (!(v2 != 0)) {
            goto tail0;
        }
        m152 = a1;
        goto tail1;
    }
    tail0:;
    {
        u32 v3 = (u32)At<u8>((void*)v1, 0x83);
        f32 m1;
        void* m3;
        if (v3 != 0) {
            m1 = f0;
            m3 = a1;
        } else {
            u64 t1 = (u64)(a1) + 0x6F02E0ull;
            u64 v4 = At<u64>((void*)t1, 0x0);
            f32 v5 = At<f32>((void*)v4, 0x4);
            m1 = v5;
            m3 = a1;
        }
        f32 v6 = self->mUnkDC0;
        f32 t2 = m1 + v6;
        u64 v7 = self->mUnk158;
        self->mUnkDC0 = t2;
        u64 m23;
        f32 m17;
        f32 m18;
        f32 m19;
        f32 m20;
        if (v7 == 0) {
            m23 = v1;
            m17 = t2;
            m18 = f1;
            m19 = f2;
            m20 = f3;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u32 v9 = (u32)At<u8>((void*)v8, 0xCC);
            f32 m12;
            f32 m13;
            f32 m14;
            if (((v9 >> 2) & 1) == 0) {
                m12 = f1;
                m13 = f2;
                m14 = f3;
            } else {
                self->mUnk158 = 0x0;
                Floats4f r0 = Fn_71002105D8(v7);
                u64 v10 = At<u64>(G_710182C348, 0x10);
                u64 v11 = At<u64>(G_710182C348, 0);
                u64 t3 = (u64)(v7 - v11);
                u64 t4 = (u64)(t3 >> 17);
                u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
                u64 t6 = (u64)((u8*)v10) + t5;
                u64 v12 = At<u64>((void*)t6, 0x0);
                u64 v13 = At<u64>(G_710182C368, 0);
                u64 t7 = (u64)((v12 == 0x0ull) ? v13 : v12);
                f32 m6;
                f32 m7;
                f32 m8;
                if (t7 == 0) {
                    m6 = r0.f1;
                    m7 = r0.f2;
                    m8 = r0.f3;
                } else {
                    u64 v14 = At<u64>((void*)t7, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x30);
                    Floats4f r1 = ((Floats4f (*)(u64, u64))v15)(t7, v7);
                    u64 xj1_0 = JUNK_X(0);
                    m6 = r1.f1;
                    m7 = r1.f2;
                    m8 = r1.f3;
                }
                m12 = m6;
                m13 = m7;
                m14 = m8;
            }
            f32 v16 = self->mUnkDBC;
            f32 t8 = m1 + v16;
            u64 v17 = self->mUnk30;
            self->mUnkDBC = t8;
            m23 = v17;
            m17 = t8;
            m18 = m12;
            m19 = m13;
            m20 = m14;
        }
        u32 v18 = (u32)At<u8>((void*)m23, 0x81);
        f32 m32;
        f32 m30;
        if (v18 != 0) {
            m32 = m19;
            m30 = m17;
        } else {
            u32 v19 = self->mUnkD4;
            f32 m26;
            f32 m24;
            if ((u32)(v19 + 0x1u) != 0) {
                m26 = m19;
                m24 = m17;
            } else {
                Floats3f r2 = Fn_7100C32700(self, m3);
                u64 xj2_0 = JUNK_X(0);
                m26 = r2.f2;
                m24 = r2.f0;
            }
            m32 = m26;
            m30 = m24;
        }
        u32 v20 = (u32)self->mUnkD78;
        if (!(v20 == 0)) {
            u32 v21 = (u32)self->mUnkD70;
            f32 m66;
            f32 m64;
            if (v21 == 0) {
                m66 = m32;
                m64 = m30;
            } else {
                f32 v22 = self->mUnkD08;
                f32 t9 = __builtin_fabsf(v22);
                f32 v23 = At<f32>(G_71013BEEAC, 0);
                f32 m61;
                f32 m59;
                if (t9 < v23) {
                    m61 = m32;
                    m59 = v23;
                } else {
                    u32 v24 = self->mUnkBE0;
                    f32 m56;
                    f32 m54;
                    if (v24 != 0) {
                        u64 v25 = self->mUnkD00;
                        f32 m50;
                        f32 m48;
                        f32 l0 = v23;
                        v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                        u64 l2 = v25;
                        for (;;) {
                            f32 v26 = At<f32>((void*)l2, 0x4);
                            f32 t10 = v26 - m1;
                            At<f32>((void*)l2, 0x4) = t10;
                            u64 m47;
                            f32 m44;
                            v4f m45;
                            f32 m36;
                            f32 m46;
                            if (t10 <= 0.0f) {
                                m36 = t10;
                                goto tail2;
                            }
                            {
                                f32 t11 = __builtin_fabsf(vgetq_lane_f32(l1, 0) - t10);
                                if (t11 < l0) {
                                    m36 = t11;
                                    goto tail2;
                                }
                                m47 = (u64)((u64)l2 + 0x8);
                                m44 = l0;
                                m45 = l1;
                                m46 = t11;
                                goto tail3;
                            }
                            tail2:;
                            {
                                u64 v27 = self->mUnkBD8;
                                At<f32>(loc8, 0x84) = l0;
                                u64 v28 = (u64)(s32)self->mUnkB38;
                                u64 m39;
                                if ((u32)v28 == 0) {
                                    m39 = v27;
                                    goto tail4;
                                }
                                {
                                    u32 v29 = At<u32>((void*)l2, 0x0);
                                    u64 t12 = (u64)(v28 << 2);
                                    u64 l3 = v27;
                                    u64 l4 = t12;
                                    for (;;) {
                                        u32 v30 = At<u32>((void*)l3, 0x0);
                                        if (v30 == v29) {
                                            m39 = l3;
                                            goto tail4;
                                        } else {
                                            u64 t13 = (u64)(l4 - 0x4ull);
                                            if (l4 != 0x4ull) {
                                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                                u64 nl4 = t13;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    goto tail5;
                                }
                                tail4:;
                                {
                                    u64 t14 = (u64)&((f32*)(v27))[v28];
                                    if (!(m39 == t14)) {
                                        Fn_710053718C((u8*)self + 0xB38, m39, (u8*)m39 + 0x4);
                                    }
                                }
                                tail5:;
                                u64 r4 = Fn_InitDEC3C((u8*)self + 0xBE0, l2, (u8*)l2 + 0x8);
                                f32 v31 = At<f32>(loc8, 0x84);
                                m47 = r4;
                                m44 = v31;
                                m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m46 = m36;
                            }
                            tail3:;
                            u64 v32 = self->mUnkD00;
                            u64 v33 = (u64)(s32)self->mUnkBE0;
                            u64 t15 = (u64)&((u64*)(v32))[v33];
                            if (m47 == t15) {
                                m50 = m46;
                                m48 = m44;
                                break;
                            } else {
                                f32 nl0 = m44;
                                v4f nl1 = m45;
                                u64 nl2 = m47;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        }
                        m56 = m50;
                        m54 = m48;
                    } else {
                        m56 = m32;
                        m54 = v23;
                    }
                    m61 = m56;
                    m59 = m54;
                }
                m66 = m61;
                m64 = m59;
            }
            u32 v34 = (u32)self->mUnkDB0;
            f32 m91;
            if (v34 == 0) {
                m91 = m64;
                goto tail6;
            }
            {
                u32 v35 = self->mUnkD90;
                if (v35 == 0) {
                    m91 = m64;
                    goto tail6;
                }
                u64 v36 = self->mUnkD98;
                u32 t16 = (u32)(v35 - 0x1u);
                u64 t17 = (u64)((u64)(s64)(s32)t16 * (u64)(s64)(s32)0x1Cu);
                f32 v37 = self->mUnkDC0;
                u64 t18 = (u64)((u8*)v36) + t17;
                f32 v38 = At<f32>((void*)t18, 0x0);
                if (!(!(v37 <= v38))) {
                    f32 r5 = Fn_EvaluateCurveRaw((u8*)self + 0xD80, 0x0, v37);
                    u32 v39 = (u32)(s8)self->mUnkDAA;
                    f32 m85;
                    if (v39 == 0x1u) {
                        f32 v40 = self->mUnkDA0;
                        f32 t19 = v40 - r5;
                        f32 v41 = self->mUnkDA4;
                        f32 t20 = (t19 >= 0.0f) ? v40 : r5;
                        f32 t21 = t20 - v41;
                        f32 t22 = (t21 >= 0.0f) ? v41 : t20;
                        m85 = t22;
                    } else {
                        f32 m80;
                        if (v39 == 0x2u) {
                            f32 v42 = self->mUnkDA4;
                            f32 v43 = self->mUnkDA0;
                            f32 t23 = v42 - v43;
                            f32 m76;
                            if (!(t23 > 0.0f)) {
                                m76 = v43;
                            } else {
                                f32 t24 = v42 + 1.1920928955078125e-07f;
                                f32 m72;
                                if (r5 > t24) {
                                    f32 t25 = r5 - v42;
                                    f32 t26 = t25 / t23;
                                    u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
                                    u32 t28 = (u32)(t27 + 0x1u);
                                    f32 t29 = (f32)(s32)t28;
                                    f32 t30 = __builtin_elementwise_fma(-(t23), t29, r5);
                                    m72 = t30;
                                } else {
                                    f32 t31 = v43 + -1.1920928955078125e-07f;
                                    f32 m69;
                                    if (!(r5 < t31)) {
                                        m69 = r5;
                                    } else {
                                        f32 t32 = r5 - v43;
                                        f32 t33 = t32 / t23;
                                        u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
                                        u32 t35 = (u32)(((s32)(t34 - 0x0u) < 0) ? -t34 : t34);
                                        u32 t36 = (u32)(t35 + 0x1u);
                                        f32 t37 = (f32)(s32)t36;
                                        f32 t38 = __builtin_elementwise_fma(t23, t37, r5);
                                        m69 = t38;
                                    }
                                    m72 = m69;
                                }
                                m76 = m72;
                            }
                            m80 = m76;
                        } else {
                            m80 = r5;
                        }
                        m85 = m80;
                    }
                    u32 v44 = self->mUnk248;
                    self->mUnk5A0 = m85;
                    u32 m90;
                    if (m85 > 0.0f) {
                        u32 t39 = (u32)(v44 | 0x4u);
                        m90 = t39;
                    } else {
                        u32 t40 = (u32)(v44 & 0xFFFFFFFBu);
                        m90 = t40;
                    }
                    self->mUnk248 = m90;
                    m91 = m85;
                    goto tail6;
                }
                goto tail8;
            }
            tail6:;
            {
                At<u64>(loc8, 0x30) = 0x0;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = 0x0;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = 0x0;
                Floats4f r6 = Fn_710097C2B0((u8*)self + 0x1C0, m3, (u8*)self + 0x18, (loc8 + 0x20), (loc8 + 0x0));
                u64 xj6_0 = JUNK_X(0);
                u32 v45 = self->mUnkDB8;
                if (!(v45 != 0x1u)) {
                    u32 v46 = (u32)self->mUnkD78;
                    if (v46 != 0) {
                        u64 v47 = self->mUnkCF8;
                        f32 m102;
                        f32 m103;
                        f32 m104;
                        f32 m105;
                        if (v47 != 0) {
                            u64 v48 = At<u64>(G_710182C348, 0x10);
                            u64 v49 = At<u64>(G_710182C348, 0);
                            u64 t41 = (u64)(v47 - v49);
                            u64 t42 = (u64)(t41 >> 17);
                            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
                            u64 t44 = (u64)((u8*)v48) + t43;
                            u64 v50 = At<u64>((void*)t44, 0x0);
                            u64 v51 = At<u64>(G_710182C368, 0);
                            u64 t45 = (u64)((v50 == 0x0ull) ? v51 : v50);
                            f32 m96;
                            f32 m97;
                            f32 m98;
                            f32 m99;
                            if (t45 == 0) {
                                m96 = r6.f0;
                                m97 = r6.f1;
                                m98 = r6.f2;
                                m99 = r6.f3;
                            } else {
                                u64 v52 = At<u64>((void*)t45, 0x0);
                                u64 v53 = At<u64>((void*)v52, 0x30);
                                Floats4f r7 = ((Floats4f (*)(u64, u64))v53)(t45, v47);
                                m96 = r7.f0;
                                m97 = r7.f1;
                                m98 = r7.f2;
                                m99 = r7.f3;
                            }
                            m102 = m96;
                            m103 = m97;
                            m104 = m98;
                            m105 = m99;
                        } else {
                            m102 = r6.f0;
                            m103 = r6.f1;
                            m104 = r6.f2;
                            m105 = r6.f3;
                        }
                        u64 v54 = self->mUnkBD0;
                        u64 m119;
                        f32 m114;
                        f32 m115;
                        f32 m116;
                        f32 m117;
                        if (v54 != 0) {
                            u64 v55 = At<u64>(G_710182C348, 0x10);
                            u64 v56 = At<u64>(G_710182C348, 0);
                            u64 t46 = (u64)(v54 - v56);
                            u64 t47 = (u64)(t46 >> 17);
                            u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
                            u64 t49 = (u64)((u8*)v55) + t48;
                            u64 v57 = At<u64>((void*)t49, 0x0);
                            u64 v58 = At<u64>(G_710182C368, 0);
                            u64 t50 = (u64)((v57 == 0x0ull) ? v58 : v57);
                            u64 m113;
                            f32 m108;
                            f32 m109;
                            f32 m110;
                            f32 m111;
                            if (t50 == 0) {
                                m113 = v54;
                                m108 = m102;
                                m109 = m103;
                                m110 = m104;
                                m111 = m105;
                            } else {
                                u64 v59 = At<u64>((void*)t50, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x30);
                                Floats4f r8 = ((Floats4f (*)(u64, u64))v60)(t50, v54);
                                u64 xj8_1 = JUNK_X(1);
                                m113 = xj8_1;
                                m108 = r8.f0;
                                m109 = r8.f1;
                                m110 = r8.f2;
                                m111 = r8.f3;
                            }
                            m119 = m113;
                            m114 = m108;
                            m115 = m109;
                            m116 = m110;
                            m117 = m111;
                        } else {
                            m119 = v54;
                            m114 = m102;
                            m115 = m103;
                            m116 = m104;
                            m117 = m105;
                        }
                        u32 v61 = (u32)self->mUnkB10;
                        u64 m125;
                        f32 m120;
                        f32 m121;
                        f32 m122;
                        f32 m123;
                        if (v61 != 0) {
                            Floats4f r9 = Fn_b5_Object301C94((u8*)self + 0x668, m119, m114, m115, m116, m117);
                            u64 xj9_1 = JUNK_X(1);
                            m125 = xj9_1;
                            m120 = r9.f0;
                            m121 = r9.f1;
                            m122 = r9.f2;
                            m123 = r9.f3;
                        } else {
                            m125 = m119;
                            m120 = m114;
                            m121 = m115;
                            m122 = m116;
                            m123 = m117;
                        }
                        ((u64 (*)(void*, u64))Fn_b5_Object301C94)((u8*)self + 0x1C0, m125);
                    }
                    self->mUnkD78 = 0x0;
                }
            }
            tail8:;
        }
        m152 = m3;
    }
    tail1:;
    u32 v62 = self->mUnk160;
    u32 m156;
    if ((u32)(v62 + 0x1u) == 0) {
        goto tail9;
    }
    {
        u64 t51 = (u64)((u64)v62 & 0x7Full);
        u64 t52 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t51 * (u64)(u64)(u32)0x3B8u);
        u32 v63 = At<u32>((void*)t52, 0x8);
        if (v63 != v62) {
            goto tail10;
        }
        {
            u64 t53 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t51 * (u64)(u64)(u32)0x3B8u);
            u32 v64 = (u32)At<u16>((void*)t53, 0x62);
            if (!(((v64 >> 4) & 1) == 0)) {
                goto tail10;
            }
            goto tail11;
        }
        tail10:;
        {
            self->mUnk160 = 0xFFFFFFFF;
            goto tail9;
        }
        tail11:;
        m156 = v62;
        goto tail12;
    }
    tail9:;
    {
        m156 = 0xFFFFFFFF;
    }
    tail12:;
    f32 v65 = self->mUnkDC0;
    f32 v66 = self->mUnkDC4;
    if (v65 > v66) {
        goto tail13;
    }
    {
        u64 v67 = self->mUnk158;
        if (!(v67 != 0)) {
            u32 v68 = (u32)self->mUnkDC9;
            if (v68 != 0) {
                goto tail13;
            }
            if ((u32)(m156 + 0x1u) == 0) {
                goto tail13;
            }
        }
        goto tail15;
    }
    tail13:;
    {
        u32 v69 = self->mUnk18;
        u64 v70 = self->mUnk20;
        At<u32>(loc8, 0x20) = v69;
        u64 v71 = At<u64>((void*)v70, 0x38);
        At<u8>(loc8, 0x54) = 0x1;
        Fn_memcpy((loc8 + 0x24), v71, 0x30);
        At<u64>(loc8, 0x0) = 0x0;
        At<void*>(loc8, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v72 = self->mUnk10;
        u64 v73 = (u64)(s32)At<u32>((void*)v72, 0x30);
        if (!((u32)v73 == 0)) {
            u64 v74 = At<u64>((void*)v72, 0x38);
            u64 t58 = (u64)(v73 << 6);
            u64 l5 = v74;
            u64 l6 = t58;
            for (;;) {
                u32 v75 = At<u32>((void*)l5, 0x0);
                if (!(v75 != 0xBB15C9DBu)) {
                    Fn_FireConnection(self, m152, l5, (loc8 + 0x0), (loc8 + 0x20));
                }
                u64 t59 = (u64)(l6 - 0x40ull);
                if (l6 != 0x40ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x40);
                    u64 nl6 = t59;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v76 = At<u64>(loc8, 0x8);
        u32 m162;
        u32 t61 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m162 = t61;
        if ((s32)m162 <= (s32)0x0u) {
            u64 v77 = At<u64>(loc8, 0x8);
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x8);
            ((void (*)(u64))v79)(v77);
        }
        u64 v80 = self->mUnk00;
        u64 v81 = At<u64>((void*)v80, 0x10);
        Floats4f r14 = ((Floats4f (*)(void*))v81)(self);
        u64 xj14_0 = JUNK_X(0);
        u64 m163;
        if ((u32)xj14_0 == 0x749749F1u) {
            m163 = (u64)((u64)self + 0x18);
        } else {
            u64 v82 = self->mUnk20;
            u64 t64 = (u64)((v82 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v82 + 0x18));
            m163 = t64;
        }
        u32 v83 = At<u32>((void*)m163, 0x0);
        u32 v84 = At<u32>(G_71019C7180, 0);
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u32>(loc8, 0x20) = 0xFFFFFFFF;
        At<u32>(loc8, 0x24) = v83;
        u32 v85 = At<u32>(G_71019C7168, 0);
        At<u32>(loc8, 0x28) = 0xFFFFFFFF;
        At<u8>(loc8, 0x5C) = 0x0;
        At<u32>(loc8, 0x60) = v84;
        At<u32>(loc8, 0x64) = v85;
        At<u64>(loc8, 0x68) = 0x0;
        At<void*>(loc8, 0x70) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 m170;
        u32 t74 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m170 = t74;
        f32 m171;
        f32 m172;
        f32 m173;
        f32 m174;
        if ((s32)m170 <= (s32)0x0u) {
            u64 v86 = At<u64>(G_7101825338, 0);
            u64 v87 = At<u64>((void*)v86, 0x8);
            Floats4f r15 = ((Floats4f (*)(void*))v87)(G_7101825338);
            m171 = r15.f0;
            m172 = r15.f1;
            m173 = r15.f2;
            m174 = r15.f3;
        } else {
            m171 = r14.f0;
            m172 = r14.f1;
            m173 = r14.f2;
            m174 = r14.f3;
        }
        Fn_71000C4740((u8*)m152 + 0x6F0180, (loc8 + 0x20));
        u64 xj16_0 = JUNK_X(0);
        u64 v88 = At<u64>(loc8, 0x70);
        u32 m178;
        u32 t78 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m178 = t78;
        if (!((s32)m178 > (s32)0x0u)) {
            u64 v89 = At<u64>(loc8, 0x70);
            u64 v90 = At<u64>((void*)v89, 0x0);
            u64 v91 = At<u64>((void*)v90, 0x8);
            ((void (*)(u64))v91)(v89);
            u64 xj17_0 = JUNK_X(0);
        }
    }
    tail15:;
}
