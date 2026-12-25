// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101877000[] __asm__("g_7101877000");
extern u8 G_7101877180[] __asm__("g_7101877180") __attribute__((aligned(8)));
Floats4f Fn_710002B3E8(u64, void*, void*, u64) __asm__("Fn_710002B3E8");
Result Fn_71000ECAA4(u64, void*, u64, f32, f32) __asm__("Fn_71000ECAA4");
Floats4f Fn_71001BF3E4(u64, void*, u64) __asm__("Fn_71001BF3E4");
Floats4f Fn_7100231D44(void*, void*, u64, void*, void*, void*, u64, void*, u64) __asm__("Fn_7100231D44");
Floats4f Fn_7100232BF8(void*, void*, void*, u64, u64, u64, u64, u64) __asm__("Fn_7100232BF8");
Floats4f Fn_7100234100(void*, u64) __asm__("Fn_7100234100");
Floats4f Fn_710023423C(void*, void*) __asm__("Fn_710023423C");
Floats4f Fn_7100E85824(u64, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100E85824");
Floats4f Fn_7100E85F94(u64, void*, u64, f32) __asm__("Fn_7100E85F94");
void Fn_7100EF77A0(void*, u64, void*, u64, void*, u64) __asm__("Fn_7100EF77A0");
Floats4f Fn_71011DF2FC(void*, void*, void*) __asm__("Fn_71011DF2FC");
Floats4f Fn_Init1FCFD0(void*, u64, u64, void*, u64) __asm__("_Z10Init1FCFD0P9Obj1FCFD0mmPhf");
Floats4f Fn_InitEF7180(void*, void*, void*) __asm__("_Z10InitEF7180P9ObjEF7180PhS1_");
f32 Fn_SumPhase22F684(u64, u64) __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj35AF0 {
    u8 mPad0[0x1F8];
    u32 mUnk1F8;  // 0x1F8
};

void Fn_7100035AF0(Obj35AF0* self, u8* a1) __asm__("Fn_7100035AF0");

// 0x7100035AF0
void Fn_7100035AF0(Obj35AF0* self, u8* a1) {
    alignas(16) u8 frame[0x1230];
    u64 t0 = (u64)((u64)(u64)self + 0xA6A9ull);
    u64 v0 = At<u64>(a1, 0x6F0298);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x188);
    u64 m0;
    void* m1;
    if (v2 != 0) {
        m0 = v2;
        goto tail0;
    }
    {
        u64 v3 = At<u64>((void*)v1, 0x190);
        if (v3 != 0) {
            m0 = v3;
            goto tail0;
        }
        m1 = (u8*)v1 + 0x8;
        goto tail1;
    }
    tail0:;
    {
        m1 = (u8*)m0 + 0x18;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m1, 0x0);
    u64 v5 = At<u64>(a1, 0x6F0260);
    u64 m7;
    if ((u32)(v4 + 0x1u) == 0) {
        goto tail2;  // cold
    }
    {
        u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v6 = At<u64>((void*)t3, 0x0);
        if (v6 == 0) {
            goto tail2;  // warm 1
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v4) {
            goto tail2;  // warm 2
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t4 = (u32)(v8 & 0x6u);
        if (t4 != 0x2u) {
            goto tail2;  // warm 3
        }
        m7 = v6;
        goto tail4;
    }
    tail2:;
    {
        m7 = 0x0;
    }
    tail4:;
    u64 v9 = At<u64>((void*)v0, 0x10);
    u64 v10 = At<u64>((void*)m7, 0x38);
    f32 r0 = Fn_SumPhase22F684(m7, v1);
    u64 v11 = At<u64>((void*)v0, 0x10);
    f32 t5 = r0 * 0.5f;
    f32 v12 = At<f32>((void*)m7, 0x398);
    f32 v13 = At<f32>((void*)m7, 0x39C);
    f32 v14 = At<f32>((void*)v11, 0x98);
    f32 r1 = Fn_tanf(t5);
    f32 t6 = v12 * r1;
    f32 t7 = -(v12 * r1);
    f32 t8 = -(v14 * t6);
    At<f32>(frame, 0x5C) = t8;
    At<f32>(frame, 0x60) = t7;
    f32 t9 = v14 * t6;
    At<f32>(frame, 0x64) = t9;
    At<f32>(frame, 0x68) = t6;
    new ((frame + 0xDB8)) Result(Fn_71000ECAA4(v10, (frame + 0x5C), 0xFF, v12, v13));
    u64 v15 = At<u64>((void*)v0, 0x10);
    f32 v16 = At<f32>((void*)m7, 0x398);
    f32 v17 = At<f32>((void*)v15, 0x98);
    f32 v18 = At<f32>(G_71013BEA10, 0);
    f32 t10 = v16 + v18;
    f32 r3 = Fn_tanf(t5);
    f32 t11 = v16 * r3;
    f32 t12 = -(v16 * r3);
    f32 t13 = -(v17 * t11);
    At<f32>(frame, 0x5C) = t13;
    At<f32>(frame, 0x60) = t12;
    f32 t14 = v17 * t11;
    At<f32>(frame, 0x64) = t14;
    At<f32>(frame, 0x68) = t11;
    new ((frame + 0xCEC)) Result(Fn_71000ECAA4(v10, (frame + 0x5C), 0xFF, v16, t10));
    Floats4f r5 = Fn_InitEF7180(self, (frame + 0xDB8), (frame + 0xCEC));
    u64 xj5_1 = JUNK_X(1);
    u32 v19 = (u32)At<u8>((void*)t0, 0x0);
    At<u8>((void*)t0, 0x10F) = 0x1;
    At<u32>(frame, 0xBE0) = 0x0;
    u64 m191;
    u64 m178;
    u64 m188;
    u64 m193;
    u64 m194;
    f32 m173;
    f32 m174;
    f32 m175;
    f32 m176;
    u32 m192;
    u64 m189;
    u64 m190;
    f32 m165;
    f32 m166;
    f32 m170;
    f32 m172;
    void* m187;
    if (v19 == 0) {
        goto tail5;
    }
    {
        u64 v20 = At<u64>(a1, 0x6F0178);
        u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x1F0);
        u64 m128;
        u64 m155;
        u32 m118;
        u32 m145;
        u32 m125;
        u32 m152;
        u64 m129;
        u64 m157;
        u32 m130;
        u32 m158;
        f32 m113;
        f32 m140;
        f32 m114;
        f32 m141;
        f32 m115;
        f32 m142;
        f32 m116;
        f32 m143;
        u32 m156;
        u64 m126;
        u64 m153;
        u64 m127;
        u64 m154;
        f32 m106;
        f32 m132;
        f32 m107;
        f32 m133;
        f32 m111;
        f32 m137;
        f32 m139;
        if ((u32)v21 == 0) {
            goto tail5;
        }
        {
            u64 v22 = At<u64>((void*)v20, 0x1F8);
            u64 t15 = (u64)(v22 + (v21 << 4));
            u64 t16 = (u64)(v21 << 4);
            u64 m101;
            u32 m91;
            u32 m98;
            u64 m103;
            u32 m104;
            f32 m86;
            f32 m87;
            f32 m88;
            f32 m89;
            u32 m102;
            u64 m99;
            u64 m100;
            f32 m78;
            f32 m79;
            f32 m83;
            f32 m85;
            u64 l0 = v22;
            u64 l1 = t16;
            for (;;) {
                u64 v23 = At<u64>((void*)l0, 0x0);
                if (v23 == 0) {
                    goto tail7;
                } else {
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    if (v24 != 0) {
                        u32 v25 = self->mUnk1F8;
                        u64 m35;
                        u32 m33;
                        u32 m38;
                        u64 m40;
                        u32 m41;
                        u64 m39;
                        u64 l2 = l0;
                        u64 l3 = 0x0;
                        u64 l4 = (u64)((u64)v23 + 0x10);
                        u64 l5 = v24;
                        u64 l6 = 0x0;
                        for (;;) {
                            u64 t17 = (u64)((l5 != 0x0ull) ? (u64)((u64)l5 + 0xE0) : l4);
                            u64 v26 = At<u64>((void*)t17, 0x0);
                            u64 m21;
                            u32 m22;
                            u64 m23;
                            u64 m24;
                            if (v26 == 0) {
                                u64 m16;
                                u32 m17;
                                u64 m18;
                                u64 m19;
                                if ((u64)((u64)l2 + 0x10) == t15) {
                                    goto tail8;
                                }
                                {
                                    u64 m11;
                                    void* m12;
                                    u64 l8 = (u64)((u64)l2 + 0x10);
                                    for (;;) {
                                        u64 v27 = At<u64>((void*)l8, 0x0);
                                        if (v27 == 0) {
                                            goto tail9;
                                        } else {
                                            u64 v28 = At<u64>((void*)v27, 0x10);
                                            if (v28 != 0) {
                                                m11 = v28;
                                                m12 = (u8*)v27 + 0x10;
                                                break;
                                            } else {
                                                goto tail9;
                                            }
                                        }
                                        tail9:;
                                        {
                                            if ((u8*)((u64)l8 + 0x10) != (u8*)t15) {
                                                u64 nl8 = (u64)((u64)l8 + 0x10);
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                goto tail8;
                                            }
                                        }
                                    }
                                    m16 = m11;
                                    m17 = 0x0;
                                    m18 = l8;
                                    m19 = (u64)(u64)m12;
                                    goto tail11;
                                }
                                tail8:;
                                {
                                    m16 = 0x0;
                                    m17 = 0x1;
                                    m18 = t15;
                                    m19 = l4;
                                }
                                tail11:;
                                m21 = m16;
                                m22 = m17;
                                m23 = m18;
                                m24 = m19;
                            } else {
                                m21 = v26;
                                m22 = 0x0;
                                m23 = l2;
                                m24 = l4;
                            }
                            u32 v29 = (u32)At<u8>((void*)l5, 0x38);
                            u32 t18 = (u32)(0x1u << (v29 & 31));
                            u64 t19 = (u64)((u64)(u64)self + (u64)(u64)(u32)v29 * (u64)(u64)(u32)0x1B8u);
                            u32 t20 = (u32)(t18 & v25);
                            u64 t21 = (u64)(t19 + 0x200ull);
                            u64 t22 = (u64)(((u32)(t18 & v25) == 0) ? 0x0ull : t21);
                            u64 m28;
                            u64 m30;
                            u32 m27;
                            u32 m31;
                            if (t20 == 0) {
                                m27 = t20;
                                goto tail12;
                            }
                            {
                                u64 v30 = At<u64>((void*)l5, 0x20);
                                u64 v31 = At<u64>((void*)v30, 0x90);
                                u64 t23 = (u64)(v31 + 0x3ECFull);
                                u32 v32 = (u32)At<u8>((void*)t23, 0x0);
                                u32 v33 = (u32)At<u8>((void*)t23, 0x1);
                                if ((v32 != 0x0u) ? v33 != 0x0u : 1) {
                                    m27 = v32;
                                    goto tail12;
                                }
                                u32 v34 = (u32)At<u8>((void*)t22, 0x0);
                                if (v34 == 0) {
                                    m27 = v32;
                                    goto tail12;
                                }
                                u64 t24 = (u64)((frame + 0xBE8)) + ((u64)(s32)(u32)l3 << 3);
                                At<u64>((void*)t24, 0x0) = t22;
                                u32 v35 = At<u32>(frame, 0xBE0);
                                u32 t25 = (u32)(v35 + 0x1u);
                                At<u32>(frame, 0xBE0) = t25;
                                m28 = (u64)t25;
                                m30 = l6;
                                m31 = v32;
                                goto tail13;
                            }
                            tail12:;
                            {
                                u32 t26 = (u32)(t18 | (u32)l6);
                                m28 = l3;
                                m30 = (u64)t26;
                                m31 = m27;
                            }
                            tail13:;
                            if (m22 == 0) {
                                u64 nl2 = m23;
                                u64 nl3 = m28;
                                u64 nl4 = m24;
                                u64 nl5 = m21;
                                u64 nl6 = m30;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m35 = m28;
                                m33 = m22;
                                m38 = t18;
                                m40 = t22;
                                m41 = m31;
                                m39 = m30;
                                break;
                            }
                        }
                        if ((u32)m35 == 0) {
                            m101 = v5;  // warm 4
                            m91 = m33;  // warm 4
                            m98 = m38;  // warm 4
                            m103 = m40;  // warm 4
                            m104 = m41;  // warm 4
                            m86 = 0.0f;  // warm 4
                            m87 = 0.0f;  // warm 4
                            m88 = 0.0f;  // warm 4
                            m89 = 0.0f;  // warm 4
                            m102 = 0x0;  // warm 4
                            m99 = m39;  // warm 4
                            m100 = (u64)((u64)a1 + 0x6F0178);  // warm 4
                            m78 = r5.f0;  // warm 4
                            m79 = r5.f1;  // warm 4
                            m83 = r5.f2;  // warm 4
                            m85 = r5.f3;  // warm 4
                            break;
                        } else {
                            f32 v36 = At<f32>((void*)v10, 0xC);
                            f32 v37 = At<f32>((void*)v10, 0x1C);
                            f32 v38 = At<f32>((void*)v10, 0x2C);
                            u64 t27 = (u64)((u64)(u64)((frame + 0xBE8)) + ((u64)(s32)(u32)m35 << 3));
                            u64 m76;
                            f32 m67;
                            f32 m68;
                            f32 m69;
                            f32 m70;
                            u64 m75;
                            u64 l10 = (u64)((u64)a1 + 0x6F0178);
                            u64 l11 = v5;
                            u64 l12 = (u64)(u64)(frame + 0xBE8);
                            for (;;) {
                                u64 v39 = At<u64>((void*)l12, 0x0);
                                u32 v40 = (u32)At<u8>((void*)v39, 0x2);
                                u64 m61;
                                u64 m62;
                                f32 m53;
                                f32 m54;
                                f32 m55;
                                f32 m56;
                                if (v40 != 0) {
                                    u64 v41 = (u64)(s32)At<u32>((void*)v39, 0x70);
                                    if ((u32)v41 == 0) {
                                        m61 = l10;
                                        m62 = l11;
                                        m53 = 0.0f;
                                        m54 = 0.0f;
                                        m55 = 0.0f;
                                        m56 = 0.0f;
                                        goto tail14;
                                    } else {
                                        u64 v42 = At<u64>((void*)v39, 0x180);
                                        u64 t28 = (u64)(v41 << 6);
                                        u64 t29 = (u64)(t28 - (v41 << 2));
                                        u8* l14 = (u8*)v42 + 0x1C;
                                        u64 l15 = l10;
                                        u64 l16 = l11;
                                        u8* e13 = (u8*)((u64)(l14 + (t29)));
                                        for (;;) {
                                            f32 v43 = At<f32>(l14, 0x10);
                                            f32 v44 = At<f32>(l14, 0x14);
                                            f32 v45 = At<f32>(l14, 0x0);
                                            f32 v46 = At<f32>(l14, 0x4);
                                            f32 v47 = At<f32>(l14, -0x1C);
                                            f32 t30 = v44 + 0.0f;
                                            f32 t31 = v37 - v45;
                                            f32 v48 = At<f32>(l14, -0x10);
                                            f32 v49 = At<f32>(l14, -0xC);
                                            f32 t32 = v38 - v43;
                                            f32 t33 = v36 - v48;
                                            f32 t34 = t31 * v49;
                                            f32 t35 = __builtin_elementwise_fma(v47, t33, t34);
                                            f32 t36 = __builtin_elementwise_fma(v46, t32, t35);
                                            f32 t37 = __builtin_fabsf(t36);
                                            f32 t38 = t37 - t30;
                                            f32 m46;
                                            f32 m47;
                                            f32 m48;
                                            if (t38 > 0.0f) {
                                                m46 = t33;
                                                m47 = t31;
                                                m48 = t38;
                                                goto tail16;
                                            } else {
                                                f32 v50 = At<f32>(l14, -0x18);
                                                f32 v51 = At<f32>(l14, -0x8);
                                                f32 t39 = t31 * v51;
                                                f32 v52 = At<f32>(l14, 0x8);
                                                f32 t40 = __builtin_elementwise_fma(v50, t33, t39);
                                                f32 v53 = At<f32>(l14, 0x18);
                                                f32 t41 = v53 + 0.0f;
                                                f32 t42 = __builtin_elementwise_fma(v52, t32, t40);
                                                f32 t43 = __builtin_fabsf(t42);
                                                f32 t44 = t43 - t41;
                                                if (t44 > 0.0f) {
                                                    m46 = t33;
                                                    m47 = t31;
                                                    m48 = t44;
                                                    goto tail16;
                                                } else {
                                                    f32 v54 = At<f32>(l14, -0x14);
                                                    f32 v55 = At<f32>(l14, -0x4);
                                                    f32 t45 = t31 * v55;
                                                    f32 v56 = At<f32>(l14, 0xC);
                                                    f32 t46 = __builtin_elementwise_fma(v54, t33, t45);
                                                    f32 v57 = At<f32>(l14, 0x1C);
                                                    f32 t47 = v57 + 0.0f;
                                                    f32 t48 = __builtin_elementwise_fma(v56, t32, t46);
                                                    f32 t49 = __builtin_fabsf(t48);
                                                    f32 t50 = t49 - t47;
                                                    if (!(t50 > 0.0f)) {
                                                        m76 = l16;  // warm 5
                                                        m67 = t50;  // warm 5
                                                        m68 = t32;  // warm 5
                                                        m69 = t45;  // warm 5
                                                        m70 = t47;  // warm 5
                                                        m75 = l15;  // warm 5
                                                        goto brk3;  // warm 5
                                                    } else {
                                                        m46 = t50;
                                                        m47 = t45;
                                                        m48 = t47;
                                                        goto tail16;
                                                    }
                                                }
                                            }
                                            tail16:;
                                            {
                                                u8* nl14 = l14 + 0x3C;
                                                if (nl14 != e13) {
                                                    l14 = nl14;
                                                    continue;
                                                } else {
                                                    m61 = l15;
                                                    m62 = l16;
                                                    m53 = m46;
                                                    m54 = t32;
                                                    m55 = m47;
                                                    m56 = m48;
                                                    goto tail14;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m61 = l10;
                                    m62 = l11;
                                    m53 = 0.0f;
                                    m54 = 0.0f;
                                    m55 = 0.0f;
                                    m56 = 0.0f;
                                    goto tail14;
                                }
                                tail14:;
                                {
                                    if ((u64)((u64)l12 + 0x8) != t27) {
                                        u64 nl10 = m61;
                                        u64 nl11 = m62;
                                        u64 nl12 = (u64)((u64)l12 + 0x8);
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m128 = m62;
                                        m118 = m33;
                                        m125 = m38;
                                        m129 = m40;
                                        m130 = m41;
                                        m113 = m53;
                                        m114 = m54;
                                        m115 = m55;
                                        m116 = m56;
                                        m126 = m39;
                                        m127 = m61;
                                        m106 = v36;
                                        m107 = v37;
                                        m111 = v38;
                                        goto tail6;
                                    }
                                }
                            }
                            brk3:;
                            m101 = m76;
                            m91 = m33;
                            m98 = m38;
                            m103 = m40;
                            m104 = m41;
                            m86 = m67;
                            m87 = m68;
                            m88 = m69;
                            m89 = m70;
                            m102 = 0x1;
                            m99 = m39;
                            m100 = m75;
                            m78 = v36;
                            m79 = v37;
                            m83 = v38;
                            m85 = 0.0f;
                            break;
                        }
                    } else {
                        goto tail7;
                    }
                }
                tail7:;
                {
                    u64 t52 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t52;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        goto tail5;
                    }
                }
            }
            m155 = m101;
            m145 = m91;
            m152 = m98;
            m157 = m103;
            m158 = m104;
            m140 = m86;
            m141 = m87;
            m142 = m88;
            m143 = m89;
            m156 = m102;
            m153 = m99;
            m154 = m100;
            m132 = m78;
            m133 = m79;
            m137 = m83;
            m139 = m85;
            goto tail21;
        }
        tail6:;
        {
            m155 = m128;
            m145 = m118;
            m152 = m125;
            m157 = m129;
            m158 = m130;
            m140 = m113;
            m141 = m114;
            m142 = m115;
            m143 = m116;
            m156 = 0x0;
            m153 = m126;
            m154 = m127;
            m132 = m106;
            m133 = m107;
            m137 = m111;
            m139 = 0.0f;
        }
        tail21:;
        m191 = m155;
        m178 = (u64)m145;
        m188 = (u64)m152;
        m193 = m157;
        m194 = (u64)m158;
        m173 = m140;
        m174 = m141;
        m175 = m142;
        m176 = m143;
        m192 = m156;
        m189 = m153;
        m190 = m154;
        m165 = m132;
        m166 = m133;
        m170 = m137;
        m172 = m139;
        m187 = self;
        goto tail22;
    }
    tail5:;
    {
        m191 = v5;
        m178 = xj5_1;
        m188 = 0x0;
        m193 = 0x0;
        m194 = 0x0;
        m173 = 0.0f;
        m174 = 0.0f;
        m175 = 0.0f;
        m176 = 0.0f;
        m192 = 0x0;
        m189 = 0x0;
        m190 = (u64)((u64)a1 + 0x6F0178);
        m165 = r5.f0;
        m166 = r5.f1;
        m170 = r5.f2;
        m172 = r5.f3;
        m187 = self;
    }
    tail22:;
    At<u8>((void*)t0, 0x110) = 0x1;
    At<u32>(frame, 0x5C) = 0x0;
    u64 v58 = At<u64>((void*)m191, 0x10);
    u64 v59 = At<u64>((void*)m191, 0x18);
    __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m199;
    u32 t58 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m199 = t58;
    At<u64>(frame, 0x50) = t0;
    u64 m224;
    u64 m225;
    f32 m200;
    f32 m201;
    f32 m205;
    f32 m207;
    f32 m208;
    f32 m209;
    f32 m210;
    f32 m211;
    if ((s32)m199 <= (s32)0x0u) {
        u64 v60 = At<u64>((void*)v59, 0x0);  // warm 6
        u64 v61 = At<u64>((void*)v60, 0x8);  // warm 6
        Floats4f r6 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v61)(v59, m178, m188, m193, m194, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m173, m174, m175, m176);  // warm 6
        u64 xj6_0 = JUNK_X(0);  // warm 6
        m224 = 0x0;  // warm 6
        m225 = 0x0;  // warm 6
        m200 = r6.f0;  // warm 6
        m201 = r6.f1;  // warm 6
        m205 = r6.f2;  // warm 6
        m207 = r6.f3;  // warm 6
        m208 = 0.0f;  // warm 6
        m209 = 0.0f;  // warm 6
        m210 = 0.0f;  // warm 6
        m211 = 0.0f;  // warm 6
    } else {
        m224 = m193;
        m225 = m194;
        m200 = m165;
        m201 = m166;
        m205 = m170;
        m207 = m172;
        m208 = m173;
        m209 = m174;
        m210 = m175;
        m211 = m176;
    }
    At<u64>(frame, 0x1220) = v58;
    u64 m1519;
    u64 m1520;
    u64 m1525;
    f32 m1490;
    f32 m1491;
    f32 m1495;
    f32 m1497;
    f32 m1498;
    f32 m1499;
    f32 m1500;
    f32 m1501;
    u64 m1516;
    u64 m1521;
    if (v58 == 0) {
        m1519 = v10;
        m1520 = (u64)((u64)v9 + 0x90);
        m1525 = m225;
        m1490 = m200;
        m1491 = m201;
        m1495 = m205;
        m1497 = m207;
        m1498 = m208;
        m1499 = m209;
        m1500 = m210;
        m1501 = m211;
        m1516 = m189;
        m1521 = m190;
    } else {
        u64 v62 = At<u64>((void*)v58, 0x90);
        u64 m1481;
        u64 m1482;
        u64 m1487;
        f32 m1452;
        f32 m1453;
        f32 m1457;
        f32 m1459;
        f32 m1460;
        f32 m1461;
        f32 m1462;
        f32 m1463;
        u64 m1478;
        u64 m1483;
        if (v62 == 0) {
            m1481 = v10;
            m1482 = (u64)((u64)v9 + 0x90);
            m1487 = m225;
            m1452 = m200;
            m1453 = m201;
            m1457 = m205;
            m1459 = m207;
            m1460 = m208;
            m1461 = m209;
            m1462 = m210;
            m1463 = m211;
            m1478 = m189;
            m1483 = m190;
        } else {
            u64 v63 = At<u64>((void*)v58, 0x78);
            At<u32>(frame, 0x28) = m192;
            At<u32>(frame, 0x2C) = (u32)m189;
            u64 t61 = (u64)(v58 + 0x3CE0ull);
            u64 v64 = At<u64>(frame, 0x50);
            At<void*>(frame, 0x30) = (u8*)v9 + 0x90;
            At<u64>(frame, 0x38) = m190;
            At<u64>(frame, 0x40) = m191;
            At<u64>(frame, 0x48) = v10;
            u64 t62 = (u64)((v63 == 0x0ull) ? t61 : (u64)((u64)v63 + 0x1B4));
            u32 v65 = At<u32>((void*)t62, 0x0);
            u32 t63 = (u32)(v65 | 0x2u);
            u64 m1129;
            u64 m1139;
            u64 m1140;
            u64 m1141;
            u64 m1142;
            u64 m1143;
            f32 m1108;
            f32 m1109;
            f32 m1113;
            f32 m1115;
            f32 m1116;
            f32 m1117;
            f32 m1118;
            f32 m1119;
            if (!(t63 != 0xAu)) {
                goto tail23;
            }
            {
                u64 v66 = At<u64>((void*)v58, 0x10);
                u32 v67 = (u32)At<u8>((void*)v64, 0x111);
                u64 v68 = At<u64>(G_7101877180, 0);
                u64 m768;
                u64 m778;
                u64 m779;
                u64 m780;
                u64 m781;
                u64 m782;
                f32 m747;
                f32 m748;
                f32 m752;
                f32 m754;
                f32 m755;
                f32 m756;
                f32 m757;
                f32 m758;
                if (v68 == v66) {
                    u64 v69 = At<u64>((void*)v58, 0x18);  // warm 7
                    u64 v70 = At<u64>(G_7101877180, 0x8);  // warm 7
                    if (v70 != v69) {  // warm 7
                        goto tail24;  // warm 7
                    } else {
                        goto tail23;  // warm 8
                    }
                } else {
                    goto tail24;
                }
                tail24:;
                {
                    u64 v71 = At<u64>(G_7101877180, 0x10);
                    u64 m730;
                    u64 m740;
                    u64 m741;
                    u64 m742;
                    u64 m743;
                    u64 m744;
                    f32 m709;
                    f32 m710;
                    f32 m714;
                    f32 m716;
                    f32 m717;
                    f32 m718;
                    f32 m719;
                    f32 m720;
                    if (v71 == v66) {
                        u64 v72 = At<u64>((void*)v58, 0x18);  // warm 9
                        u64 v73 = At<u64>(G_7101877180, 0x18);  // warm 9
                        if (v73 != v72) {  // warm 9
                            goto tail27;  // warm 9
                        } else {
                            goto tail23;  // warm 10
                        }
                    } else {
                        goto tail27;
                    }
                    tail27:;
                    {
                        u64 v74 = At<u64>(G_7101877180, 0x20);
                        u64 m692;
                        u64 m702;
                        u64 m703;
                        u64 m704;
                        u64 m705;
                        u64 m706;
                        f32 m671;
                        f32 m672;
                        f32 m676;
                        f32 m678;
                        f32 m679;
                        f32 m680;
                        f32 m681;
                        f32 m682;
                        if (v74 == v66) {
                            u64 v75 = At<u64>((void*)v58, 0x18);  // warm 11
                            u64 v76 = At<u64>(G_7101877180, 0x28);  // warm 11
                            if (v76 != v75) {  // warm 11
                                goto tail30;  // warm 11
                            } else {
                                goto tail23;  // warm 12
                            }
                        } else {
                            goto tail30;
                        }
                        tail30:;
                        {
                            u64 v77 = At<u64>(G_7101877180, 0x30);
                            u64 m654;
                            u64 m664;
                            u64 m665;
                            u64 m666;
                            u64 m667;
                            u64 m668;
                            f32 m633;
                            f32 m634;
                            f32 m638;
                            f32 m640;
                            f32 m641;
                            f32 m642;
                            f32 m643;
                            f32 m644;
                            if (v77 == v66) {
                                u64 v78 = At<u64>((void*)v58, 0x18);  // warm 13
                                u64 v79 = At<u64>(G_7101877180, 0x38);  // warm 13
                                if (v79 != v78) {  // warm 13
                                    goto tail33;  // warm 13
                                } else {
                                    goto tail23;  // warm 14
                                }
                            } else {
                                goto tail33;
                            }
                            tail33:;
                            {
                                u64 v80 = At<u64>(G_7101877180, 0x40);
                                u64 m616;
                                u64 m626;
                                u64 m627;
                                u64 m628;
                                u64 m629;
                                u64 m630;
                                f32 m595;
                                f32 m596;
                                f32 m600;
                                f32 m602;
                                f32 m603;
                                f32 m604;
                                f32 m605;
                                f32 m606;
                                if (v80 == v66) {
                                    u64 v81 = At<u64>((void*)v58, 0x18);  // warm 15
                                    u64 v82 = At<u64>(G_7101877180, 0x48);  // warm 15
                                    if (v82 != v81) {  // warm 15
                                        goto tail36;  // warm 15
                                    } else {
                                        goto tail23;  // warm 16
                                    }
                                } else {
                                    goto tail36;
                                }
                                tail36:;
                                {
                                    At<u8>((void*)v64, 0x111) = 0x0;
                                    u64 m578;
                                    u64 m588;
                                    u64 m589;
                                    u64 m590;
                                    u64 m591;
                                    u64 m592;
                                    f32 m557;
                                    f32 m558;
                                    f32 m562;
                                    f32 m564;
                                    f32 m565;
                                    f32 m566;
                                    f32 m567;
                                    f32 m568;
                                    if (v67 == 0) {
                                        m578 = v62;
                                        m588 = m224;
                                        m589 = m225;
                                        m590 = 0x0;
                                        m591 = 0x0;
                                        m592 = 0x0;
                                        m557 = m200;
                                        m558 = m201;
                                        m562 = m205;
                                        m564 = m207;
                                        m565 = m208;
                                        m566 = m209;
                                        m567 = m210;
                                        m568 = m211;
                                    } else {
                                        u64 v83 = At<u64>(frame, 0x40);
                                        u64 v84 = At<u64>((void*)v83, 0x30);
                                        u64 v85 = At<u64>((void*)v83, 0x38);
                                        u64 m541;
                                        u64 m550;
                                        u64 m551;
                                        u64 m552;
                                        u64 m553;
                                        u64 m554;
                                        f32 m520;
                                        f32 m521;
                                        f32 m525;
                                        f32 m527;
                                        f32 m528;
                                        f32 m529;
                                        f32 m530;
                                        f32 m531;
                                        if (v84 == v85) {
                                            m541 = v62;
                                            m550 = m224;
                                            m551 = m225;
                                            m552 = 0x0;
                                            m553 = 0x0;
                                            m554 = 0x0;
                                            m520 = m200;
                                            m521 = m201;
                                            m525 = m205;
                                            m527 = m207;
                                            m528 = m208;
                                            m529 = m209;
                                            m530 = m210;
                                            m531 = m211;
                                        } else {
                                            u64 m509;
                                            u64 m513;
                                            u64 m514;
                                            u64 m515;
                                            u64 m516;
                                            u64 m517;
                                            f32 m496;
                                            f32 m497;
                                            f32 m498;
                                            f32 m499;
                                            u64 l18 = (u64)(u64)G_7101877000;
                                            u64 l20 = v64;
                                            u64 l21 = v62;
                                            u64 l22 = 0x3ECF;
                                            u64 l23 = (u64)(u64)G_7101877000;
                                            u64 l24 = v84;
                                            u64 l25 = (u64)(u64)G_7101877000;
                                            u64 l26 = (u64)(u64)G_7101877000;
                                            u64 l27 = (u64)(u64)G_7101877000;
                                            u64 l28 = (u64)(u64)G_7101877000;
                                            u64 l29 = 0x18;
                                            for (;;) {
                                                u64 v86 = At<u64>((void*)l24, 0x10);
                                                u64 t64 = (u64)(v86 + 0x3CE0ull);
                                                u64 v87 = At<u64>((void*)v86, 0x78);
                                                u64 t65 = (u64)((v87 == 0x0ull) ? t64 : (u64)((u64)v87 + 0x1B4));
                                                u32 v88 = At<u32>((void*)t65, 0x0);
                                                u32 t66 = (u32)(v88 | 0x2u);
                                                u64 m478;
                                                u64 m485;
                                                u64 m486;
                                                u64 m487;
                                                u64 m488;
                                                u64 m489;
                                                u64 m490;
                                                u64 m491;
                                                u64 m492;
                                                u64 m493;
                                                f32 m473;
                                                f32 m474;
                                                f32 m475;
                                                f32 m476;
                                                if (t66 == 0xAu) {
                                                    m478 = l18;
                                                    m485 = l20;
                                                    m486 = l21;
                                                    m487 = l22;
                                                    m488 = l23;
                                                    m489 = l25;
                                                    m490 = l26;
                                                    m491 = l27;
                                                    m492 = l28;
                                                    m493 = l29;
                                                    m473 = 0.0f;
                                                    m474 = 0.0f;
                                                    m475 = 0.0f;
                                                    m476 = 0.0f;
                                                } else {
                                                    u64 v89 = At<u64>((void*)v86, 0x10);
                                                    u64 v90 = At<u64>((void*)l18, 0x180);
                                                    u64 m455;
                                                    u64 m462;
                                                    u64 m463;
                                                    u64 m464;
                                                    u64 m465;
                                                    u64 m466;
                                                    u64 m467;
                                                    u64 m468;
                                                    u64 m469;
                                                    u64 m470;
                                                    f32 m450;
                                                    f32 m451;
                                                    f32 m452;
                                                    f32 m453;
                                                    if (!(v90 == v89)) {
                                                        goto tail39;
                                                    }
                                                    {
                                                        u64 v91 = At<u64>((void*)l23, 0x188);
                                                        u64 v92 = At<u64>((void*)v86, 0x18);
                                                        if (v91 != v92) {
                                                            goto tail39;
                                                        }
                                                        m455 = l18;
                                                        m462 = l20;
                                                        m463 = l21;
                                                        m464 = l22;
                                                        m465 = l23;
                                                        m466 = l25;
                                                        m467 = l26;
                                                        m468 = l27;
                                                        m469 = l28;
                                                        m470 = l29;
                                                        m450 = 0.0f;
                                                        m451 = 0.0f;
                                                        m452 = 0.0f;
                                                        m453 = 0.0f;
                                                        goto tail40;
                                                    }
                                                    tail39:;
                                                    {
                                                        u64 v93 = At<u64>(G_7101877180, 0x10);
                                                        u64 m432;
                                                        u64 m439;
                                                        u64 m440;
                                                        u64 m441;
                                                        u64 m442;
                                                        u64 m443;
                                                        u64 m444;
                                                        u64 m445;
                                                        u64 m446;
                                                        u64 m447;
                                                        f32 m427;
                                                        f32 m428;
                                                        f32 m429;
                                                        f32 m430;
                                                        if (!(v93 == v89)) {
                                                            goto tail41;
                                                        }
                                                        {
                                                            u64 v94 = At<u64>((void*)l25, 0x198);
                                                            u64 v95 = At<u64>((void*)v86, 0x18);
                                                            if (v94 != v95) {
                                                                goto tail41;
                                                            }
                                                            m432 = l18;
                                                            m439 = l20;
                                                            m440 = l21;
                                                            m441 = l22;
                                                            m442 = l23;
                                                            m443 = l25;
                                                            m444 = l26;
                                                            m445 = l27;
                                                            m446 = l28;
                                                            m447 = l29;
                                                            m427 = 0.0f;
                                                            m428 = 0.0f;
                                                            m429 = 0.0f;
                                                            m430 = 0.0f;
                                                            goto tail42;
                                                        }
                                                        tail41:;
                                                        {
                                                            u64 v96 = At<u64>(G_7101877180, 0x20);
                                                            u64 m409;
                                                            u64 m416;
                                                            u64 m417;
                                                            u64 m418;
                                                            u64 m419;
                                                            u64 m420;
                                                            u64 m421;
                                                            u64 m422;
                                                            u64 m423;
                                                            u64 m424;
                                                            f32 m404;
                                                            f32 m405;
                                                            f32 m406;
                                                            f32 m407;
                                                            if (!(v96 == v89)) {
                                                                goto tail43;
                                                            }
                                                            {
                                                                u64 v97 = At<u64>((void*)l26, 0x1A8);
                                                                u64 v98 = At<u64>((void*)v86, 0x18);
                                                                if (v97 != v98) {
                                                                    goto tail43;
                                                                }
                                                                m409 = l18;
                                                                m416 = l20;
                                                                m417 = l21;
                                                                m418 = l22;
                                                                m419 = l23;
                                                                m420 = l25;
                                                                m421 = l26;
                                                                m422 = l27;
                                                                m423 = l28;
                                                                m424 = l29;
                                                                m404 = 0.0f;
                                                                m405 = 0.0f;
                                                                m406 = 0.0f;
                                                                m407 = 0.0f;
                                                                goto tail44;
                                                            }
                                                            tail43:;
                                                            {
                                                                u64 v99 = At<u64>(G_7101877180, 0x30);
                                                                u64 m386;
                                                                u64 m393;
                                                                u64 m394;
                                                                u64 m395;
                                                                u64 m396;
                                                                u64 m397;
                                                                u64 m398;
                                                                u64 m399;
                                                                u64 m400;
                                                                u64 m401;
                                                                f32 m381;
                                                                f32 m382;
                                                                f32 m383;
                                                                f32 m384;
                                                                if (!(v99 == v89)) {
                                                                    goto tail45;
                                                                }
                                                                {
                                                                    u64 v100 = At<u64>((void*)l27, 0x1B8);
                                                                    u64 v101 = At<u64>((void*)v86, 0x18);
                                                                    if (v100 != v101) {
                                                                        goto tail45;
                                                                    }
                                                                    m386 = l18;
                                                                    m393 = l20;
                                                                    m394 = l21;
                                                                    m395 = l22;
                                                                    m396 = l23;
                                                                    m397 = l25;
                                                                    m398 = l26;
                                                                    m399 = l27;
                                                                    m400 = l28;
                                                                    m401 = l29;
                                                                    m381 = 0.0f;
                                                                    m382 = 0.0f;
                                                                    m383 = 0.0f;
                                                                    m384 = 0.0f;
                                                                    goto tail46;
                                                                }
                                                                tail45:;
                                                                {
                                                                    u64 v102 = At<u64>(G_7101877180, 0x40);
                                                                    u64 m363;
                                                                    u64 m370;
                                                                    u64 m371;
                                                                    u64 m372;
                                                                    u64 m373;
                                                                    u64 m374;
                                                                    u64 m375;
                                                                    u64 m376;
                                                                    u64 m377;
                                                                    u64 m378;
                                                                    f32 m358;
                                                                    f32 m359;
                                                                    f32 m360;
                                                                    f32 m361;
                                                                    if (!(v102 == v89)) {
                                                                        goto tail47;
                                                                    }
                                                                    {
                                                                        u64 v103 = At<u64>((void*)l28, 0x1C8);
                                                                        u64 v104 = At<u64>((void*)v86, 0x18);
                                                                        if (v103 != v104) {
                                                                            goto tail47;
                                                                        }
                                                                        m363 = l18;
                                                                        m370 = l20;
                                                                        m371 = l21;
                                                                        m372 = l22;
                                                                        m373 = l23;
                                                                        m374 = l25;
                                                                        m375 = l26;
                                                                        m376 = l27;
                                                                        m377 = l28;
                                                                        m378 = l29;
                                                                        m358 = 0.0f;
                                                                        m359 = 0.0f;
                                                                        m360 = 0.0f;
                                                                        m361 = 0.0f;
                                                                        goto tail48;
                                                                    }
                                                                    tail47:;
                                                                    {
                                                                        u32 v105 = (u32)At<u8>((void*)l20, 0x111);
                                                                        u64 m340;
                                                                        u64 m347;
                                                                        u64 m348;
                                                                        u64 m349;
                                                                        u64 m350;
                                                                        u64 m351;
                                                                        u64 m352;
                                                                        u64 m353;
                                                                        u64 m354;
                                                                        u64 m355;
                                                                        f32 m335;
                                                                        f32 m336;
                                                                        f32 m337;
                                                                        f32 m338;
                                                                        if (v105 == 0) {
                                                                            goto tail49;
                                                                        }
                                                                        {
                                                                            u64 v106 = At<u64>((void*)v58, 0x3E98);
                                                                            u64 v107 = (u64)(s32)At<u32>((void*)v58, 0x3E90);
                                                                            u64 m250;
                                                                            if ((u32)v107 == 0) {
                                                                                m250 = v106;
                                                                                goto tail50;
                                                                            } else {
                                                                                u64 t67 = (u64)&((u16*)(v107))[v107];
                                                                                u64 t68 = (u64)(t67 << 3);
                                                                                u64 l30 = v106;
                                                                                u64 l31 = t68;
                                                                                for (;;) {
                                                                                    u64 v108 = At<u64>((void*)l30, 0x4);
                                                                                    if (v108 == v89) {
                                                                                        u64 v109 = At<u64>((void*)l30, 0xC);
                                                                                        u64 v110 = At<u64>((void*)v86, 0x18);
                                                                                        if (v109 != v110) {
                                                                                            goto tail51;
                                                                                        } else {
                                                                                            m250 = l30;
                                                                                            goto tail50;
                                                                                        }
                                                                                    } else {
                                                                                        goto tail51;
                                                                                    }
                                                                                    tail51:;
                                                                                    {
                                                                                        u64 t69 = (u64)(l31 - 0x18ull);
                                                                                        if (l31 != 0x18ull) {
                                                                                            u64 nl30 = (u64)((u64)l30 + 0x18);
                                                                                            u64 nl31 = t69;
                                                                                            l30 = nl30;
                                                                                            l31 = nl31;
                                                                                            continue;
                                                                                        } else {
                                                                                            goto tail49;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            tail50:;
                                                                            {
                                                                                u64 t70 = (u64)(v106 + (u64)(s64)(s32)(u32)v107 * (u64)(s64)(s32)(u32)l29);
                                                                                if (!(m250 != t70)) {
                                                                                    goto tail49;
                                                                                }
                                                                            }
                                                                            m340 = l18;
                                                                            m347 = l20;
                                                                            m348 = l21;
                                                                            m349 = l22;
                                                                            m350 = l23;
                                                                            m351 = l25;
                                                                            m352 = l26;
                                                                            m353 = l27;
                                                                            m354 = l28;
                                                                            m355 = l29;
                                                                            m335 = 0.0f;
                                                                            m336 = 0.0f;
                                                                            m337 = 0.0f;
                                                                            m338 = 0.0f;
                                                                            goto tail54;
                                                                        }
                                                                        tail49:;
                                                                        {
                                                                            u64 t71 = (u64)(v86 + l22);
                                                                            u32 v111 = (u32)At<u8>((void*)t71, 0x1);
                                                                            u64 m317;
                                                                            u64 m324;
                                                                            u64 m325;
                                                                            u64 m326;
                                                                            u64 m327;
                                                                            u64 m328;
                                                                            u64 m329;
                                                                            u64 m330;
                                                                            u64 m331;
                                                                            u64 m332;
                                                                            f32 m312;
                                                                            f32 m313;
                                                                            f32 m314;
                                                                            f32 m315;
                                                                            if (v111 != v105) {
                                                                                u32 v112 = (u32)At<u8>((void*)t71, 0x0);
                                                                                At<u8>((void*)t71, 0x1) = (u8)v105;
                                                                                u32 t72 = (u32)((v105 == 0x0u) ? 1 : 0);
                                                                                u32 t73 = (u32)((v111 == 0x0u) ? 1 : 0);
                                                                                u64 m294;
                                                                                u64 m301;
                                                                                u64 m302;
                                                                                u64 m303;
                                                                                u64 m304;
                                                                                u64 m305;
                                                                                u64 m306;
                                                                                u64 m307;
                                                                                u64 m308;
                                                                                u64 m309;
                                                                                f32 m289;
                                                                                f32 m290;
                                                                                f32 m291;
                                                                                f32 m292;
                                                                                if (t72 == t73) {
                                                                                    m294 = l18;
                                                                                    m301 = l20;
                                                                                    m302 = l21;
                                                                                    m303 = l22;
                                                                                    m304 = l23;
                                                                                    m305 = l25;
                                                                                    m306 = l26;
                                                                                    m307 = l27;
                                                                                    m308 = l28;
                                                                                    m309 = l29;
                                                                                    m289 = 0.0f;
                                                                                    m290 = 0.0f;
                                                                                    m291 = 0.0f;
                                                                                    m292 = 0.0f;
                                                                                } else {
                                                                                    u64 m271;
                                                                                    u64 m278;
                                                                                    u64 m279;
                                                                                    u64 m280;
                                                                                    u64 m281;
                                                                                    u64 m282;
                                                                                    u64 m283;
                                                                                    u64 m284;
                                                                                    u64 m285;
                                                                                    u64 m286;
                                                                                    f32 m266;
                                                                                    f32 m267;
                                                                                    f32 m268;
                                                                                    f32 m269;
                                                                                    if (v112 == 0) {
                                                                                        m271 = l18;
                                                                                        m278 = l20;
                                                                                        m279 = l21;
                                                                                        m280 = l22;
                                                                                        m281 = l23;
                                                                                        m282 = l25;
                                                                                        m283 = l26;
                                                                                        m284 = l27;
                                                                                        m285 = l28;
                                                                                        m286 = l29;
                                                                                        m266 = 0.0f;
                                                                                        m267 = 0.0f;
                                                                                        m268 = 0.0f;
                                                                                        m269 = 0.0f;
                                                                                    } else {
                                                                                        At<u64>(frame, 0x20) = l21;
                                                                                        u32 t74 = (u32)((v105 == 0x0u) ? 1 : 0);
                                                                                        Floats4f r7 = Fn_7100E85824(v86, a1, (u64)t74, l25, l26, l27, l28, l29);
                                                                                        u64 xj7_0 = JUNK_X(0);
                                                                                        u64 v113 = At<u64>(frame, 0x20);
                                                                                        u64 v114 = At<u64>(frame, 0x50);
                                                                                        m271 = (u64)(u64)G_7101877000;
                                                                                        m278 = v114;
                                                                                        m279 = v113;
                                                                                        m280 = 0x3ECF;
                                                                                        m281 = (u64)(u64)G_7101877000;
                                                                                        m282 = (u64)(u64)G_7101877000;
                                                                                        m283 = (u64)(u64)G_7101877000;
                                                                                        m284 = (u64)(u64)G_7101877000;
                                                                                        m285 = (u64)(u64)G_7101877000;
                                                                                        m286 = 0x18;
                                                                                        m266 = r7.f0;
                                                                                        m267 = r7.f1;
                                                                                        m268 = r7.f2;
                                                                                        m269 = r7.f3;
                                                                                    }
                                                                                    m294 = m271;
                                                                                    m301 = m278;
                                                                                    m302 = m279;
                                                                                    m303 = m280;
                                                                                    m304 = m281;
                                                                                    m305 = m282;
                                                                                    m306 = m283;
                                                                                    m307 = m284;
                                                                                    m308 = m285;
                                                                                    m309 = m286;
                                                                                    m289 = m266;
                                                                                    m290 = m267;
                                                                                    m291 = m268;
                                                                                    m292 = m269;
                                                                                }
                                                                                m317 = m294;
                                                                                m324 = m301;
                                                                                m325 = m302;
                                                                                m326 = m303;
                                                                                m327 = m304;
                                                                                m328 = m305;
                                                                                m329 = m306;
                                                                                m330 = m307;
                                                                                m331 = m308;
                                                                                m332 = m309;
                                                                                m312 = m289;
                                                                                m313 = m290;
                                                                                m314 = m291;
                                                                                m315 = m292;
                                                                            } else {
                                                                                m317 = l18;
                                                                                m324 = l20;
                                                                                m325 = l21;
                                                                                m326 = l22;
                                                                                m327 = l23;
                                                                                m328 = l25;
                                                                                m329 = l26;
                                                                                m330 = l27;
                                                                                m331 = l28;
                                                                                m332 = l29;
                                                                                m312 = 0.0f;
                                                                                m313 = 0.0f;
                                                                                m314 = 0.0f;
                                                                                m315 = 0.0f;
                                                                            }
                                                                            m340 = m317;
                                                                            m347 = m324;
                                                                            m348 = m325;
                                                                            m349 = m326;
                                                                            m350 = m327;
                                                                            m351 = m328;
                                                                            m352 = m329;
                                                                            m353 = m330;
                                                                            m354 = m331;
                                                                            m355 = m332;
                                                                            m335 = m312;
                                                                            m336 = m313;
                                                                            m337 = m314;
                                                                            m338 = m315;
                                                                        }
                                                                        tail54:;
                                                                        m363 = m340;
                                                                        m370 = m347;
                                                                        m371 = m348;
                                                                        m372 = m349;
                                                                        m373 = m350;
                                                                        m374 = m351;
                                                                        m375 = m352;
                                                                        m376 = m353;
                                                                        m377 = m354;
                                                                        m378 = m355;
                                                                        m358 = m335;
                                                                        m359 = m336;
                                                                        m360 = m337;
                                                                        m361 = m338;
                                                                    }
                                                                    tail48:;
                                                                    m386 = m363;
                                                                    m393 = m370;
                                                                    m394 = m371;
                                                                    m395 = m372;
                                                                    m396 = m373;
                                                                    m397 = m374;
                                                                    m398 = m375;
                                                                    m399 = m376;
                                                                    m400 = m377;
                                                                    m401 = m378;
                                                                    m381 = m358;
                                                                    m382 = m359;
                                                                    m383 = m360;
                                                                    m384 = m361;
                                                                }
                                                                tail46:;
                                                                m409 = m386;
                                                                m416 = m393;
                                                                m417 = m394;
                                                                m418 = m395;
                                                                m419 = m396;
                                                                m420 = m397;
                                                                m421 = m398;
                                                                m422 = m399;
                                                                m423 = m400;
                                                                m424 = m401;
                                                                m404 = m381;
                                                                m405 = m382;
                                                                m406 = m383;
                                                                m407 = m384;
                                                            }
                                                            tail44:;
                                                            m432 = m409;
                                                            m439 = m416;
                                                            m440 = m417;
                                                            m441 = m418;
                                                            m442 = m419;
                                                            m443 = m420;
                                                            m444 = m421;
                                                            m445 = m422;
                                                            m446 = m423;
                                                            m447 = m424;
                                                            m427 = m404;
                                                            m428 = m405;
                                                            m429 = m406;
                                                            m430 = m407;
                                                        }
                                                        tail42:;
                                                        m455 = m432;
                                                        m462 = m439;
                                                        m463 = m440;
                                                        m464 = m441;
                                                        m465 = m442;
                                                        m466 = m443;
                                                        m467 = m444;
                                                        m468 = m445;
                                                        m469 = m446;
                                                        m470 = m447;
                                                        m450 = m427;
                                                        m451 = m428;
                                                        m452 = m429;
                                                        m453 = m430;
                                                    }
                                                    tail40:;
                                                    m478 = m455;
                                                    m485 = m462;
                                                    m486 = m463;
                                                    m487 = m464;
                                                    m488 = m465;
                                                    m489 = m466;
                                                    m490 = m467;
                                                    m491 = m468;
                                                    m492 = m469;
                                                    m493 = m470;
                                                    m473 = m450;
                                                    m474 = m451;
                                                    m475 = m452;
                                                    m476 = m453;
                                                }
                                                u64 v115 = At<u64>((void*)l24, 0x8);
                                                if (v115 != v85) {
                                                    u64 nl18 = m478;
                                                    u64 nl20 = m485;
                                                    u64 nl21 = m486;
                                                    u64 nl22 = m487;
                                                    u64 nl23 = m488;
                                                    u64 nl24 = v115;
                                                    u64 nl25 = m489;
                                                    u64 nl26 = m490;
                                                    u64 nl27 = m491;
                                                    u64 nl28 = m492;
                                                    u64 nl29 = m493;
                                                    l18 = nl18;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                } else {
                                                    m509 = m486;
                                                    m513 = m489;
                                                    m514 = m490;
                                                    m515 = m491;
                                                    m516 = m492;
                                                    m517 = m493;
                                                    m496 = m473;
                                                    m497 = m474;
                                                    m498 = m475;
                                                    m499 = m476;
                                                    break;
                                                }
                                            }
                                            m541 = m509;
                                            m550 = m513;
                                            m551 = m514;
                                            m552 = m515;
                                            m553 = m516;
                                            m554 = m517;
                                            m520 = m496;
                                            m521 = m497;
                                            m525 = m498;
                                            m527 = m499;
                                            m528 = 0.0f;
                                            m529 = 0.0f;
                                            m530 = 0.0f;
                                            m531 = 0.0f;
                                        }
                                        m578 = m541;
                                        m588 = m550;
                                        m589 = m551;
                                        m590 = m552;
                                        m591 = m553;
                                        m592 = m554;
                                        m557 = m520;
                                        m558 = m521;
                                        m562 = m525;
                                        m564 = m527;
                                        m565 = m528;
                                        m566 = m529;
                                        m567 = m530;
                                        m568 = m531;
                                    }
                                    m616 = m578;
                                    m626 = m588;
                                    m627 = m589;
                                    m628 = m590;
                                    m629 = m591;
                                    m630 = m592;
                                    m595 = m557;
                                    m596 = m558;
                                    m600 = m562;
                                    m602 = m564;
                                    m603 = m565;
                                    m604 = m566;
                                    m605 = m567;
                                    m606 = m568;
                                }
                                m654 = m616;
                                m664 = m626;
                                m665 = m627;
                                m666 = m628;
                                m667 = m629;
                                m668 = m630;
                                m633 = m595;
                                m634 = m596;
                                m638 = m600;
                                m640 = m602;
                                m641 = m603;
                                m642 = m604;
                                m643 = m605;
                                m644 = m606;
                            }
                            m692 = m654;
                            m702 = m664;
                            m703 = m665;
                            m704 = m666;
                            m705 = m667;
                            m706 = m668;
                            m671 = m633;
                            m672 = m634;
                            m676 = m638;
                            m678 = m640;
                            m679 = m641;
                            m680 = m642;
                            m681 = m643;
                            m682 = m644;
                        }
                        m730 = m692;
                        m740 = m702;
                        m741 = m703;
                        m742 = m704;
                        m743 = m705;
                        m744 = m706;
                        m709 = m671;
                        m710 = m672;
                        m714 = m676;
                        m716 = m678;
                        m717 = m679;
                        m718 = m680;
                        m719 = m681;
                        m720 = m682;
                    }
                    m768 = m730;
                    m778 = m740;
                    m779 = m741;
                    m780 = m742;
                    m781 = m743;
                    m782 = m744;
                    m747 = m709;
                    m748 = m710;
                    m752 = m714;
                    m754 = m716;
                    m755 = m717;
                    m756 = m718;
                    m757 = m719;
                    m758 = m720;
                }
                m1129 = m768;
                m1139 = m778;
                m1140 = m779;
                m1141 = m780;
                m1142 = m781;
                m1143 = m782;
                m1108 = m747;
                m1109 = m748;
                m1113 = m752;
                m1115 = m754;
                m1116 = m755;
                m1117 = m756;
                m1118 = m757;
                m1119 = m758;
                goto tail55;
            }
            tail23:;
            {
                At<u8>((void*)v64, 0x111) = 0x1;
                u64 v116 = At<u64>(frame, 0x40);
                u64 v117 = At<u64>((void*)v116, 0x30);
                u64 v118 = At<u64>((void*)v116, 0x38);
                u64 m1092;
                u64 m1101;
                u64 m1102;
                u64 m1103;
                u64 m1104;
                u64 m1105;
                f32 m1071;
                f32 m1072;
                f32 m1076;
                f32 m1078;
                f32 m1079;
                f32 m1080;
                f32 m1081;
                f32 m1082;
                if (v117 == v118) {
                    m1092 = v62;
                    m1101 = m224;
                    m1102 = m225;
                    m1103 = 0x0;
                    m1104 = 0x0;
                    m1105 = 0x0;
                    m1071 = m200;
                    m1072 = m201;
                    m1076 = m205;
                    m1078 = m207;
                    m1079 = m208;
                    m1080 = m209;
                    m1081 = m210;
                    m1082 = m211;
                } else {
                    u64 m1060;
                    u64 m1064;
                    u64 m1065;
                    u64 m1066;
                    u64 m1067;
                    u64 m1068;
                    f32 m1047;
                    f32 m1048;
                    f32 m1049;
                    f32 m1050;
                    u64 l33 = (u64)(u64)G_7101877000;
                    u64 l35 = v64;
                    u64 l36 = v62;
                    u64 l37 = 0x3ECF;
                    u64 l38 = (u64)(u64)G_7101877000;
                    u64 l39 = v117;
                    u64 l40 = (u64)(u64)G_7101877000;
                    u64 l41 = (u64)(u64)G_7101877000;
                    u64 l42 = (u64)(u64)G_7101877000;
                    u64 l43 = (u64)(u64)G_7101877000;
                    u64 l44 = 0x18;
                    for (;;) {
                        u64 v119 = At<u64>((void*)l39, 0x10);
                        u64 t75 = (u64)(v119 + 0x3CE0ull);
                        u64 v120 = At<u64>((void*)v119, 0x78);
                        u64 t76 = (u64)((v120 == 0x0ull) ? t75 : (u64)((u64)v120 + 0x1B4));
                        u32 v121 = At<u32>((void*)t76, 0x0);
                        u32 t77 = (u32)(v121 | 0x2u);
                        u64 m1029;
                        u64 m1036;
                        u64 m1037;
                        u64 m1038;
                        u64 m1039;
                        u64 m1040;
                        u64 m1041;
                        u64 m1042;
                        u64 m1043;
                        u64 m1044;
                        f32 m1024;
                        f32 m1025;
                        f32 m1026;
                        f32 m1027;
                        if (t77 == 0xAu) {
                            m1029 = l33;
                            m1036 = l35;
                            m1037 = l36;
                            m1038 = l37;
                            m1039 = l38;
                            m1040 = l40;
                            m1041 = l41;
                            m1042 = l42;
                            m1043 = l43;
                            m1044 = l44;
                            m1024 = 0.0f;
                            m1025 = 0.0f;
                            m1026 = 0.0f;
                            m1027 = 0.0f;
                        } else {
                            u64 v122 = At<u64>((void*)v119, 0x10);
                            u64 v123 = At<u64>((void*)l33, 0x180);
                            u64 m1006;
                            u64 m1013;
                            u64 m1014;
                            u64 m1015;
                            u64 m1016;
                            u64 m1017;
                            u64 m1018;
                            u64 m1019;
                            u64 m1020;
                            u64 m1021;
                            f32 m1001;
                            f32 m1002;
                            f32 m1003;
                            f32 m1004;
                            if (!(v123 == v122)) {
                                goto tail56;
                            }
                            {
                                u64 v124 = At<u64>((void*)l38, 0x188);
                                u64 v125 = At<u64>((void*)v119, 0x18);
                                if (v124 != v125) {
                                    goto tail56;
                                }
                                m1006 = l33;
                                m1013 = l35;
                                m1014 = l36;
                                m1015 = l37;
                                m1016 = l38;
                                m1017 = l40;
                                m1018 = l41;
                                m1019 = l42;
                                m1020 = l43;
                                m1021 = l44;
                                m1001 = 0.0f;
                                m1002 = 0.0f;
                                m1003 = 0.0f;
                                m1004 = 0.0f;
                                goto tail57;
                            }
                            tail56:;
                            {
                                u64 v126 = At<u64>(G_7101877180, 0x10);
                                u64 m983;
                                u64 m990;
                                u64 m991;
                                u64 m992;
                                u64 m993;
                                u64 m994;
                                u64 m995;
                                u64 m996;
                                u64 m997;
                                u64 m998;
                                f32 m978;
                                f32 m979;
                                f32 m980;
                                f32 m981;
                                if (!(v126 == v122)) {
                                    goto tail58;
                                }
                                {
                                    u64 v127 = At<u64>((void*)l40, 0x198);
                                    u64 v128 = At<u64>((void*)v119, 0x18);
                                    if (v127 != v128) {
                                        goto tail58;
                                    }
                                    m983 = l33;
                                    m990 = l35;
                                    m991 = l36;
                                    m992 = l37;
                                    m993 = l38;
                                    m994 = l40;
                                    m995 = l41;
                                    m996 = l42;
                                    m997 = l43;
                                    m998 = l44;
                                    m978 = 0.0f;
                                    m979 = 0.0f;
                                    m980 = 0.0f;
                                    m981 = 0.0f;
                                    goto tail59;
                                }
                                tail58:;
                                {
                                    u64 v129 = At<u64>(G_7101877180, 0x20);
                                    u64 m960;
                                    u64 m967;
                                    u64 m968;
                                    u64 m969;
                                    u64 m970;
                                    u64 m971;
                                    u64 m972;
                                    u64 m973;
                                    u64 m974;
                                    u64 m975;
                                    f32 m955;
                                    f32 m956;
                                    f32 m957;
                                    f32 m958;
                                    if (!(v129 == v122)) {
                                        goto tail60;
                                    }
                                    {
                                        u64 v130 = At<u64>((void*)l41, 0x1A8);
                                        u64 v131 = At<u64>((void*)v119, 0x18);
                                        if (v130 != v131) {
                                            goto tail60;
                                        }
                                        m960 = l33;
                                        m967 = l35;
                                        m968 = l36;
                                        m969 = l37;
                                        m970 = l38;
                                        m971 = l40;
                                        m972 = l41;
                                        m973 = l42;
                                        m974 = l43;
                                        m975 = l44;
                                        m955 = 0.0f;
                                        m956 = 0.0f;
                                        m957 = 0.0f;
                                        m958 = 0.0f;
                                        goto tail61;
                                    }
                                    tail60:;
                                    {
                                        u64 v132 = At<u64>(G_7101877180, 0x30);
                                        u64 m937;
                                        u64 m944;
                                        u64 m945;
                                        u64 m946;
                                        u64 m947;
                                        u64 m948;
                                        u64 m949;
                                        u64 m950;
                                        u64 m951;
                                        u64 m952;
                                        f32 m932;
                                        f32 m933;
                                        f32 m934;
                                        f32 m935;
                                        if (!(v132 == v122)) {
                                            goto tail62;
                                        }
                                        {
                                            u64 v133 = At<u64>((void*)l42, 0x1B8);
                                            u64 v134 = At<u64>((void*)v119, 0x18);
                                            if (v133 != v134) {
                                                goto tail62;
                                            }
                                            m937 = l33;
                                            m944 = l35;
                                            m945 = l36;
                                            m946 = l37;
                                            m947 = l38;
                                            m948 = l40;
                                            m949 = l41;
                                            m950 = l42;
                                            m951 = l43;
                                            m952 = l44;
                                            m932 = 0.0f;
                                            m933 = 0.0f;
                                            m934 = 0.0f;
                                            m935 = 0.0f;
                                            goto tail63;
                                        }
                                        tail62:;
                                        {
                                            u64 v135 = At<u64>(G_7101877180, 0x40);
                                            u64 m914;
                                            u64 m921;
                                            u64 m922;
                                            u64 m923;
                                            u64 m924;
                                            u64 m925;
                                            u64 m926;
                                            u64 m927;
                                            u64 m928;
                                            u64 m929;
                                            f32 m909;
                                            f32 m910;
                                            f32 m911;
                                            f32 m912;
                                            if (!(v135 == v122)) {
                                                goto tail64;
                                            }
                                            {
                                                u64 v136 = At<u64>((void*)l43, 0x1C8);
                                                u64 v137 = At<u64>((void*)v119, 0x18);
                                                if (v136 != v137) {
                                                    goto tail64;
                                                }
                                                m914 = l33;
                                                m921 = l35;
                                                m922 = l36;
                                                m923 = l37;
                                                m924 = l38;
                                                m925 = l40;
                                                m926 = l41;
                                                m927 = l42;
                                                m928 = l43;
                                                m929 = l44;
                                                m909 = 0.0f;
                                                m910 = 0.0f;
                                                m911 = 0.0f;
                                                m912 = 0.0f;
                                                goto tail65;
                                            }
                                            tail64:;
                                            {
                                                u32 v138 = (u32)At<u8>((void*)l35, 0x111);
                                                u64 m891;
                                                u64 m898;
                                                u64 m899;
                                                u64 m900;
                                                u64 m901;
                                                u64 m902;
                                                u64 m903;
                                                u64 m904;
                                                u64 m905;
                                                u64 m906;
                                                f32 m886;
                                                f32 m887;
                                                f32 m888;
                                                f32 m889;
                                                if (v138 == 0) {
                                                    goto tail66;
                                                }
                                                {
                                                    u64 v139 = At<u64>((void*)v58, 0x3E98);
                                                    u64 v140 = (u64)(s32)At<u32>((void*)v58, 0x3E90);
                                                    u64 m801;
                                                    if ((u32)v140 == 0) {
                                                        m801 = v139;
                                                        goto tail67;
                                                    } else {
                                                        u64 t78 = (u64)&((u16*)(v140))[v140];
                                                        u64 t79 = (u64)(t78 << 3);
                                                        u64 l45 = v139;
                                                        u64 l46 = t79;
                                                        for (;;) {
                                                            u64 v141 = At<u64>((void*)l45, 0x4);
                                                            if (v141 == v122) {
                                                                u64 v142 = At<u64>((void*)l45, 0xC);
                                                                u64 v143 = At<u64>((void*)v119, 0x18);
                                                                if (v142 != v143) {
                                                                    goto tail68;
                                                                } else {
                                                                    m801 = l45;
                                                                    goto tail67;
                                                                }
                                                            } else {
                                                                goto tail68;
                                                            }
                                                            tail68:;
                                                            {
                                                                u64 t80 = (u64)(l46 - 0x18ull);
                                                                if (l46 != 0x18ull) {
                                                                    u64 nl45 = (u64)((u64)l45 + 0x18);
                                                                    u64 nl46 = t80;
                                                                    l45 = nl45;
                                                                    l46 = nl46;
                                                                    continue;
                                                                } else {
                                                                    goto tail66;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail67:;
                                                    {
                                                        u64 t81 = (u64)(v139 + (u64)(s64)(s32)(u32)v140 * (u64)(s64)(s32)(u32)l44);
                                                        if (!(m801 != t81)) {
                                                            goto tail66;
                                                        }
                                                    }
                                                    m891 = l33;
                                                    m898 = l35;
                                                    m899 = l36;
                                                    m900 = l37;
                                                    m901 = l38;
                                                    m902 = l40;
                                                    m903 = l41;
                                                    m904 = l42;
                                                    m905 = l43;
                                                    m906 = l44;
                                                    m886 = 0.0f;
                                                    m887 = 0.0f;
                                                    m888 = 0.0f;
                                                    m889 = 0.0f;
                                                    goto tail71;
                                                }
                                                tail66:;
                                                {
                                                    u64 t82 = (u64)(v119 + l37);
                                                    u32 v144 = (u32)At<u8>((void*)t82, 0x1);
                                                    u64 m868;
                                                    u64 m875;
                                                    u64 m876;
                                                    u64 m877;
                                                    u64 m878;
                                                    u64 m879;
                                                    u64 m880;
                                                    u64 m881;
                                                    u64 m882;
                                                    u64 m883;
                                                    f32 m863;
                                                    f32 m864;
                                                    f32 m865;
                                                    f32 m866;
                                                    if (v144 != v138) {
                                                        u32 v145 = (u32)At<u8>((void*)t82, 0x0);
                                                        At<u8>((void*)t82, 0x1) = (u8)v138;
                                                        u32 t83 = (u32)((v138 == 0x0u) ? 1 : 0);
                                                        u32 t84 = (u32)((v144 == 0x0u) ? 1 : 0);
                                                        u64 m845;
                                                        u64 m852;
                                                        u64 m853;
                                                        u64 m854;
                                                        u64 m855;
                                                        u64 m856;
                                                        u64 m857;
                                                        u64 m858;
                                                        u64 m859;
                                                        u64 m860;
                                                        f32 m840;
                                                        f32 m841;
                                                        f32 m842;
                                                        f32 m843;
                                                        if (t83 == t84) {
                                                            m845 = l33;
                                                            m852 = l35;
                                                            m853 = l36;
                                                            m854 = l37;
                                                            m855 = l38;
                                                            m856 = l40;
                                                            m857 = l41;
                                                            m858 = l42;
                                                            m859 = l43;
                                                            m860 = l44;
                                                            m840 = 0.0f;
                                                            m841 = 0.0f;
                                                            m842 = 0.0f;
                                                            m843 = 0.0f;
                                                        } else {
                                                            u64 m822;
                                                            u64 m829;
                                                            u64 m830;
                                                            u64 m831;
                                                            u64 m832;
                                                            u64 m833;
                                                            u64 m834;
                                                            u64 m835;
                                                            u64 m836;
                                                            u64 m837;
                                                            f32 m817;
                                                            f32 m818;
                                                            f32 m819;
                                                            f32 m820;
                                                            if (v145 == 0) {
                                                                m822 = l33;
                                                                m829 = l35;
                                                                m830 = l36;
                                                                m831 = l37;
                                                                m832 = l38;
                                                                m833 = l40;
                                                                m834 = l41;
                                                                m835 = l42;
                                                                m836 = l43;
                                                                m837 = l44;
                                                                m817 = 0.0f;
                                                                m818 = 0.0f;
                                                                m819 = 0.0f;
                                                                m820 = 0.0f;
                                                            } else {
                                                                At<u64>(frame, 0x20) = l36;
                                                                u32 t85 = (u32)((v138 == 0x0u) ? 1 : 0);
                                                                Floats4f r8 = Fn_7100E85824(v119, a1, (u64)t85, l40, l41, l42, l43, l44);
                                                                u64 xj8_0 = JUNK_X(0);
                                                                u64 v146 = At<u64>(frame, 0x20);
                                                                u64 v147 = At<u64>(frame, 0x50);
                                                                m822 = (u64)(u64)G_7101877000;
                                                                m829 = v147;
                                                                m830 = v146;
                                                                m831 = 0x3ECF;
                                                                m832 = (u64)(u64)G_7101877000;
                                                                m833 = (u64)(u64)G_7101877000;
                                                                m834 = (u64)(u64)G_7101877000;
                                                                m835 = (u64)(u64)G_7101877000;
                                                                m836 = (u64)(u64)G_7101877000;
                                                                m837 = 0x18;
                                                                m817 = r8.f0;
                                                                m818 = r8.f1;
                                                                m819 = r8.f2;
                                                                m820 = r8.f3;
                                                            }
                                                            m845 = m822;
                                                            m852 = m829;
                                                            m853 = m830;
                                                            m854 = m831;
                                                            m855 = m832;
                                                            m856 = m833;
                                                            m857 = m834;
                                                            m858 = m835;
                                                            m859 = m836;
                                                            m860 = m837;
                                                            m840 = m817;
                                                            m841 = m818;
                                                            m842 = m819;
                                                            m843 = m820;
                                                        }
                                                        m868 = m845;
                                                        m875 = m852;
                                                        m876 = m853;
                                                        m877 = m854;
                                                        m878 = m855;
                                                        m879 = m856;
                                                        m880 = m857;
                                                        m881 = m858;
                                                        m882 = m859;
                                                        m883 = m860;
                                                        m863 = m840;
                                                        m864 = m841;
                                                        m865 = m842;
                                                        m866 = m843;
                                                    } else {
                                                        m868 = l33;
                                                        m875 = l35;
                                                        m876 = l36;
                                                        m877 = l37;
                                                        m878 = l38;
                                                        m879 = l40;
                                                        m880 = l41;
                                                        m881 = l42;
                                                        m882 = l43;
                                                        m883 = l44;
                                                        m863 = 0.0f;
                                                        m864 = 0.0f;
                                                        m865 = 0.0f;
                                                        m866 = 0.0f;
                                                    }
                                                    m891 = m868;
                                                    m898 = m875;
                                                    m899 = m876;
                                                    m900 = m877;
                                                    m901 = m878;
                                                    m902 = m879;
                                                    m903 = m880;
                                                    m904 = m881;
                                                    m905 = m882;
                                                    m906 = m883;
                                                    m886 = m863;
                                                    m887 = m864;
                                                    m888 = m865;
                                                    m889 = m866;
                                                }
                                                tail71:;
                                                m914 = m891;
                                                m921 = m898;
                                                m922 = m899;
                                                m923 = m900;
                                                m924 = m901;
                                                m925 = m902;
                                                m926 = m903;
                                                m927 = m904;
                                                m928 = m905;
                                                m929 = m906;
                                                m909 = m886;
                                                m910 = m887;
                                                m911 = m888;
                                                m912 = m889;
                                            }
                                            tail65:;
                                            m937 = m914;
                                            m944 = m921;
                                            m945 = m922;
                                            m946 = m923;
                                            m947 = m924;
                                            m948 = m925;
                                            m949 = m926;
                                            m950 = m927;
                                            m951 = m928;
                                            m952 = m929;
                                            m932 = m909;
                                            m933 = m910;
                                            m934 = m911;
                                            m935 = m912;
                                        }
                                        tail63:;
                                        m960 = m937;
                                        m967 = m944;
                                        m968 = m945;
                                        m969 = m946;
                                        m970 = m947;
                                        m971 = m948;
                                        m972 = m949;
                                        m973 = m950;
                                        m974 = m951;
                                        m975 = m952;
                                        m955 = m932;
                                        m956 = m933;
                                        m957 = m934;
                                        m958 = m935;
                                    }
                                    tail61:;
                                    m983 = m960;
                                    m990 = m967;
                                    m991 = m968;
                                    m992 = m969;
                                    m993 = m970;
                                    m994 = m971;
                                    m995 = m972;
                                    m996 = m973;
                                    m997 = m974;
                                    m998 = m975;
                                    m978 = m955;
                                    m979 = m956;
                                    m980 = m957;
                                    m981 = m958;
                                }
                                tail59:;
                                m1006 = m983;
                                m1013 = m990;
                                m1014 = m991;
                                m1015 = m992;
                                m1016 = m993;
                                m1017 = m994;
                                m1018 = m995;
                                m1019 = m996;
                                m1020 = m997;
                                m1021 = m998;
                                m1001 = m978;
                                m1002 = m979;
                                m1003 = m980;
                                m1004 = m981;
                            }
                            tail57:;
                            m1029 = m1006;
                            m1036 = m1013;
                            m1037 = m1014;
                            m1038 = m1015;
                            m1039 = m1016;
                            m1040 = m1017;
                            m1041 = m1018;
                            m1042 = m1019;
                            m1043 = m1020;
                            m1044 = m1021;
                            m1024 = m1001;
                            m1025 = m1002;
                            m1026 = m1003;
                            m1027 = m1004;
                        }
                        u64 v148 = At<u64>((void*)l39, 0x8);
                        if (v148 != v118) {
                            u64 nl33 = m1029;
                            u64 nl35 = m1036;
                            u64 nl36 = m1037;
                            u64 nl37 = m1038;
                            u64 nl38 = m1039;
                            u64 nl39 = v148;
                            u64 nl40 = m1040;
                            u64 nl41 = m1041;
                            u64 nl42 = m1042;
                            u64 nl43 = m1043;
                            u64 nl44 = m1044;
                            l33 = nl33;
                            l35 = nl35;
                            l36 = nl36;
                            l37 = nl37;
                            l38 = nl38;
                            l39 = nl39;
                            l40 = nl40;
                            l41 = nl41;
                            l42 = nl42;
                            l43 = nl43;
                            l44 = nl44;
                            continue;
                        } else {
                            m1060 = m1037;
                            m1064 = m1040;
                            m1065 = m1041;
                            m1066 = m1042;
                            m1067 = m1043;
                            m1068 = m1044;
                            m1047 = m1024;
                            m1048 = m1025;
                            m1049 = m1026;
                            m1050 = m1027;
                            break;
                        }
                    }
                    m1092 = m1060;
                    m1101 = m1064;
                    m1102 = m1065;
                    m1103 = m1066;
                    m1104 = m1067;
                    m1105 = m1068;
                    m1071 = m1047;
                    m1072 = m1048;
                    m1076 = m1049;
                    m1078 = m1050;
                    m1079 = 0.0f;
                    m1080 = 0.0f;
                    m1081 = 0.0f;
                    m1082 = 0.0f;
                }
                m1129 = m1092;
                m1139 = m1101;
                m1140 = m1102;
                m1141 = m1103;
                m1142 = m1104;
                m1143 = m1105;
                m1108 = m1071;
                m1109 = m1072;
                m1113 = m1076;
                m1115 = m1078;
                m1116 = m1079;
                m1117 = m1080;
                m1118 = m1081;
                m1119 = m1082;
            }
            tail55:;
            At<u32>(frame, 0xEF8) = 0x0;
            At<u64>(frame, 0x1208) = 0x0;
            At<u64>(frame, 0x1210) = 0x0;
            At<void*>(frame, 0x1218) = (frame + 0xF08);
            u32 v149 = (u32)At<u8>((void*)m1129, 0x61);
            u32 v150 = At<u32>((void*)v58, 0xC);
            At<u8>(frame, 0xEFC) = 0x0;
            At<u32>(frame, 0xF00) = 0x0;
            At<u32>(frame, 0xE90) = 0x0;
            At<u8>(frame, 0xE94) = 0x0;
            At<u32>(frame, 0xE98) = 0x0;
            At<u32>(frame, 0xE88) = 0x0;
            At<u32>(frame, 0x1C) = v149;
            At<void*>(frame, 0xEF0) = (frame + 0xE9C);
            At<u64>(frame, 0xEE0) = 0x0;
            At<u64>(frame, 0xEE8) = 0x0;
            Floats4f r9 = Fn_7100232BF8((frame + 0xEF8), (frame + 0x1220), (frame + 0xE88), m1139, m1140, m1141, m1142, m1143);
            u64 v151 = (u64)(s32)At<u32>(frame, 0xEF8);
            At<u32>(frame, 0x20) = v150;
            u64 v152 = At<u64>(frame, 0x1218);
            u64 t86 = (u64)(v152 + (u64)(s64)(s32)(u32)v151 * (u64)(s64)(s32)0x18u);
            u64 v153 = At<u64>(frame, 0x38);
            u64 v154 = At<u64>(frame, 0x40);
            At<u32>((void*)t86, -0x8) = 0x0;
            u64 v155 = At<u64>((void*)v154, 0x0);
            u32 v156 = At<u32>((void*)v155, 0xC);
            u64 v157 = At<u64>(frame, 0x48);
            u64 m1266;
            f32 m1252;
            f32 m1253;
            f32 m1254;
            f32 m1255;
            u64 m1265;
            u64 m1267;
            if (v156 == v150) {
                m1266 = v157;
                m1252 = r9.f0;
                m1253 = r9.f1;
                m1254 = r9.f2;
                m1255 = r9.f3;
                m1265 = v154;
                m1267 = v153;
            } else {
                u64 v158 = At<u64>((void*)v153, 0x0);
                u64 v159 = At<u64>((void*)v158, 0x198);
                u64 v160 = (u64)(s32)At<u32>((void*)v158, 0x190);
                u64 t87 = (u64)&((Stride<16>*)(v159))[v160];
                u64 m1151;
                u64 m1152;
                u32 m1153;
                u64 m1154;
                if ((u32)v160 == 0) {
                    m1151 = v160;  // warm 17
                    m1152 = 0x0;  // warm 17
                    m1153 = 0x0;  // warm 17
                    m1154 = v159;  // warm 17
                } else {
                    u64 t88 = (u64)(v160 << 4);
                    u64 m1147;
                    u64 m1148;
                    u32 m1149;
                    u64 m1150;
                    u64 l47 = v160;
                    u64 l48 = t88;
                    u64 l49 = v159;
                    for (;;) {
                        u64 v161 = At<u64>((void*)l49, 0x0);
                        u64 m1146;
                        if (v161 == 0) {
                            m1146 = l47;
                            goto tail72;
                        } else {
                            u64 v162 = At<u64>((void*)v161, 0x10);
                            if (v162 != 0) {
                                m1147 = v162;
                                m1148 = (u64)((u64)v161 + 0x10);
                                m1149 = 0x1;
                                m1150 = l49;
                                break;
                            } else {
                                m1146 = v162;
                                goto tail72;
                            }
                        }
                        tail72:;
                        {
                            u64 t89 = (u64)(l48 - 0x10ull);
                            if (l48 != 0x10ull) {
                                u64 nl47 = m1146;
                                u64 nl48 = t89;
                                u64 nl49 = (u64)((u64)l49 + 0x10);
                                l47 = nl47;
                                l48 = nl48;
                                l49 = nl49;
                                continue;
                            } else {
                                m1147 = m1146;
                                m1148 = t89;
                                m1149 = 0x0;
                                m1150 = t87;
                                break;
                            }
                        }
                    }
                    m1151 = m1147;
                    m1152 = m1148;
                    m1153 = m1149;
                    m1154 = m1150;
                }
                u64 m1248;
                f32 m1234;
                f32 m1235;
                f32 m1236;
                f32 m1237;
                u64 m1247;
                u64 m1249;
                u64 l50 = m1151;
                u64 l51 = m1152;
                u64 l52 = (u64)m1153;
                u64 l53 = m1154;
                for (;;) {
                    if ((u32)l52 == 0) {
                        u64 v163 = At<u64>((void*)v154, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v164 = (u64)(s32)At<u32>(frame, 0xEF8);
                        At<u64>(frame, 0xE88) = v155;
                        At<u32>(frame, 0xE84) = 0x0;
                        u32 v165 = (u32)At<u8>(frame, 0xEFC);
                        u64 m1196;
                        f32 m1185;
                        f32 m1186;
                        f32 m1187;
                        f32 m1188;
                        u64 m1211;
                        u64 m1203;
                        u64 m1194;
                        u64 m1209;
                        f32 m1198;
                        f32 m1199;
                        f32 m1200;
                        f32 m1201;
                        u64 m1193;
                        u64 m1208;
                        u64 m1195;
                        u64 m1210;
                        u64 m1183;
                        u64 m1177;
                        u64 m1181;
                        f32 m1173;
                        f32 m1174;
                        f32 m1175;
                        f32 m1176;
                        u64 m1180;
                        u64 m1182;
                        if (((u32)(u64)((u64)v164 + 0x1) >= 0x21u) ? v165 == 0x0u : 0) {
                            At<u64>(frame, 0x10) = v163;  // warm 18
                            At<u8>(frame, 0xEFC) = 0x1;  // warm 18
                            Floats4f r10 = Fn_710023423C((frame + 0x1208), (u8*)v164 + 0x1);  // warm 18
                            u64 xj10_1 = JUNK_X(1);  // warm 18
                            u64 v166 = (u64)(s32)At<u32>(frame, 0xF00);  // warm 18
                            f32 m1164;  // warm 18
                            f32 m1165;  // warm 18
                            f32 m1166;  // warm 18
                            f32 m1167;  // warm 18
                            u64 m1169;  // warm 18
                            if ((u32)v166 == 0) {  // warm 18
                                m1164 = r10.f0;  // warm 18
                                m1165 = r10.f1;  // warm 18
                                m1166 = r10.f2;  // warm 18
                                m1167 = r10.f3;  // warm 18
                                m1169 = xj10_1;  // warm 18
                            } else {
                                u64 t94 = (u64)(v166 + (v166 << 1));  // warm 19
                                u64 t95 = (u64)(t94 << 3);  // warm 19
                                f32 m1157;  // warm 19
                                f32 m1158;  // warm 19
                                f32 m1159;  // warm 19
                                f32 m1160;  // warm 19
                                u64 m1162;  // warm 19
                                u64 l54 = (u64)(u64)(frame + 0xF08);  // warm 19
                                u64 l55 = t95;  // warm 19
                                for (;;) {  // warm 19
                                    Floats4f r11 = Fn_7100234100((frame + 0x1208), l54);  // warm 19
                                    u64 xj11_1 = JUNK_X(1);  // warm 19
                                    u64 t96 = (u64)(l55 - 0x18ull);  // warm 19
                                    if (l55 != 0x18ull) {  // warm 19
                                        u64 nl54 = (u64)((u64)l54 + 0x18);  // warm 19
                                        u64 nl55 = t96;  // warm 19
                                        l54 = nl54;  // warm 19
                                        l55 = nl55;  // warm 19
                                        continue;
                                    } else {
                                        m1157 = r11.f0;  // warm 20
                                        m1158 = r11.f1;  // warm 20
                                        m1159 = r11.f2;  // warm 20
                                        m1160 = r11.f3;  // warm 20
                                        m1162 = xj11_1;  // warm 20
                                        break;
                                    }
                                }
                                m1164 = m1157;  // warm 21
                                m1165 = m1158;  // warm 21
                                m1166 = m1159;  // warm 21
                                m1167 = m1160;  // warm 21
                                m1169 = m1162;  // warm 21
                            }
                            u64 v167 = At<u64>(frame, 0x48);  // warm 22
                            u64 v168 = At<u64>(frame, 0x1210);  // warm 22
                            At<u64>(frame, 0x1218) = v168;  // warm 22
                            u32 v169 = (u32)At<u8>(frame, 0xEFC);  // warm 22
                            u64 v170 = At<u64>(frame, 0x10);  // warm 22
                            u64 v171 = At<u64>(frame, 0x38);  // warm 22
                            u64 v172 = At<u64>(frame, 0x40);  // warm 22
                            if (!(v169 == 0)) {  // warm 22
                                m1196 = v170;  // warm 22
                                m1185 = m1164;  // warm 22
                                m1186 = m1165;  // warm 22
                                m1187 = m1166;  // warm 22
                                m1188 = m1167;  // warm 22
                                m1194 = v167;  // warm 22
                                m1193 = v172;  // warm 22
                                m1195 = v171;  // warm 22
                                goto tail74;  // warm 22
                            }
                            u64 v173 = (u64)(s32)At<u32>(frame, 0xF00);  // warm 23
                            u64 t97 = (u64)((u64)(u64)((frame + 0xF08)) + (u64)(s64)(s32)(u32)v173 * (u64)(s64)(s32)0x18u);  // warm 23
                            At<u32>((void*)t97, 0x10) = 0x3F800000;  // warm 23
                            At<u64>((void*)t97, 0x0) = v155;  // warm 23
                            At<u32>((void*)t97, 0x8) = 0x0;  // warm 23
                            At<u8>((void*)t97, 0xC) = 0x0;  // warm 23
                            u32 v174 = At<u32>(frame, 0xF00);  // warm 23
                            u32 t98 = (u32)(v174 + 0x1u);  // warm 23
                            At<u32>(frame, 0xF00) = t98;  // warm 23
                            m1183 = v170;  // warm 23
                            m1177 = m1169;  // warm 23
                            m1181 = v167;  // warm 23
                            m1173 = m1164;  // warm 23
                            m1174 = m1165;  // warm 23
                            m1175 = m1166;  // warm 23
                            m1176 = m1167;  // warm 23
                            m1180 = v172;  // warm 23
                            m1182 = v171;  // warm 23
                        } else {
                            if (v165 != 0) {
                                m1196 = v163;  // warm 24
                                m1185 = r9.f0;  // warm 24
                                m1186 = r9.f1;  // warm 24
                                m1187 = r9.f2;  // warm 24
                                m1188 = r9.f3;  // warm 24
                                m1194 = v157;  // warm 24
                                m1193 = v154;  // warm 24
                                m1195 = v153;  // warm 24
                                goto tail74;  // warm 24
                            }
                            u64 v175 = (u64)(s32)At<u32>(frame, 0xF00);
                            u64 t99 = (u64)((u64)(u64)((frame + 0xF08)) + (u64)(s64)(s32)(u32)v175 * (u64)(s64)(s32)0x18u);
                            At<u32>((void*)t99, 0x10) = 0x3F800000;
                            At<u64>((void*)t99, 0x0) = v155;
                            At<u32>((void*)t99, 0x8) = 0x0;
                            At<u8>((void*)t99, 0xC) = 0x0;
                            u32 v176 = At<u32>(frame, 0xF00);
                            u32 t100 = (u32)(v176 + 0x1u);
                            At<u32>(frame, 0xF00) = t100;
                            m1183 = v163;
                            m1177 = (u64)((u64)v164 + 0x1);
                            m1181 = v157;
                            m1173 = r9.f0;
                            m1174 = r9.f1;
                            m1175 = r9.f2;
                            m1176 = r9.f3;
                            m1180 = v154;
                            m1182 = v153;
                        }
                        m1211 = m1183;
                        m1203 = m1177;
                        m1209 = m1181;
                        m1198 = m1173;
                        m1199 = m1174;
                        m1200 = m1175;
                        m1201 = m1176;
                        m1208 = m1180;
                        m1210 = m1182;
                        goto tail75;
                        tail74:;
                        {
                            Floats4f r12 = Fn_71011DF2FC((frame + 0x1208), (frame + 0xE88), (frame + 0xE84));
                            u64 xj12_1 = JUNK_X(1);
                            u64 v177 = At<u64>(frame, 0x1210);
                            At<u64>(frame, 0x1218) = v177;
                            m1211 = m1196;
                            m1203 = xj12_1;
                            m1209 = m1194;
                            m1198 = r12.f0;
                            m1199 = r12.f1;
                            m1200 = r12.f2;
                            m1201 = r12.f3;
                            m1208 = m1193;
                            m1210 = m1195;
                        }
                        tail75:;
                        u32 v178 = At<u32>(frame, 0xEF8);
                        u32 t101 = (u32)(v178 + 0x1u);
                        At<u32>(frame, 0xEF8) = t101;
                        u32 m1214;
                        u32 t103 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m1214 = t103;
                        f32 m1215;
                        f32 m1216;
                        f32 m1217;
                        f32 m1218;
                        if ((s32)m1214 <= (s32)0x0u) {
                            u64 v179 = At<u64>((void*)m1211, 0x0);  // warm 25
                            u64 v180 = At<u64>((void*)v179, 0x8);  // warm 25
                            Floats4f r13 = ((Floats4f (*)(u64, u64))v180)(m1211, m1203);  // warm 25
                            m1215 = r13.f0;  // warm 25
                            m1216 = r13.f1;  // warm 25
                            m1217 = r13.f2;  // warm 25
                            m1218 = r13.f3;  // warm 25
                        } else {
                            m1215 = m1198;
                            m1216 = m1199;
                            m1217 = m1200;
                            m1218 = m1201;
                        }
                        u64 v181 = (u64)(s32)At<u32>(frame, 0xEF8);
                        u64 v182 = At<u64>(frame, 0x1218);
                        u64 t106 = (u64)(v182 + (u64)(s64)(s32)(u32)v181 * (u64)(s64)(s32)0x18u);
                        At<u32>((void*)t106, -0x8) = 0x0;
                        m1248 = m1209;
                        m1234 = m1215;
                        m1235 = m1216;
                        m1236 = m1217;
                        m1237 = m1218;
                        m1247 = m1208;
                        m1249 = m1210;
                        break;
                    } else {
                        u64 t107 = (u64)((l50 != 0x0ull) ? (u64)((u64)l50 + 0x58) : l51);
                        u64 v183 = At<u64>((void*)t107, 0x0);
                        u64 m1228;
                        u64 m1232;
                        u64 m1226;
                        u64 m1230;
                        u32 m1231;
                        u64 m1229;
                        u64 m1233;
                        if (v183 != 0) {
                            m1228 = v183;
                            m1226 = l51;
                            m1229 = l53;
                            goto tail76;
                        }
                        {
                            u64 l56 = l53;
                            for (;;) {
                                if ((u64)((u64)l56 + 0x10) == t87) {
                                    break;
                                } else {
                                    u64 v184 = At<u64>((void*)l56, 0x10);
                                    if (v184 == 0) {
                                        l56 = (u64)((u64)l56 + 0x10);
                                        continue;
                                    } else {
                                        u64 v185 = At<u64>((void*)v184, 0x10);
                                        if (v185 == 0) {
                                            l56 = (u64)((u64)l56 + 0x10);
                                            continue;
                                        } else {
                                            m1228 = v185;
                                            m1226 = (u64)((u64)v184 + 0x10);
                                            m1229 = (u64)((u64)l56 + 0x10);
                                            goto tail76;
                                        }
                                    }
                                }
                            }
                            m1232 = 0x0;
                            m1230 = l51;
                            m1231 = 0x0;
                            m1233 = t87;
                            goto tail77;
                        }
                        tail76:;
                        {
                            m1232 = m1228;
                            m1230 = m1226;
                            m1231 = 0x1;
                            m1233 = m1229;
                        }
                        tail77:;
                        u64 v186 = At<u64>((void*)l50, 0x30);
                        u32 v187 = (u32)At<u8>((void*)v186, 0xA);
                        if (v187 == 0) {
                            u64 nl50 = m1232;
                            u64 nl51 = m1230;
                            u64 nl52 = (u64)m1231;
                            u64 nl53 = m1233;
                            l50 = nl50;
                            l51 = nl51;
                            l52 = nl52;
                            l53 = nl53;
                            continue;
                        } else {
                            m1248 = v157;
                            m1234 = r9.f0;
                            m1235 = r9.f1;
                            m1236 = r9.f2;
                            m1237 = r9.f3;
                            m1247 = v154;
                            m1249 = v153;
                            break;
                        }
                    }
                }
                m1266 = m1248;
                m1252 = m1234;
                m1253 = m1235;
                m1254 = m1236;
                m1255 = m1237;
                m1265 = m1247;
                m1267 = m1249;
            }
            u32 v188 = At<u32>(frame, 0x1C);
            if (!(v188 == 0)) {
                u64 v189 = (u64)(s32)At<u32>(frame, 0x5C);
                u64 t108 = (u64)((u64)(u64)((frame + 0x5C)) + (u64)(s64)(s32)(u32)v189 * (u64)(s64)(s32)0x5Cu);
                At<u8>((void*)t108, 0x4) = (u8)v188;
                u64 v190 = At<u64>(G_71013C2E70, 0);
                u64 v191 = At<u64>(G_71013C2E70, 0x8);
                u64 v192 = At<u64>(G_71013C2E70, 0x10);
                At<u8>((void*)t108, 0x5C) = 0x0;
                At<u8>((void*)t108, 0x5) = 0x0;
                At<u64>((void*)t108, 0x8) = v190;
                At<u64>((void*)t108, 0x10) = v191;
                At<u64>((void*)t108, 0x18) = v192;
                u32 v193 = At<u32>(frame, 0x5C);
                u32 t109 = (u32)(v193 + 0x1u);
                At<u32>(frame, 0x5C) = t109;
            }
            u64 v194 = At<u64>(frame, 0x1220);
            u32 v195 = At<u32>(frame, 0x28);
            Floats4f r14 = Fn_7100231D44(m187, a1, v194, (frame + 0xEF8), (frame + 0xE90), (frame + 0xDB8), m1266, (frame + 0x5C), (u64)v195);
            u64 xj14_0 = JUNK_X(0);
            u32 v196 = At<u32>(frame, 0x20);
            f32 m1286;
            f32 m1287;
            f32 m1288;
            f32 m1289;
            if (v156 == v196) {
                m1286 = r14.f0;
                m1287 = r14.f1;
                m1288 = r14.f2;
                m1289 = r14.f3;
            } else {
                u64 v197 = At<u64>((void*)m1265, 0x0);
                u64 v198 = At<u64>((void*)m1265, 0x8);
                __atomic_add_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Floats4f r15 = Fn_7100231D44(m187, a1, v197, (frame + 0xEF8), (frame + 0xE90), (frame + 0xDB8), m1266, (frame + 0x5C), (u64)v195);
                u64 xj15_0 = JUNK_X(0);
                u32 m1276;
                u32 t115 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m1276 = t115;
                f32 m1278;
                f32 m1279;
                f32 m1280;
                f32 m1281;
                if ((s32)m1276 <= (s32)0x0u) {
                    u64 v199 = At<u64>((void*)v198, 0x0);  // warm 26
                    u64 v200 = At<u64>((void*)v199, 0x8);  // warm 26
                    Floats4f r16 = ((Floats4f (*)(u64))v200)(v198);  // warm 26
                    u64 xj16_0 = JUNK_X(0);  // warm 26
                    m1278 = r16.f0;  // warm 26
                    m1279 = r16.f1;  // warm 26
                    m1280 = r16.f2;  // warm 26
                    m1281 = r16.f3;  // warm 26
                } else {
                    m1278 = r15.f0;
                    m1279 = r15.f1;
                    m1280 = r15.f2;
                    m1281 = r15.f3;
                }
                m1286 = m1278;
                m1287 = m1279;
                m1288 = m1280;
                m1289 = m1281;
            }
            u64 v201 = (u64)(s32)At<u32>(frame, 0xEF8);
            u64 m1412;
            f32 m1402;
            f32 m1403;
            f32 m1404;
            f32 m1405;
            u64 m1415;
            if ((u32)v201 == 0) {
                m1412 = (u64)(u64)(frame + 0xE88);
                m1402 = m1286;
                m1403 = m1287;
                m1404 = m1288;
                m1405 = m1289;
                m1415 = m1267;
            } else {
                u64 v202 = At<u64>(frame, 0x1218);
                u64 t118 = (u64)(v202 + (u64)(s64)(s32)(u32)v201 * (u64)(s64)(s32)0x18u);
                u64 m1397;
                f32 m1390;
                f32 m1391;
                f32 m1392;
                f32 m1393;
                u64 l58 = v202;
                u64 l59 = (u64)(u64)(frame + 0xE88);
                u64 l60 = m1267;
                for (;;) {
                    u32 v203 = At<u32>((void*)l58, 0x8);
                    f32 v204 = At<f32>((void*)l58, 0x10);
                    u64 v205 = At<u64>((void*)l58, 0x0);
                    u32 t119 = (u32)((v203 == 0x0u) ? 1 : 0);
                    f32 t120 = (v203 == 0x0u) ? v204 : 1.0f;
                    Floats4f r17 = Fn_71001BF3E4(v205, a1, (u64)t119);
                    u64 xj17_0 = JUNK_X(0);
                    u64 v206 = At<u64>((void*)l58, 0x0);
                    At<f32>((void*)v206, 0x3ED8) = t120;
                    u32 v207 = At<u32>((void*)l58, 0x8);
                    u32 m1361;
                    u64 m1358;
                    u64 m1385;
                    f32 m1352;
                    f32 m1379;
                    f32 m1353;
                    f32 m1380;
                    f32 m1354;
                    f32 m1381;
                    f32 m1355;
                    f32 m1382;
                    if (v207 != 0x2u) {
                        m1361 = v207;
                        m1358 = l59;
                        m1352 = r17.f0;
                        m1353 = r17.f1;
                        m1354 = r17.f2;
                        m1355 = r17.f3;
                        goto tail78;
                    }
                    {
                        u32 v208 = (u32)At<u8>((void*)l58, 0xC);
                        if (v208 != 0) {
                            goto tail79;
                        }
                        {
                            u32 v209 = At<u32>((void*)l60, 0x7AC);
                            if (!(v209 != 0)) {
                                goto tail79;
                            }
                            goto tail80;
                        }
                        tail79:;
                        {
                            u64 v210 = At<u64>((void*)l58, 0x0);
                            u64 t121 = (u64)(v210 + 0x3ED1ull);
                            At<u32>((void*)v210, 0x3ED4) = 0x40400000;
                            u32 v211 = (u32)At<u8>((void*)t121, 0x0);
                            u64 m1347;
                            f32 m1341;
                            f32 m1342;
                            f32 m1343;
                            f32 m1344;
                            if (v211 != 0) {
                                m1347 = l59;
                                m1341 = r17.f0;
                                m1342 = r17.f1;
                                m1343 = r17.f2;
                                m1344 = r17.f3;
                            } else {
                                u64 v212 = (u64)(s32)At<u32>((void*)v210, 0x3C68);
                                f32 m1331;
                                f32 m1332;
                                f32 m1333;
                                f32 m1334;
                                if ((u32)v212 == 0) {
                                    m1331 = r17.f0;
                                    m1332 = r17.f1;
                                    m1333 = r17.f2;
                                    m1334 = r17.f3;
                                } else {
                                    u64 t122 = (u64)(v212 << 4);
                                    u64 t123 = (u64)(v210 + 0x1AE8ull);
                                    u64 v213 = At<u64>((void*)v210, 0x3C70);
                                    At<u64>(frame, 0x40) = t123;
                                    f32 m1322;
                                    f32 m1323;
                                    f32 m1324;
                                    f32 m1325;
                                    u8* l62 = (u8*)v213 + 0x9;
                                    u8* e61 = (u8*)((u64)(l62 + (t122)));
                                    for (;;) {
                                        u64 v214 = At<u64>(l62, -0x9);
                                        f32 m1314;
                                        f32 m1315;
                                        f32 m1316;
                                        f32 m1317;
                                        if (v214 == 0) {
                                            goto tail81;
                                        }
                                        {
                                            u32 v215 = (u32)At<u8>((void*)v214, 0x11);
                                            if (!(v215 == 0)) {
                                                goto tail81;
                                            }
                                            m1314 = 0.0f;
                                            m1315 = 0.0f;
                                            m1316 = 0.0f;
                                            m1317 = 0.0f;
                                            goto tail82;
                                        }
                                        tail81:;
                                        {
                                            u32 v216 = (u32)At<u8>(l62, -0x1);
                                            f32 m1306;
                                            f32 m1307;
                                            f32 m1308;
                                            f32 m1309;
                                            if (v216 == 0) {
                                                m1306 = 0.0f;
                                                m1307 = 0.0f;
                                                m1308 = 0.0f;
                                                m1309 = 0.0f;
                                            } else {
                                                u32 v217 = (u32)At<u8>(l62, 0x0);
                                                f32 m1298;
                                                f32 m1299;
                                                f32 m1300;
                                                f32 m1301;
                                                if (v217 != 0) {
                                                    m1298 = 0.0f;
                                                    m1299 = 0.0f;
                                                    m1300 = 0.0f;
                                                    m1301 = 0.0f;
                                                } else {
                                                    u64 v218 = At<u64>(frame, 0x40);
                                                    Floats4f r18 = Fn_710002B3E8(v218, a1, (u8*)v214 + 0x18, 0x1);
                                                    u64 xj18_0 = JUNK_X(0);
                                                    m1298 = r18.f0;
                                                    m1299 = r18.f1;
                                                    m1300 = r18.f2;
                                                    m1301 = r18.f3;
                                                }
                                                m1306 = m1298;
                                                m1307 = m1299;
                                                m1308 = m1300;
                                                m1309 = m1301;
                                            }
                                            At<u8>(l62, 0x0) = 0x1;
                                            m1314 = m1306;
                                            m1315 = m1307;
                                            m1316 = m1308;
                                            m1317 = m1309;
                                        }
                                        tail82:;
                                        u8* nl62 = l62 + 0x10;
                                        if (nl62 != e61) {
                                            l62 = nl62;
                                            continue;
                                        } else {
                                            m1322 = m1314;
                                            m1323 = m1315;
                                            m1324 = m1316;
                                            m1325 = m1317;
                                            break;
                                        }
                                    }
                                    m1331 = m1322;
                                    m1332 = m1323;
                                    m1333 = m1324;
                                    m1334 = m1325;
                                }
                                At<u8>((void*)t121, 0x0) = 0x1;
                                m1347 = (u64)(u64)(frame + 0xE88);
                                m1341 = m1331;
                                m1342 = m1332;
                                m1343 = m1333;
                                m1344 = m1334;
                            }
                            u32 v219 = At<u32>((void*)l58, 0x8);
                            m1361 = v219;
                            m1358 = m1347;
                            m1352 = m1341;
                            m1353 = m1342;
                            m1354 = m1343;
                            m1355 = m1344;
                            goto tail78;
                        }
                        tail80:;
                        m1385 = l59;
                        m1379 = r17.f0;
                        m1380 = r17.f1;
                        m1381 = r17.f2;
                        m1382 = r17.f3;
                        goto tail83;
                    }
                    tail78:;
                    {
                        f32 m1371;
                        f32 m1372;
                        f32 m1373;
                        f32 m1374;
                        if (m1361 != 0x1u) {
                            m1371 = m1352;
                            m1372 = m1353;
                            m1373 = m1354;
                            m1374 = m1355;
                        } else {
                            u64 v220 = At<u64>((void*)l58, 0x0);
                            u64 t125 = (u64)((u8*)v220) + 0x3ED1ull;
                            u32 v221 = (u32)At<u8>((void*)t125, 0x0);
                            f32 m1363;
                            f32 m1364;
                            f32 m1365;
                            f32 m1366;
                            if (v221 != 0) {
                                Floats4f r19 = Fn_7100E85F94(v220, a1, 0x1, 0.0f);
                                u64 xj19_0 = JUNK_X(0);
                                m1363 = r19.f0;
                                m1364 = r19.f1;
                                m1365 = r19.f2;
                                m1366 = r19.f3;
                            } else {
                                At<u32>((void*)v220, 0x3ED4) = 0x0;
                                m1363 = m1352;
                                m1364 = m1353;
                                m1365 = m1354;
                                m1366 = m1355;
                            }
                            m1371 = m1363;
                            m1372 = m1364;
                            m1373 = m1365;
                            m1374 = m1366;
                        }
                        m1385 = m1358;
                        m1379 = m1371;
                        m1380 = m1372;
                        m1381 = m1373;
                        m1382 = m1374;
                    }
                    tail83:;
                    if ((u64)((u64)l58 + 0x18) != t118) {
                        u64 nl58 = (u64)((u64)l58 + 0x18);
                        u64 nl59 = m1385;
                        l58 = nl58;
                        l59 = nl59;
                        continue;
                    } else {
                        m1397 = m1385;
                        m1390 = m1379;
                        m1391 = m1380;
                        m1392 = m1381;
                        m1393 = m1382;
                        break;
                    }
                }
                m1412 = m1397;
                m1402 = m1390;
                m1403 = m1391;
                m1404 = m1392;
                m1405 = m1393;
                m1415 = l60;
            }
            u64 v222 = At<u64>((void*)m1412, 0x60);
            f32 m1428;
            f32 m1429;
            f32 m1430;
            f32 m1431;
            if (v222 != 0) {
                u64 v223 = At<u64>(G_710182C348, 0x10);  // warm 27
                u64 v224 = At<u64>(G_710182C348, 0);  // warm 27
                u64 t126 = (u64)(v222 - v224);  // warm 27
                u64 t127 = (u64)(t126 >> 17);  // warm 27
                u64 t128 = (u64)(t127 & 0x7FFFFFFFFFF8ull);  // warm 27
                u64 t129 = (u64)((u8*)v223) + t128;  // warm 27
                u64 v225 = At<u64>((void*)t129, 0x0);  // warm 27
                u64 v226 = At<u64>(G_710182C368, 0);  // warm 27
                u64 t130 = (u64)((v225 == 0x0ull) ? v226 : v225);  // warm 27
                f32 m1420;  // warm 27
                f32 m1421;  // warm 27
                f32 m1422;  // warm 27
                f32 m1423;  // warm 27
                if (t130 == 0) {  // warm 27
                    m1420 = m1402;  // warm 27
                    m1421 = m1403;  // warm 27
                    m1422 = m1404;  // warm 27
                    m1423 = m1405;  // warm 27
                } else {
                    u64 v227 = At<u64>((void*)t130, 0x0);  // warm 28
                    u64 v228 = At<u64>((void*)v227, 0x30);  // warm 28
                    Floats4f r20 = ((Floats4f (*)(u64, u64))v228)(t130, v222);  // warm 28
                    m1420 = r20.f0;  // warm 28
                    m1421 = r20.f1;  // warm 28
                    m1422 = r20.f2;  // warm 28
                    m1423 = r20.f3;  // warm 28
                }
                m1428 = m1420;  // warm 29
                m1429 = m1421;  // warm 29
                m1430 = m1422;  // warm 29
                m1431 = m1423;  // warm 29
            } else {
                m1428 = m1402;
                m1429 = m1403;
                m1430 = m1404;
                m1431 = m1405;
            }
            u64 v229 = At<u64>((void*)m1412, 0x388);
            u64 v230 = At<u64>(frame, 0x48);
            u64 v231 = At<u64>(frame, 0x30);
            u32 v232 = At<u32>(frame, 0x2C);
            f32 m1444;
            f32 m1445;
            f32 m1446;
            f32 m1447;
            if (v229 != 0) {
                u64 v233 = At<u64>(G_710182C348, 0x10);  // warm 30
                u64 v234 = At<u64>(G_710182C348, 0);  // warm 30
                u64 t131 = (u64)(v229 - v234);  // warm 30
                u64 t132 = (u64)(t131 >> 17);  // warm 30
                u64 t133 = (u64)(t132 & 0x7FFFFFFFFFF8ull);  // warm 30
                u64 t134 = (u64)((u8*)v233) + t133;  // warm 30
                u64 v235 = At<u64>((void*)t134, 0x0);  // warm 30
                u64 v236 = At<u64>(G_710182C368, 0);  // warm 30
                u64 t135 = (u64)((v235 == 0x0ull) ? v236 : v235);  // warm 30
                f32 m1436;  // warm 30
                f32 m1437;  // warm 30
                f32 m1438;  // warm 30
                f32 m1439;  // warm 30
                if (t135 == 0) {  // warm 30
                    m1436 = m1428;  // warm 30
                    m1437 = m1429;  // warm 30
                    m1438 = m1430;  // warm 30
                    m1439 = m1431;  // warm 30
                } else {
                    u64 v237 = At<u64>((void*)t135, 0x0);  // warm 31
                    u64 v238 = At<u64>((void*)v237, 0x30);  // warm 31
                    Floats4f r21 = ((Floats4f (*)(u64, u64))v238)(t135, v229);  // warm 31
                    m1436 = r21.f0;  // warm 31
                    m1437 = r21.f1;  // warm 31
                    m1438 = r21.f2;  // warm 31
                    m1439 = r21.f3;  // warm 31
                }
                m1444 = m1436;  // warm 32
                m1445 = m1437;  // warm 32
                m1446 = m1438;  // warm 32
                m1447 = m1439;  // warm 32
            } else {
                m1444 = m1428;
                m1445 = m1429;
                m1446 = m1430;
                m1447 = m1431;
            }
            m1481 = v230;
            m1482 = v231;
            m1487 = 0x0;
            m1452 = m1444;
            m1453 = m1445;
            m1457 = m1446;
            m1459 = m1447;
            m1460 = 0.0f;
            m1461 = 0.0f;
            m1462 = 0.0f;
            m1463 = 0.0f;
            m1478 = (u64)v232;
            m1483 = m1415;
        }
        m1519 = m1481;
        m1520 = m1482;
        m1525 = m1487;
        m1490 = m1452;
        m1491 = m1453;
        m1495 = m1457;
        m1497 = m1459;
        m1498 = m1460;
        m1499 = m1461;
        m1500 = m1462;
        m1501 = m1463;
        m1516 = m1478;
        m1521 = m1483;
    }
    Floats4f r22 = Fn_Init1FCFD0(m187, m1519, m1520, (frame + 0x5C), m1525);
    u64 v239 = At<u64>(frame, 0x50);
    u32 v240 = (u32)At<u8>((void*)v239, 0x0);
    if (!(v240 == 0)) {
        Fn_7100EF77A0(m187, m1520, (frame + 0xDB8), m1519, (frame + 0xBE0), (u64)(u32)m1516);
    }
    u64 v241 = At<u64>((void*)m1521, 0xF8);
    u64 v242 = At<u64>((void*)v241, 0x0);
    u64 v243 = At<u64>((void*)v242, 0x90);
    u64 r24 = ((u64 (*)(u64))v243)(v241);
    if (!(r24 == 0)) {
        u64 v244 = At<u64>((void*)r24, 0x0);
        u64 v245 = At<u64>((void*)v244, 0x50);
        ((void (*)(u64, void*, void*))v245)(r24, (u8*)m187 + 0x10, (u8*)m187 + 0x20);
        u64 v246 = At<u64>((void*)r24, 0x0);
        u64 v247 = At<u64>((void*)v246, 0x58);
        ((u64 (*)(u64, void*, void*, void*))v247)(r24, (u8*)m187 + 0x30, (u8*)m187 + 0x40, (u8*)m187 + 0x50);
    }
}
