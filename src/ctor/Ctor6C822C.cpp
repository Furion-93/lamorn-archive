// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv on 600 hand-made states (tools/synth/Follow6C822C.py, --real --no-step-in, MP4_EQUIV_ARITY from the
// spec): REAL-EQUAL at 96 % / 95 % (uncovered: zero-length directions and a few tails). Break tests caught (11 of
// 11): the stop link +0x190, the busy bytes +0x75, the owner's +0x204 and the body mode +0x18C, the found entity's
// +0x74 flag and self +0x74 reset, the curve mode +0x62, the settings +0x7C / +0x84, the scanner range +0x54, the
// +0x190 write-back.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710030A084(u64, void*, void*, void*, f32) __asm__("Fn_710030A084");
Floats4f Fn_71006C9C30(void*, void*) __asm__("Fn_71006C9C30");
void Fn_71006CA044(void*, void*) __asm__("Fn_71006CA044");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindEntity5F04C8(u64, void*) __asm__("_Z16FindEntity5F04C8RK8ParamSetP11EntityWorld");
u64 Fn_Init2A11D0(void*, void*) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph");
u64 Fn_Init2DD124(void*, void*) __asm__("_Z10Init2DD124P9Obj2DD124Ph");
u32 Fn_Init6C95A8(u64, void*, u64) __asm__("_Z10Init6C95A8P9Obj6C95A8Phmmmmmmffffffff");
void Fn_Init6C97B8(void*, void*, f32) __asm__("_Z10Init6C97B8P9Obj6C97B8Phf");
Floats4f Fn_Init6C9CD8(void*, void*) __asm__("_Z10Init6C9CD8P9Obj6C9CD8Phf");
void Fn_SnapToGround2DB3E0(u64, void*) __asm__("_Z18SnapToGround2DB3E0P12Ground2DB3E0P9AudioVec3");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj6C822C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0xC];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x8];
    f32 mUnk78;  // 0x78
};

void Fn_71006C822C(Obj6C822C* self, u8* a1, f32 f0) __asm__("Fn_71006C822C");

// 0x71006C822C
void Fn_71006C822C(Obj6C822C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v6 == 0) {
        m3 = v5;
        goto tail0;
    }
    {
        u64 t3 = (u64)(v6 << 2);
        u64 l0 = v5;
        u64 l1 = t3;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == 0xC1C02476u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t4 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t5 = (u64)&((f32*)(v5))[v6];
        u64 m6;
        if ((u8*)m3 == (u8*)t5) {
            m6 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v8 = At<u64>((void*)v4, 0xB0);
            u64 t6 = (u64)(m3 - v5);
            u64 t7 = (u64)(v8 + t6);
            m6 = t7;
        }
        m9 = m6;
    }
    tail1:;
    u32 v9 = At<u32>((void*)m9, 0x0);
    u64 m800;
    if ((u32)(v9 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t8 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v10 = At<u64>((void*)t10, 0x0);
        if (v10 == 0) {
            goto tail2;
        }
        u32 v11 = At<u32>((void*)v10, 0x18);
        if (v11 != v9) {
            goto tail2;
        }
        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
        u32 t11 = (u32)(v12 & 0x6u);
        if (t11 != 0x2u) {
            goto tail2;
        }
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u32 r1 = ((u32 (*)(u64))v14)(v10);
        if (r1 != 0xC1C02476u) {
            goto tail2;
        }
        u64 v15 = At<u64>((void*)v10, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        u64 r2 = ((u64 (*)(u64))v16)(v10);
        if ((u32)r2 != 0xC1C02476u) {
            goto tail2;
        }
        u32 v17 = (u32)At<u8>((void*)v10, 0x190);
        if (v17 == 0) {
            goto tail2;
        }
        m800 = r2;
        goto tail8;
    }
    tail2:;
    {
        u64 v18 = At<u64>((void*)v4, 0xF0);
        u64 v19 = (u64)(s32)At<u32>((void*)v4, 0xE8);
        u64 m31;
        u64 m37;
        if ((u32)v19 == 0) {
            m31 = v18;
            goto tail9;
        }
        {
            u64 t12 = (u64)(v19 << 2);
            u64 l2 = v18;
            u64 l3 = t12;
            for (;;) {
                u32 v20 = At<u32>((void*)l2, 0x0);
                if (v20 == 0x52BFD9ADu) {
                    m31 = l2;
                    goto tail9;
                } else {
                    u64 t13 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t13;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m37 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t14 = (u64)&((f32*)(v18))[v19];
            u64 m34;
            if ((u8*)m31 == (u8*)t14) {
                m34 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v21 = At<u64>((void*)v4, 0xB0);
                u64 t15 = (u64)(m31 - v18);
                u64 t16 = (u64)(v21 + t15);
                m34 = t16;
            }
            m37 = m34;
        }
        tail10:;
        u32 v22 = At<u32>((void*)m37, 0x0);
        u64 m777;
        if ((u32)(v22 + 0x1u) == 0) {
            goto tail11;
        }
        {
            u64 t17 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v23 = At<u64>((void*)t19, 0x0);
            if (v23 == 0) {
                goto tail11;
            }
            u32 v24 = At<u32>((void*)v23, 0x18);
            if (v24 != v22) {
                goto tail11;
            }
            u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
            u32 t20 = (u32)(v25 & 0x6u);
            if (t20 != 0x2u) {
                goto tail11;
            }
            u64 v26 = At<u64>((void*)v23, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            u32 r3 = ((u32 (*)(u64))v27)(v23);
            if (r3 != 0x52BFD9ADu) {
                goto tail11;
            }
            u64 v28 = At<u64>((void*)v23, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            u64 r4 = ((u64 (*)(u64))v29)(v23);
            if ((u32)r4 != 0x52BFD9ADu) {
                goto tail11;
            }
            u32 v30 = (u32)At<u8>((void*)v23, 0x75);
            if (!(v30 != 0)) {
                u32 v31 = (u32)At<u8>((void*)v23, 0x76);
                if (!(v31 != 0)) {
                    goto tail11;
                }
            }
            m777 = r4;
            goto tail17;
        }
        tail11:;
        {
            u32 v32 = self->mUnk18;
            u64 m80;
            if ((u32)(v32 + 0x1u) == 0) {
                goto tail18;
            }
            {
                u64 t21 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                u64 v33 = At<u64>((void*)t23, 0x0);
                if (v33 == 0) {
                    goto tail18;
                }
                u32 v34 = At<u32>((void*)v33, 0x18);
                if (v34 != v32) {
                    goto tail18;
                }
                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                u32 t24 = (u32)(v35 & 0x6u);
                if (t24 != 0x2u) {
                    goto tail18;
                }
                u64 v36 = At<u64>((void*)v33, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x10);
                u32 r5 = ((u32 (*)(u64))v37)(v33);
                if (r5 != 0xD5DCB013u) {
                    goto tail18;
                }
                m80 = v33;
                goto tail20;
            }
            tail18:;
            {
                m80 = 0x0;
            }
            tail20:;
            u32 v38 = At<u32>((void*)m80, 0x204);
            u64 m235;
            f32 m749;
            f32 m750;
            if ((u32)(v38 + 0x1u) != 0) {
                m235 = (u64)v38;
                goto tail21;
            }
            {
                u64 v39 = (u64)(s32)At<u32>((void*)m80, 0x108);
                if ((u32)v39 != 0) {
                    u64 v40 = At<u64>((void*)m80, 0x1C8);
                    u64 t25 = (u64)(v40 + (v39 << 5));
                    u64 l4 = (u64)v38;
                    u64 l5 = t25;
                    for (;;) {
                        u64 v41 = At<u64>((void*)m80, 0x1C8);
                        if ((u8*)l5 == (u8*)v41) {
                            goto tail22;
                        } else {
                            u64 v42 = At<u64>((void*)l5, -0x20);
                            u64 v43 = At<u64>((void*)l5, -0x18);
                            u64 v44 = At<u64>((void*)l5, -0x10);
                            u64 t26 = (u64)(v42 + (u64)((s64)v44 >> 1));
                            u64 m83;
                            if ((((u32)v44 >> 0) & 1) == 0) {
                                m83 = v43;
                            } else {
                                u64 v45 = At<u64>((void*)t26, 0x0);
                                u64 t27 = (u64)((u8*)v45) + v43;
                                u64 v46 = At<u64>((void*)t27, 0x0);
                                m83 = v46;
                            }
                            u64 r6 = ((u64 (*)(u64, void*))m83)(t26, a1);
                            if ((u32)((u32)r6 + 0x1u) != 0) {
                                m235 = r6;
                                goto tail21;
                            } else {
                                u64 nl4 = r6;
                                u64 nl5 = (u64)((u64)l5 - 0x20);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                } else {
                    goto tail22;
                }
                tail22:;
                {
                    u32 v47 = At<u32>((void*)m80, 0xC0);
                    u64 t28 = (u64)((u64)v47 & 0x1FFFFull);
                    u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                    u64 v48 = At<u64>((void*)t30, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x10);
                    ((void (*)(u64))v50)(v48);
                    u32 v51 = At<u32>((void*)v48, 0x120);
                    if ((u32)(v51 + 0x1u) == 0) {
                        goto tail24;
                    } else {
                        m235 = (u64)v51;
                        goto tail21;
                    }
                    tail24:;
                    {
                        f32 v52 = At<f32>(self, 0x74);
                        f32 t31 = v52 + f0;
                        u64 v53 = self->mUnk08;
                        At<f32>(self, 0x74) = t31;
                        u32 v54 = (u32)At<u8>((void*)v53, 0x88);
                        f32 m108;
                        if (v54 == 0) {
                            m108 = t31;
                        } else {
                            f32 v55 = At<f32>((void*)v53, 0x70);
                            f32 m99;
                            if (t31 >= v55) {
                                u32 v56 = self->mUnk18;
                                u64 t32 = (u64)((u64)v56 & 0x1FFFFull);
                                u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
                                u64 v57 = At<u64>((void*)t34, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x10);
                                Floats4f r8 = ((Floats4f (*)(u64, f32, f32))v59)(v57, t31, v55);
                                u64 v60 = At<u64>((void*)v57, 0x20);
                                u64 r9 = Fn_FindEntity5F04C8(v60, a1);
                                if (!(r9 == 0)) {
                                    At<u8>((void*)r9, 0x74) = 0x1;
                                }
                                m99 = 0.0f;
                            } else {
                                m99 = t31;
                            }
                            m108 = m99;
                        }
                        u32 v61 = self->mUnk18;
                        u64 t35 = (u64)((u64)v61 & 0x1FFFFull);
                        u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                        u64 v62 = At<u64>((void*)t37, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x10);
                        ((void (*)(u64, f32, f32))v64)(v62, m108, JUNK_S(1));
                        u64 v65 = At<u64>((void*)v62, 0x20);
                        f32 v66 = At<f32>((void*)v65, 0x144);
                        f32 v67 = At<f32>((void*)v65, 0x154);
                        f32 v68 = At<f32>((void*)v65, 0x164);
                        At<f32>(self, 0x60) = v66;
                        At<f32>(self, 0x64) = v67;
                        At<f32>(self, 0x68) = v68;
                        u64 v69 = At<u64>(a1, 0x6F0178);
                        u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x60);
                        f32 m203;
                        f32 m201;
                        f32 m196;
                        f32 m195;
                        f32 m186;
                        f32 m202;
                        f32 m188;
                        f32 m204;
                        f32 m189;
                        f32 m205;
                        if ((u32)v70 == 0) {
                            m186 = 0.0f;
                            m188 = 0.0f;
                            m189 = 0.0f;
                            goto tail26;
                        }
                        {
                            u64 v71 = self->mUnk08;
                            f32 v72 = At<f32>((void*)v71, 0x74);
                            f32 v73 = At<f32>((void*)v71, 0x78);
                            u64 v74 = At<u64>((void*)v69, 0x68);
                            u64 t38 = (u64)&((Stride<16>*)(v74))[v70];
                            u64 t39 = (u64)(v70 << 4);
                            f32 t40 = v73 - v72;
                            f32 t41 = __builtin_elementwise_fma(v73, 2.0f, t40);
                            f32 t42 = t41 * t41;
                            f32 m177;
                            f32 m176;
                            f32 m171;
                            f32 m170;
                            u64 l6 = v74;
                            u64 l7 = t39;
                            for (;;) {
                                u64 v75 = At<u64>((void*)l6, 0x0);
                                if (v75 == 0) {
                                    goto tail27;
                                } else {
                                    u64 v76 = At<u64>((void*)v75, 0x10);
                                    if (v76 != 0) {
                                        f32 m160;
                                        f32 m159;
                                        f32 m154;
                                        f32 m153;
                                        f32 l8 = v68;
                                        f32 l9 = v67;
                                        f32 l10 = v66;
                                        f32 l11 = 1.0f;
                                        u64 l12 = l6;
                                        u64 l13 = (u64)((u64)v75 + 0x10);
                                        u64 l14 = v76;
                                        for (;;) {
                                            u64 t43 = (u64)((l14 != 0x0ull) ? (u64)((u64)l14 + 0x40) : l13);
                                            u64 v77 = At<u64>((void*)t43, 0x0);
                                            u32 m125;
                                            u64 m122;
                                            u64 m123;
                                            u64 m124;
                                            if (v77 == 0) {
                                                u32 m120;
                                                u64 m117;
                                                u64 m118;
                                                u64 m119;
                                                u64 l15 = l12;
                                                for (;;) {
                                                    if ((u8*)((u64)l15 + 0x10) == (u8*)t38) {
                                                        m120 = 0x1;
                                                        m117 = t38;
                                                        m118 = l13;
                                                        m119 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 v78 = At<u64>((void*)l15, 0x10);
                                                        if (v78 == 0) {
                                                            l15 = (u64)((u64)l15 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v79 = At<u64>((void*)v78, 0x10);
                                                            if (v79 == 0) {
                                                                l15 = (u64)((u64)l15 + 0x10);
                                                                continue;
                                                            } else {
                                                                m120 = 0x0;
                                                                m117 = (u64)((u64)l15 + 0x10);
                                                                m118 = (u64)((u64)v78 + 0x10);
                                                                m119 = v79;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m125 = m120;
                                                m122 = m117;
                                                m123 = m118;
                                                m124 = m119;
                                            } else {
                                                m125 = 0x0;
                                                m122 = l12;
                                                m123 = l13;
                                                m124 = v77;
                                            }
                                            u32 v80 = (u32)At<u8>((void*)l14, 0x1C);
                                            u32 t44 = (u32)(v80 & 0xF8u);
                                            f32 m141;
                                            f32 m142;
                                            f32 m147;
                                            f32 m148;
                                            if (t44 != 0xD8u) {
                                                m141 = l8;
                                                m142 = l9;
                                                m147 = l10;
                                                m148 = l11;
                                            } else {
                                                u64 v81 = At<u64>((void*)l14, 0x20);
                                                u64 v82 = At<u64>((void*)v65, 0x20);
                                                u64 t45 = (u64)((v81 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v81 + 0x18));
                                                void* m127;
                                                if (v82 != 0) {
                                                    m127 = (u8*)v82 + 0x18;
                                                } else {
                                                    m127 = G_71013CE3C0;
                                                }
                                                u32 v83 = At<u32>((void*)t45, 0x0);
                                                u32 v84 = At<u32>((void*)m127, 0x0);
                                                f32 m133;
                                                f32 m134;
                                                f32 m139;
                                                f32 m140;
                                                if (v83 == v84) {
                                                    m133 = l8;
                                                    m134 = l9;
                                                    m139 = l10;
                                                    m140 = l11;
                                                } else {
                                                    f32 v85 = At<f32>((void*)v81, 0x144);
                                                    f32 t46 = l10 - v85;
                                                    f32 v86 = At<f32>((void*)v81, 0x164);
                                                    f32 t47 = l8 - v86;
                                                    f32 t48 = __builtin_elementwise_fma(t46, t46, 0.0f);
                                                    f32 t49 = __builtin_elementwise_fma(t47, t47, t48);
                                                    f32 m128;
                                                    f32 m129;
                                                    f32 m131;
                                                    f32 m132;
                                                    if (t49 < t42) {
                                                        f32 v87 = At<f32>((void*)v81, 0x154);
                                                        f32 t50 = l10 + v85;
                                                        f32 t51 = l8 + v86;
                                                        f32 t52 = l11 + 1.0f;
                                                        f32 t53 = l9 + v87;
                                                        At<f32>(self, 0x68) = t51;
                                                        At<f32>(self, 0x60) = t50;
                                                        At<f32>(self, 0x64) = t53;
                                                        m128 = t51;
                                                        m129 = t53;
                                                        m131 = t50;
                                                        m132 = t52;
                                                    } else {
                                                        m128 = l8;
                                                        m129 = l9;
                                                        m131 = l10;
                                                        m132 = l11;
                                                    }
                                                    m133 = m128;
                                                    m134 = m129;
                                                    m139 = m131;
                                                    m140 = m132;
                                                }
                                                m141 = m133;
                                                m142 = m134;
                                                m147 = m139;
                                                m148 = m140;
                                            }
                                            if (m125 == 0) {
                                                f32 nl8 = m141;
                                                f32 nl9 = m142;
                                                f32 nl10 = m147;
                                                f32 nl11 = m148;
                                                u64 nl12 = m122;
                                                u64 nl13 = m123;
                                                u64 nl14 = m124;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m160 = m148;
                                                m159 = m147;
                                                m154 = m142;
                                                m153 = m141;
                                                break;
                                            }
                                        }
                                        m177 = m160;
                                        m176 = m159;
                                        m171 = m154;
                                        m170 = m153;
                                        break;
                                    } else {
                                        goto tail27;
                                    }
                                }
                                tail27:;
                                {
                                    u64 t54 = (u64)(l7 - 0x10ull);
                                    if (l7 != 0x10ull) {
                                        u64 nl6 = (u64)((u64)l6 + 0x10);
                                        u64 nl7 = t54;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m186 = t42;
                                        m188 = 2.0f;
                                        m189 = t41;
                                        goto tail26;
                                    }
                                }
                            }
                            m203 = m177;
                            m201 = m176;
                            m196 = m171;
                            m195 = m170;
                            m202 = t42;
                            m204 = 1.0f;
                            m205 = 0.0f;
                            goto tail29;
                        }
                        tail26:;
                        {
                            m203 = 1.0f;
                            m201 = v66;
                            m196 = v67;
                            m195 = v68;
                            m202 = m186;
                            m204 = m188;
                            m205 = m189;
                        }
                        tail29:;
                        f32 t55 = 1.0f / m203;
                        f32 t56 = m201 * t55;
                        f32 t57 = m196 * t55;
                        f32 t58 = m195 * t55;
                        At<f32>(self, 0x60) = t56;
                        At<f32>(self, 0x64) = t57;
                        At<f32>(self, 0x68) = t58;
                        u64 v88 = At<u64>(a1, 0x6F02B0);
                        Fn_SnapToGround2DB3E0(v88, (u8*)self + 0x60);
                        Fn_Init6C97B8(self, a1, f0);
                    }
                }
                m749 = 0.0f;
                m750 = f0;
                goto tail30;
            }
            tail21:;
            {
                u32 t59 = (u32)((u32)m235 & 0x1FFFFu);
                u64 t60 = (u64)(((u64)t59 & 0xFFFFFFFF) << 4);
                u64 t61 = (u64)((u8*)a1 + 0x570160) + t60;
                u64 v89 = At<u64>((void*)t61, 0x0);
                f32 m725;
                f32 m726;
                if (v89 == 0) {
                    goto tail31;
                }
                {
                    u32 v90 = At<u32>((void*)v89, 0x18);
                    if (v90 != (u32)m235) {
                        goto tail31;
                    }
                    u32 v91 = (u32)At<u8>((void*)v89, 0x1C);
                    u32 t62 = (u32)(v91 & 0x6u);
                    if (t62 != 0x2u) {
                        goto tail31;
                    }
                    u64 v92 = At<u64>((void*)v89, 0x20);
                    if (v92 == 0) {
                        goto tail31;
                    }
                    At<u32>(self, 0x74) = 0x0;
                    u64 v93 = At<u64>((void*)v92, 0x38);
                    f32 v94 = At<f32>((void*)v93, 0x8);
                    u32 t63 = __builtin_bit_cast(u32, v94);
                    v4f m254;
                    f32 m253;
                    f32 m255;
                    v4f m256;
                    f32 m257;
                    if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                        m254 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m253 = 0.0f;
                        m255 = 0.0f;
                        m256 = vsetq_lane_f32(v94, vdupq_n_f32(0), 0);
                        m257 = 0.0f;
                    } else {
                        f32 v95 = At<f32>((void*)v93, 0x28);
                        u32 t64 = __builtin_bit_cast(u32, v95);
                        v4f m250;
                        f32 m249;
                        f32 m251;
                        v4f m252;
                        if ((u32)(0x7F800000u & (u32)~t64) == 0) {
                            m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m249 = 0.0f;
                            m251 = 0.0f;
                            m252 = vsetq_lane_f32(v94, vdupq_n_f32(0), 0);
                        } else {
                            f32 t65 = __builtin_elementwise_fma(v94, v94, 0.0f);
                            f32 v96 = At<f32>(G_71013BE960, 0);
                            f32 t66 = __builtin_elementwise_fma(v95, v95, t65);
                            v4f m246;
                            f32 m245;
                            f32 m247;
                            v4f m248;
                            if (!(t66 >= v96)) {
                                m246 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m245 = 0.0f;
                                m247 = 0.0f;
                                m248 = vsetq_lane_f32(v94, vdupq_n_f32(0), 0);
                            } else {
                                f64 t67 = __builtin_bit_cast(f64, (u64)t64);
                                v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                                v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t68), 1));
                                v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t72 = vcombine_f32(vget_low_f32(vaddq_f32(t71, t69)), vdup_n_f32(0));
                                v4f t73 = vcombine_f32(vpadd_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                v4f t74 = vcombine_f32(vrsqrte_f32(vget_low_f32(t73)), vdup_n_f32(0));
                                v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                                v4f t76 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                                v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                                v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t73), vget_low_f32(t78)), vdup_n_f32(0));
                                v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                                v4f t81 = vmulxq_laneq_f32(t70, t80, 0);
                                f32 t82 = vgetq_lane_f32(t81, 2);
                                f32 t83 = vgetq_lane_f32(t81, 1);
                                m246 = t81;
                                m245 = t83;
                                m247 = t82;
                                m248 = t78;
                            }
                            m250 = m246;
                            m249 = m245;
                            m251 = m247;
                            m252 = m248;
                        }
                        m254 = m250;
                        m253 = m249;
                        m255 = m251;
                        m256 = m252;
                        m257 = v95;
                    }
                    u64 v97 = (u64)(s32)self->mUnk38;
                    u64 v98 = self->mUnk40;
                    if ((u8*)v98 != (u8*)v97) {
                        u64 v99 = self->mUnk48;
                        u64 v100 = self->mUnk50;
                        u64 t84 = (u64)(((u8*)v100 == (u8*)v99) ? v98 : 0x0ull);
                        u64 t85 = (u64)(v100 + t84 * 0xCull);
                        u64 t86 = (u64)(t85 - 0xCull);
                        self->mUnk50 = t86;
                        At<f32>((void*)t85, -0xC) = vgetq_lane_f32(m254, 0);
                        At<f32>((void*)t85, -0x8) = m253;
                        At<f32>((void*)t85, -0x4) = m255;
                        u32 v101 = self->mUnk38;
                        u32 t87 = (u32)(v101 + 0x1u);
                        self->mUnk38 = t87;
                    } else {
                        if (!((u32)v97 == 0)) {
                            u64 v102 = self->mUnk48;
                            u64 v103 = self->mUnk50;
                            u64 t88 = (u64)(((u8*)v103 == (u8*)v102) ? v98 : 0x0ull);
                            u64 t89 = (u64)(v103 + t88 * 0xCull);
                            u64 t90 = (u64)(t89 - 0xCull);
                            self->mUnk50 = t90;
                            At<f32>((void*)t89, -0xC) = vgetq_lane_f32(m254, 0);
                            At<f32>((void*)t89, -0x8) = m253;
                            At<f32>((void*)t89, -0x4) = m255;
                            u64 v104 = self->mUnk50;
                            self->mUnk58 = v104;
                        }
                    }
                    u32 v105 = self->mUnk20;
                    u64 t91 = (u64)((u64)v105 & 0x1FFFFull);
                    u64 t93 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t91];
                    u64 v106 = At<u64>((void*)t93, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x0);
                    u64 v108 = At<u64>((void*)v107, 0x10);
                    Floats4f r13 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32))v108)(v106, m253, vgetq_lane_f32(m254, 0), m255, vgetq_lane_f32(m256, 0), m257, 0.0f);
                    u32 v109 = At<u32>((void*)v106, 0x18C);
                    u32 m585;
                    f32 m574;
                    f32 m575;
                    if (v109 != 0) {
                        if (v109 != 0x1u) {
                            if (!(v109 != 0x3u)) {
                                Fn_71006CA044(self, a1);
                            }
                        } else {
                            u32 v110 = self->mUnk20;
                            u64 t94 = (u64)((u64)v110 & 0x1FFFFull);
                            u64 t96 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t94];
                            u64 v111 = At<u64>((void*)t96, 0x0);
                            u64 v112 = At<u64>((void*)v111, 0x0);
                            u64 v113 = At<u64>((void*)v112, 0x10);
                            ((void (*)(u64))v113)(v111);
                            u64 v114 = At<u64>((void*)v111, 0xF0);
                            u32 v115 = At<u32>((void*)v114, 0x0);
                            f32 m284;
                            f32 m286;
                            f32 m285;
                            if (v115 == 0) {
                                m284 = 0.0f;
                                m286 = 0.0f;
                                m285 = 0.0f;
                            } else {
                                u64 v116 = At<u64>((void*)v114, 0x170);
                                At<u64>(frame, 0x78) = v114;
                                At<u64>(frame, 0x80) = 0x0;
                                At<u64>(frame, 0x58) = v114;
                                At<u64>(frame, 0x60) = v116;
                                u64 r16 = Fn_Init2A11D0((frame + 0x78), (frame + 0x58));
                                f32 v117 = At<f32>((void*)v116, 0x8);
                                u64 t97 = (u64)((u64)((u64)v114 + 0x16C) - v116);
                                f32 v118 = At<f32>((void*)v116, 0x0);
                                f32 v119 = At<f32>((void*)v116, 0x4);
                                u64 t98 = (u64)(((s64)t97 > (s64)0xCull) ? 0xCull : 0xFFFFFFFFFFFFFEA4ull);
                                u64 t99 = (u64)(v116 + t98);
                                u64 v120 = At<u64>((void*)v114, 0x178);
                                f32 m279;
                                f32 m278;
                                f32 m277;
                                if ((u8*)t99 == (u8*)v120) {
                                    m279 = v118;
                                    m278 = v119;
                                    m277 = v117;
                                } else {
                                    f32 m273;
                                    f32 m272;
                                    f32 m271;
                                    f32 l16 = v117;
                                    f32 l17 = v119;
                                    f32 l18 = v118;
                                    u64 l19 = t99;
                                    for (;;) {
                                        f32 v121 = At<f32>((void*)l19, 0x0);
                                        f32 v122 = At<f32>((void*)l19, 0x4);
                                        f32 t100 = l17 + v122;
                                        f32 t101 = l18 + v121;
                                        f32 v123 = At<f32>((void*)l19, 0x8);
                                        u64 t102 = (u64)(((u64)((u64)l19 + 0xC) == (u64)((u64)v114 + 0x16C)) ? (u64)((u64)v114 + 0x4) : (u64)((u64)l19 + 0xC));
                                        f32 t103 = l16 + v123;
                                        if ((u8*)t102 != (u8*)v120) {
                                            f32 nl16 = t103;
                                            f32 nl17 = t100;
                                            f32 nl18 = t101;
                                            u64 nl19 = t102;
                                            l16 = nl16;
                                            l17 = nl17;
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m273 = t101;
                                            m272 = t100;
                                            m271 = t103;
                                            break;
                                        }
                                    }
                                    m279 = m273;
                                    m278 = m272;
                                    m277 = m271;
                                }
                                f32 t104 = (f32)(s64)r16;
                                f32 t105 = 1.0f / t104;
                                f32 t106 = t105 * m279;
                                f32 t107 = t105 * m278;
                                f32 t108 = t105 * m277;
                                f32 t109 = t106 + t106;
                                f32 t110 = t107 + t107;
                                f32 t111 = t108 + t108;
                                m284 = t110;
                                m286 = t109;
                                m285 = t111;
                            }
                            u64 v124 = At<u64>((void*)v92, 0x38);
                            f32 v125 = At<f32>((void*)v124, 0x3C);
                            f32 v126 = At<f32>((void*)v124, 0x40);
                            f32 v127 = At<f32>((void*)v124, 0x44);
                            f32 t112 = m284 + v126;
                            f32 t113 = m286 + v125;
                            f32 t114 = m285 + v127;
                            At<f32>(self, 0x60) = t113;
                            At<f32>(self, 0x64) = t112;
                            f32 v128 = self->mUnk78;
                            u64 v129 = self->mUnk08;
                            At<f32>(self, 0x68) = t114;
                            Floats4f r17 = Fn_EvaluateCurveRaw((u8*)v129 + 0x38, 0x0, v128);
                            u32 v130 = (u32)(s8)At<u8>((void*)v129, 0x62);
                            f32 m314;
                            f32 m315;
                            f32 m316;
                            f32 m317;
                            f32 m318;
                            if (v130 == 0x1u) {
                                f32 v131 = At<f32>((void*)v129, 0x58);
                                f32 v132 = At<f32>((void*)v129, 0x5C);
                                f32 t115 = v131 - r17.f0;
                                f32 t116 = (t115 >= 0.0f) ? v131 : r17.f0;
                                f32 t117 = t116 - v132;
                                f32 t118 = (t117 >= 0.0f) ? v132 : t116;
                                m314 = t116;
                                m315 = v132;
                                m316 = t117;
                                m317 = r17.f3;
                                m318 = t118;
                            } else {
                                f32 m308;
                                f32 m309;
                                f32 m310;
                                f32 m311;
                                f32 m312;
                                if (v130 == 0x2u) {
                                    f32 v133 = At<f32>((void*)v129, 0x58);
                                    f32 v134 = At<f32>((void*)v129, 0x5C);
                                    f32 t119 = v134 - v133;
                                    f32 m303;
                                    f32 m304;
                                    f32 m305;
                                    f32 m306;
                                    if (!(t119 > 0.0f)) {
                                        m303 = v133;
                                        m304 = v134;
                                        m305 = r17.f3;
                                        m306 = v133;
                                    } else {
                                        f32 t120 = v134 + 1.1920928955078125e-07f;
                                        f32 m299;
                                        f32 m300;
                                        f32 m301;
                                        if (r17.f0 > t120) {
                                            f32 t121 = r17.f0 - v134;
                                            f32 t122 = t121 / t119;
                                            u32 t123 = (u32)(t122 != t122 ? 0 : t122 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t122 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t122);
                                            u32 t124 = (u32)(t123 + 0x1u);
                                            f32 t125 = (f32)(s32)t124;
                                            f32 t126 = __builtin_elementwise_fma(-(t119), t125, r17.f0);
                                            m299 = t125;
                                            m300 = v134;
                                            m301 = t126;
                                        } else {
                                            f32 t127 = v133 + -1.1920928955078125e-07f;
                                            f32 m296;
                                            f32 m297;
                                            if (!(r17.f0 < t127)) {
                                                m296 = v133;
                                                m297 = r17.f0;
                                            } else {
                                                f32 t128 = r17.f0 - v133;
                                                f32 t129 = t128 / t119;
                                                u32 t130 = (u32)(t129 != t129 ? 0 : t129 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t129 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t129);
                                                u32 t131 = (u32)(((s32)(t130 - 0x0u) < 0) ? -t130 : t130);
                                                u32 t132 = (u32)(t131 + 0x1u);
                                                f32 t133 = (f32)(s32)t132;
                                                f32 t134 = __builtin_elementwise_fma(t119, t133, r17.f0);
                                                m296 = t133;
                                                m297 = t134;
                                            }
                                            m299 = m296;
                                            m300 = t127;
                                            m301 = m297;
                                        }
                                        m303 = m299;
                                        m304 = m300;
                                        m305 = t120;
                                        m306 = m301;
                                    }
                                    m308 = t119;
                                    m309 = m303;
                                    m310 = m304;
                                    m311 = m305;
                                    m312 = m306;
                                } else {
                                    m308 = r17.f0;
                                    m309 = r17.f1;
                                    m310 = r17.f2;
                                    m311 = r17.f3;
                                    m312 = r17.f0;
                                }
                                m314 = m308;
                                m315 = m309;
                                m316 = m310;
                                m317 = m311;
                                m318 = m312;
                            }
                            u64 v135 = At<u64>(self, 0x60);
                            At<u64>(frame, 0x58) = v135;
                            u32 v136 = At<u32>(self, 0x68);
                            u64 v137 = At<u64>(a1, 0x6F02B0);
                            At<u32>(frame, 0x60) = v136;
                            Fn_SnapToGround2DB3E0(v137, (frame + 0x58));
                            u64 v138 = self->mUnk08;
                            f32 v139 = At<f32>(frame, 0x5C);
                            f32 v140 = At<f32>(self, 0x64);
                            f32 v141 = At<f32>((void*)v138, 0x84);
                            f32 t135 = v139 + v141;
                            f32 m322;
                            if (t135 < v140) {
                                u64 v142 = At<u64>(a1, 0x6F0268);
                                u64 v143 = At<u64>((void*)v142, 0x20);
                                f32 m320;
                                if (v143 == 0) {
                                    m320 = v139;
                                } else {
                                    u64 v144 = At<u64>((void*)v143, 0x38);
                                    f32 v145 = At<f32>((void*)v144, 0x40);
                                    m320 = v145;
                                }
                                m322 = m320;
                            } else {
                                m322 = v139;
                            }
                            f32 t136 = v139 - m322;
                            u32 v146 = self->mUnk6C;
                            f32 v147 = At<f32>(frame, 0x60);
                            f32 t137 = (t136 >= 0.0f) ? v139 : m322;
                            f32 v148 = At<f32>(frame, 0x58);
                            At<f32>(self, 0x68) = v147;
                            f32 t138 = m318 + t137;
                            At<f32>(self, 0x60) = v148;
                            At<f32>(self, 0x64) = t138;
                            f32 m325;
                            f32 m326;
                            f32 m327;
                            if (v146 != 0x1u) {
                                Floats4f r19 = Fn_Init6C9CD8(self, a1);
                                Floats4f r20 = Fn_71006C9C30(self, a1);
                                m325 = r20.f1;
                                m326 = r20.f2;
                                m327 = r20.f3;
                            } else {
                                m325 = v148;
                                m326 = v147;
                                m327 = 0.0f;
                            }
                            Fn_Init6C97B8(self, a1, f0);
                        }
                        m585 = v109;
                        m574 = 0.0f;
                        m575 = f0;
                    } else {
                        u32 v149 = self->mUnk18;
                        At<u32>(frame, 0x14) = v109;
                        At<void*>(frame, 0x18) = (u8*)a1 + 0x6F0178;
                        u64 t139 = (u64)((u64)v149 & 0x1FFFFull);
                        u64 t141 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t139];
                        u64 v150 = At<u64>((void*)t141, 0x0);
                        u64 v151 = At<u64>((void*)v150, 0x0);
                        u64 v152 = At<u64>((void*)v151, 0x10);
                        ((void (*)(u64))v152)(v150);
                        u64 v153 = At<u64>((void*)v92, 0x38);
                        u64 v154 = At<u64>((void*)v150, 0x20);
                        f32 v155 = At<f32>((void*)v153, 0x3C);
                        f32 v156 = At<f32>((void*)v153, 0x44);
                        u32 v157 = self->mUnk18;
                        u64 t142 = (u64)((u64)v157 & 0x1FFFFull);
                        u64 v158 = At<u64>((void*)v154, 0x38);
                        f32 v159 = At<f32>((void*)v158, 0x3C);
                        f32 v160 = At<f32>((void*)v158, 0x44);
                        u64 t144 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t142];
                        u64 v161 = At<u64>((void*)t144, 0x0);
                        u64 v162 = At<u64>((void*)v161, 0x0);
                        u64 v163 = At<u64>((void*)v162, 0x10);
                        ((void (*)(u64))v163)(v161);
                        u32 v164 = self->mUnk20;
                        u64 v165 = At<u64>((void*)v161, 0x20);
                        u64 m356;
                        if ((u32)(v164 + 0x1u) == 0) {
                            goto tail34;
                        }
                        {
                            u64 t145 = (u64)((u64)v164 & 0x1FFFFull);
                            u64 t147 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t145];
                            u64 v166 = At<u64>((void*)t147, 0x0);
                            if (v166 == 0) {
                                goto tail34;
                            }
                            u32 v167 = At<u32>((void*)v166, 0x18);
                            if (v167 != v164) {
                                goto tail34;
                            }
                            u32 v168 = (u32)At<u8>((void*)v166, 0x1C);
                            u32 t148 = (u32)(v168 & 0x6u);
                            if (t148 != 0x2u) {
                                goto tail34;
                            }
                            u64 v169 = At<u64>((void*)v166, 0x0);
                            u64 v170 = At<u64>((void*)v169, 0x10);
                            u32 r24 = ((u32 (*)(u64))v170)(v166);
                            if (r24 != 0xC35E891Du) {
                                goto tail34;
                            }
                            m356 = v166;
                            goto tail36;
                        }
                        tail34:;
                        {
                            m356 = 0x0;
                        }
                        tail36:;
                        u32 v171 = self->mUnk18;
                        u64 m375;
                        if ((u32)(v171 + 0x1u) == 0) {
                            goto tail37;
                        }
                        {
                            u64 t149 = (u64)((u64)v171 & 0x1FFFFull);
                            u64 t151 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t149];
                            u64 v172 = At<u64>((void*)t151, 0x0);
                            if (v172 == 0) {
                                goto tail37;
                            }
                            u32 v173 = At<u32>((void*)v172, 0x18);
                            if (v173 != v171) {
                                goto tail37;
                            }
                            u32 v174 = (u32)At<u8>((void*)v172, 0x1C);
                            u32 t152 = (u32)(v174 & 0x6u);
                            if (t152 != 0x2u) {
                                goto tail37;
                            }
                            u64 v175 = At<u64>((void*)v172, 0x0);
                            u64 v176 = At<u64>((void*)v175, 0x10);
                            u32 r25 = ((u32 (*)(u64))v176)(v172);
                            if (r25 != 0xD5DCB013u) {
                                goto tail37;
                            }
                            m375 = v172;
                            goto tail39;
                        }
                        tail37:;
                        {
                            m375 = 0x0;
                        }
                        tail39:;
                        u64 v177 = At<u64>((void*)v92, 0x38);
                        f32 v178 = At<f32>((void*)v177, 0x8);
                        u32 t153 = __builtin_bit_cast(u32, v178);
                        f32 m395;
                        f32 m392;
                        v4f m394;
                        if ((u32)(0x7F800000u & (u32)~t153) == 0) {
                            m395 = 0.0f;
                            m392 = 0.0f;
                            m394 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        } else {
                            f32 v179 = At<f32>((void*)v177, 0x28);
                            u32 t154 = __builtin_bit_cast(u32, v179);
                            f32 m389;
                            f32 m386;
                            v4f m388;
                            if ((u32)(0x7F800000u & (u32)~t154) == 0) {
                                m389 = 0.0f;
                                m386 = 0.0f;
                                m388 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            } else {
                                f32 t155 = __builtin_elementwise_fma(v178, v178, 0.0f);
                                f32 v180 = At<f32>(G_71013BE960, 0);
                                f32 t156 = __builtin_elementwise_fma(v179, v179, t155);
                                f32 m383;
                                f32 m380;
                                v4f m382;
                                if (!(t156 >= v180)) {
                                    m383 = 0.0f;
                                    m380 = 0.0f;
                                    m382 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                } else {
                                    v4f t157 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v178, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 t158 = __builtin_bit_cast(f64, (u64)t154);
                                    v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
                                    v4f t160 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t157), 1));
                                    v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t162 = vcombine_f32(vget_low_f32(vaddq_f32(t161, t159)), vdup_n_f32(0));
                                    v4f t163 = vcombine_f32(vpadd_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
                                    v4f t164 = vcombine_f32(vrsqrte_f32(vget_low_f32(t163)), vdup_n_f32(0));
                                    v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                                    v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t163), vget_low_f32(t165)), vdup_n_f32(0));
                                    v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
                                    v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                                    v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t163), vget_low_f32(t168)), vdup_n_f32(0));
                                    v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                                    v4f t171 = vmulxq_laneq_f32(t160, t170, 0);
                                    f32 t172 = vgetq_lane_f32(t171, 2);
                                    f32 t173 = vgetq_lane_f32(t171, 1);
                                    m383 = t173;
                                    m380 = t172;
                                    m382 = t171;
                                }
                                m389 = m383;
                                m386 = m380;
                                m388 = m382;
                            }
                            m395 = m389;
                            m392 = m386;
                            m394 = m388;
                        }
                        u32 v181 = self->mUnk38;
                        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m394), 0);
                        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m394), 1);
                        v4f m412;
                        f32 m413;
                        f32 m410;
                        if (v181 == 0) {
                            m412 = m394;
                            m413 = m395;
                            m410 = m392;
                        } else {
                            u64 v182 = self->mUnk50;
                            At<void*>(frame, 0x78) = (u8*)self + 0x38;
                            At<u64>(frame, 0x80) = 0x0;
                            At<void*>(frame, 0x58) = (u8*)self + 0x38;
                            At<u64>(frame, 0x60) = v182;
                            u64 r26 = Fn_Init2DD124((frame + 0x78), (frame + 0x58));
                            u64 v183 = self->mUnk40;
                            u64 v184 = self->mUnk48;
                            f32 v185 = At<f32>((void*)v182, 0x0);
                            f32 v186 = At<f32>((void*)v182, 0x4);
                            f32 v187 = At<f32>((void*)v182, 0x8);
                            u64 t174 = (u64)(v184 + v183 * 0xCull);
                            u64 t175 = (u64)(0x1ull - v183);
                            u64 t176 = (u64)(t174 - v182);
                            u64 t177 = (u64)(((s64)t176 <= (s64)0xCull) ? t175 : 0x0ull + 1);
                            u64 t178 = (u64)(v182 + t177 * 0xCull);
                            u64 v188 = self->mUnk58;
                            f32 m405;
                            f32 m404;
                            f32 m403;
                            if ((u8*)t178 == (u8*)v188) {
                                m405 = v185;
                                m404 = v186;
                                m403 = v187;
                            } else {
                                f32 m399;
                                f32 m398;
                                f32 m397;
                                f32 l20 = v187;
                                f32 l21 = v186;
                                f32 l22 = v185;
                                u64 l23 = t178;
                                for (;;) {
                                    f32 v189 = At<f32>((void*)l23, 0x0);
                                    f32 v190 = At<f32>((void*)l23, 0x4);
                                    f32 t179 = l21 + v190;
                                    f32 t180 = l22 + v189;
                                    f32 v191 = At<f32>((void*)l23, 0x8);
                                    u64 t181 = (u64)(((u8*)((u64)l23 + 0xC) == (u8*)t174) ? v184 : (u64)((u64)l23 + 0xC));
                                    f32 t182 = l20 + v191;
                                    if (((u8*)t181 != (u8*)v188) ? t181 != 0x0ull : 0) {
                                        f32 nl20 = t182;
                                        f32 nl21 = t179;
                                        f32 nl22 = t180;
                                        u64 nl23 = t181;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        m399 = t180;
                                        m398 = t179;
                                        m397 = t182;
                                        break;
                                    }
                                }
                                m405 = m399;
                                m404 = m398;
                                m403 = m397;
                            }
                            f32 t183 = (f32)(s64)r26;
                            f32 t184 = 1.0f / t183;
                            f32 t185 = t184 * m405;
                            f32 t186 = t184 * m404;
                            f32 t187 = t184 * m403;
                            m412 = vsetq_lane_f32(t185, vdupq_n_f32(0), 0);
                            m413 = t186;
                            m410 = t187;
                        }
                        u32 t188 = __builtin_bit_cast(u32, vgetq_lane_f32(m412, 0));
                        v4f m431;
                        f32 m430;
                        f32 m432;
                        if ((u32)(0x7F800000u & (u32)~t188) == 0) {
                            goto tail40;
                        }
                        {
                            u32 t189 = __builtin_bit_cast(u32, m413);
                            if ((u32)(0x7F800000u & (u32)~t189) == 0) {
                                goto tail40;
                            }
                            u32 t190 = __builtin_bit_cast(u32, m410);
                            if ((u32)(0x7F800000u & (u32)~t190) == 0) {
                                goto tail40;
                            }
                            f32 t191 = m413 * m413;
                            f32 t192 = __builtin_elementwise_fma(vgetq_lane_f32(m412, 0), vgetq_lane_f32(m412, 0), t191);
                            f32 v192 = At<f32>(G_71013BE960, 0);
                            f32 t193 = __builtin_elementwise_fma(m410, m410, t192);
                            v4f m425;
                            f32 m424;
                            f32 m426;
                            if (!(t193 >= v192)) {
                                m425 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m424 = 0.0f;
                                m426 = 0.0f;
                            } else {
                                v4f t194 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m413, vdupq_n_f32(0), 0), 0), m412, 1);
                                f64 t195 = __builtin_bit_cast(f64, (u64)t190);
                                v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
                                v4f t197 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t195, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t194), 1));
                                v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t195, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t195, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t199 = vcombine_f32(vget_low_f32(vaddq_f32(t198, t196)), vdup_n_f32(0));
                                v4f t200 = vcombine_f32(vpadd_f32(vget_low_f32(t199), vget_low_f32(t199)), vdup_n_f32(0));
                                v4f t201 = vcombine_f32(vrsqrte_f32(vget_low_f32(t200)), vdup_n_f32(0));
                                v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
                                v4f t203 = vcombine_f32(vrsqrts_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));
                                v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
                                v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));
                                v4f t206 = vcombine_f32(vrsqrts_f32(vget_low_f32(t200), vget_low_f32(t205)), vdup_n_f32(0));
                                v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));
                                v4f t208 = vmulxq_laneq_f32(t197, t207, 0);
                                f32 t209 = vgetq_lane_f32(t208, 2);
                                f32 t210 = vgetq_lane_f32(t208, 1);
                                m425 = t208;
                                m424 = t210;
                                m426 = t209;
                            }
                            m431 = m425;
                            m430 = m424;
                            m432 = m426;
                            goto tail42;
                        }
                        tail40:;
                        {
                            m431 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m430 = 0.0f;
                            m432 = 0.0f;
                        }
                        tail42:;
                        f32 m443;
                        f32 m445;
                        v4f m444;
                        if (!(vgetq_lane_f32(m431, 0) == 0.0f)) {
                            m443 = m430;
                            m445 = m432;
                            m444 = m431;
                        } else {
                            f32 m440;
                            f32 m442;
                            v4f m441;
                            f32 m437;
                            f32 m439;
                            v4f m438;
                            if ((!(m430 == 0.0f)) || (!(m432 == 0.0f))) {
                                m440 = m430;
                                m442 = m432;
                                m441 = m431;
                            } else {
                                u64 v193 = At<u64>(frame, 0x30);
                                u64 v194 = At<u64>(frame, 0x38);
                                m437 = m395;
                                m439 = m392;
                                m438 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194)));
                                m440 = m437;
                                m442 = m439;
                                m441 = m438;
                            }
                            m443 = m440;
                            m445 = m442;
                            m444 = m441;
                        }
                        At<f32>(frame, 0x20) = f0;
                        At<f32>(frame, 0xC) = v159;
                        At<f32>(frame, 0x10) = v155;
                        f32 t211 = m443 * -0.0f;
                        At<f32>(frame, 0x4) = v160;
                        At<f32>(frame, 0x8) = v156;
                        f32 t212 = m445 + t211;
                        u32 t213 = __builtin_bit_cast(u32, t212);
                        v4f m460;
                        f32 m456;
                        f32 m457;
                        if ((u32)(0x7F800000u & (u32)~t213) == 0) {
                            goto tail43;
                        }
                        {
                            f32 t214 = m445 * -0.0f;
                            f32 t215 = __builtin_elementwise_fma(vgetq_lane_f32(m444, 0), 0.0f, t214);
                            u32 t216 = __builtin_bit_cast(u32, t215);
                            if ((u32)(0x7F800000u & (u32)~t216) == 0) {
                                goto tail43;
                            }
                            f32 t217 = __builtin_elementwise_fma(m443, 0.0f, -(vgetq_lane_f32(m444, 0)));
                            u32 t218 = __builtin_bit_cast(u32, t217);
                            if ((u32)(0x7F800000u & (u32)~t218) == 0) {
                                goto tail43;
                            }
                            f32 t219 = t215 * t215;
                            f32 t220 = __builtin_elementwise_fma(t212, t212, t219);
                            f32 v195 = At<f32>(G_71013BE960, 0);
                            f32 t221 = __builtin_elementwise_fma(t217, t217, t220);
                            v4f m450;
                            f32 m446;
                            f32 m447;
                            if (!(t221 >= v195)) {
                                m450 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m446 = 0.0f;
                                m447 = 0.0f;
                            } else {
                                v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t215, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t212, vdupq_n_f32(0), 0), 1);
                                f64 t223 = __builtin_bit_cast(f64, (u64)t218);
                                v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
                                v4f t225 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t222), 1));
                                v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t227 = vcombine_f32(vget_low_f32(vaddq_f32(t226, t224)), vdup_n_f32(0));
                                v4f t228 = vcombine_f32(vpadd_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                                v4f t229 = vcombine_f32(vrsqrte_f32(vget_low_f32(t228)), vdup_n_f32(0));
                                v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
                                v4f t231 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t230)), vdup_n_f32(0));
                                v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t231)), vdup_n_f32(0));
                                v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
                                v4f t234 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t233)), vdup_n_f32(0));
                                v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
                                v4f t236 = vmulxq_laneq_f32(t225, t235, 0);
                                f32 t237 = vgetq_lane_f32(t236, 2);
                                f32 t238 = vgetq_lane_f32(t236, 1);
                                m450 = t236;
                                m446 = t238;
                                m447 = t237;
                            }
                            m460 = m450;
                            m456 = m446;
                            m457 = m447;
                            goto tail45;
                        }
                        tail43:;
                        {
                            m460 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m456 = 0.0f;
                            m457 = 0.0f;
                        }
                        tail45:;
                        u64 v196 = self->mUnk08;
                        f32 v197 = At<f32>(G_71013BEF24, 0);
                        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m460), 0);
                        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m460), 1);
                        f32 v198 = At<f32>((void*)v196, 0x7C);
                        f32 v199 = At<f32>((void*)v196, 0x80);
                        f32 t239 = m443 * v199;
                        f32 t240 = vgetq_lane_f32(m444, 0) * v199;
                        f32 t241 = m445 * v199;
                        f32 t242 = v198 * v197;
                        f32 r27 = Fn_cosf(t242);
                        u64 v200 = self->mUnk08;
                        f32 t243 = t240 * r27;
                        f32 t244 = t239 * r27;
                        f32 t245 = t241 * r27;
                        u64 v201 = At<u64>(frame, 0x30);
                        u64 v202 = At<u64>(frame, 0x38);
                        f32 v203 = At<f32>((void*)v200, 0x80);
                        f32 t246 = __builtin_bit_cast(f32, (u32)v201) * v203;
                        f32 t247 = m456 * v203;
                        f32 t248 = m457 * v203;
                        f32 r28 = Fn_sinf(t242);
                        u64 xj28_0 = JUNK_X(0);
                        u64 v204 = At<u64>((void*)v92, 0x38);
                        f32 t249 = t246 * r28;
                        f32 t250 = t247 * r28;
                        f32 t251 = t248 * r28;
                        At<u32>(frame, 0x58) = 0x0;
                        f32 v205 = At<f32>((void*)v204, 0x44);
                        f32 v206 = At<f32>((void*)v204, 0x3C);
                        f32 v207 = At<f32>((void*)v204, 0x40);
                        u32 v208 = At<u32>((void*)m375, 0xBC);
                        f32 t252 = t243 + v206;
                        f32 t253 = t244 + v207;
                        f32 t254 = t245 + v205;
                        f32 t255 = t243 * 0.5f;
                        f32 t256 = t244 * 0.5f;
                        f32 t257 = t250 * 0.5f;
                        f32 t258 = t251 * 0.5f;
                        f32 t259 = t249 + t252;
                        f32 t260 = t250 + t253;
                        At<f32>(frame, 0x2C) = t256;
                        At<f32>(frame, 0x30) = t255;
                        f32 t261 = t245 * 0.5f;
                        f32 t262 = t249 * 0.5f;
                        At<f32>(frame, 0x78) = t259;
                        At<f32>(frame, 0x7C) = t260;
                        f32 t263 = t251 + t254;
                        At<f32>(frame, 0x24) = t262;
                        At<f32>(frame, 0x28) = t261;
                        At<f32>(frame, 0x80) = t263;
                        f32 m474;
                        u64 m477;
                        f32 m476;
                        if ((u32)(v208 + 0x1u) == 0) {
                            m474 = 0.5f;
                            m477 = xj28_0;
                            m476 = t261;
                        } else {
                            u64 m466;
                            f32 m465;
                            f32 l24 = t263;
                            f32 l25 = t260;
                            f32 l26 = t254;
                            f32 l27 = 0.5f;
                            f32 l28 = t262;
                            f32 l29 = t261;
                            u64 l30 = (u64)v208;
                            for (;;) {
                                u32 t264 = (u32)((u32)l30 & 0x1FFFFu);
                                u64 t265 = (u64)(((u64)t264 & 0xFFFFFFFF) << 4);
                                u64 t266 = (u64)((u8*)a1 + 0x570160) + t265;
                                u64 v209 = At<u64>((void*)t266, 0x0);
                                if (v209 == 0) {
                                    m466 = 0x0;
                                    m465 = l29;
                                    break;
                                } else {
                                    u32 v210 = At<u32>((void*)v209, 0x18);
                                    if (v210 != (u32)l30) {
                                        m466 = 0x0;
                                        m465 = l29;
                                        break;
                                    } else {
                                        u32 v211 = (u32)At<u8>((void*)v209, 0x1C);
                                        u32 t267 = (u32)(v211 & 0x6u);
                                        if (t267 != 0x2u) {
                                            m466 = 0x0;
                                            m465 = l29;
                                            break;
                                        } else {
                                            u64 v212 = At<u64>((void*)v209, 0x0);
                                            u64 v213 = At<u64>((void*)v212, 0x10);
                                            u64 r29 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v213)(v209, l24, l25, l26, l27, l28, l29);
                                            if ((u32)r29 != 0x5BA03233u) {
                                                m466 = r29;
                                                m465 = 0.0f;
                                                break;
                                            } else {
                                                u64 v214 = (u64)(s32)At<u32>(frame, 0x58);
                                                u32 v215 = At<u32>((void*)m375, 0x18);
                                                u64 t268 = (u64)&((f32*)((frame + 0x5C)))[v214];
                                                At<u32>((void*)t268, 0x0) = v215;
                                                u32 v216 = At<u32>(frame, 0x58);
                                                u32 v217 = (u32)At<u8>((void*)m375, 0x20C);
                                                u32 t269 = (u32)(v216 + 0x1u);
                                                At<u32>(frame, 0x58) = t269;
                                                u64 v218 = At<u64>((void*)m375, 0x30);
                                                u64 t270 = (u64)((v217 == 0x0u) ? (u64)((u64)v218 + 0x54) : (u64)((u64)m375 + 0x208));
                                                f32 v219 = At<f32>((void*)t270, 0x0);
                                                u64 r30 = Fn_710030A084(v209, a1, (frame + 0x78), (frame + 0x58), v219);
                                                if ((((u32)r30 >> 0) & 1) == 0) {
                                                    m466 = r30;
                                                    m465 = 0.0f;
                                                    break;
                                                } else {
                                                    f32 v220 = At<f32>(frame, 0x78);
                                                    f32 v221 = At<f32>(frame, 0x7C);
                                                    At<u32>(frame, 0x58) = 0x0;
                                                    f32 v222 = At<f32>(frame, 0x30);
                                                    f32 t271 = v220 - v222;
                                                    f32 v223 = At<f32>(frame, 0x2C);
                                                    f32 v224 = At<f32>(frame, 0x80);
                                                    u32 v225 = At<u32>((void*)m375, 0xBC);
                                                    f32 t272 = v221 - v223;
                                                    f32 v226 = At<f32>(frame, 0x28);
                                                    f32 t273 = v224 - v226;
                                                    f32 v227 = At<f32>(frame, 0x24);
                                                    f32 t274 = t257 + t272;
                                                    f32 t275 = v227 + t271;
                                                    f32 t276 = t258 + t273;
                                                    At<f32>(frame, 0x78) = t275;
                                                    At<f32>(frame, 0x7C) = t274;
                                                    At<f32>(frame, 0x80) = t276;
                                                    if ((u32)(v225 + 0x1u) != 0) {
                                                        f32 nl24 = t275;
                                                        f32 nl25 = t274;
                                                        f32 nl26 = t276;
                                                        f32 nl27 = v227;
                                                        u64 nl30 = (u64)v225;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        l30 = nl30;
                                                        continue;
                                                    } else {
                                                        m466 = r30;
                                                        m465 = 0.0f;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            m474 = 0.0f;
                            m477 = m466;
                            m476 = m465;
                        }
                        u64 v228 = At<u64>((void*)v92, 0x38);
                        At<u32>(frame, 0x58) = 0x0;
                        f32 v229 = At<f32>((void*)v228, 0x44);
                        f32 v230 = At<f32>((void*)v228, 0x3C);
                        f32 v231 = At<f32>((void*)v228, 0x40);
                        u32 v232 = At<u32>((void*)m375, 0xBC);
                        f32 t277 = t244 + v231;
                        f32 t278 = t243 + v230;
                        f32 t279 = t245 + v229;
                        f32 v233 = At<f32>(frame, 0x4);
                        f32 t280 = t277 - t250;
                        f32 t281 = t278 - t249;
                        f32 t282 = t279 - t251;
                        At<f32>(frame, 0x4C) = t281;
                        At<f32>(frame, 0x50) = t280;
                        At<f32>(frame, 0x54) = t282;
                        f32 m493;
                        if ((u32)(v232 + 0x1u) == 0) {
                            m493 = m476;
                        } else {
                            f32 l31 = t281;
                            f32 l32 = t280;
                            f32 l33 = t282;
                            f32 l34 = m474;
                            u64 l35 = m477;
                            u64 l36 = (u64)v232;
                            for (;;) {
                                u32 t283 = (u32)((u32)l36 & 0x1FFFFu);
                                u64 t284 = (u64)(((u64)t283 & 0xFFFFFFFF) << 4);
                                u64 t285 = (u64)((u8*)a1 + 0x570160) + t284;
                                u64 v234 = At<u64>((void*)t285, 0x0);
                                if (v234 == 0) {
                                    break;
                                } else {
                                    u32 v235 = At<u32>((void*)v234, 0x18);
                                    if (v235 != (u32)l36) {
                                        break;
                                    } else {
                                        u32 v236 = (u32)At<u8>((void*)v234, 0x1C);
                                        u32 t286 = (u32)(v236 & 0x6u);
                                        if (t286 != 0x2u) {
                                            break;
                                        } else {
                                            u64 v237 = At<u64>((void*)v234, 0x0);
                                            u64 v238 = At<u64>((void*)v237, 0x10);
                                            u32 r31 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32))v238)(v234, l31, l32, l33, l34, JUNK_S(4), JUNK_S(5));
                                            if (r31 != 0x5BA03233u) {
                                                break;
                                            } else {
                                                u64 v239 = (u64)(s32)At<u32>(frame, 0x58);
                                                u32 v240 = At<u32>((void*)m375, 0x18);
                                                u64 t287 = (u64)&((f32*)((frame + 0x5C)))[v239];
                                                At<u32>((void*)t287, 0x0) = v240;
                                                u32 v241 = At<u32>(frame, 0x58);
                                                u32 v242 = (u32)At<u8>((void*)m375, 0x20C);
                                                u32 t288 = (u32)(v241 + 0x1u);
                                                At<u32>(frame, 0x58) = t288;
                                                u64 v243 = At<u64>((void*)m375, 0x30);
                                                u64 t289 = (u64)((v242 == 0x0u) ? (u64)((u64)v243 + 0x54) : (u64)((u64)m375 + 0x208));
                                                f32 v244 = At<f32>((void*)t289, 0x0);
                                                u64 r32 = Fn_710030A084(v234, a1, (frame + 0x4C), (frame + 0x58), v244);
                                                if ((((u32)r32 >> 0) & 1) == 0) {
                                                    break;
                                                } else {
                                                    f32 v245 = At<f32>(frame, 0x4C);
                                                    f32 v246 = At<f32>(frame, 0x50);
                                                    At<u32>(frame, 0x58) = 0x0;
                                                    f32 v247 = At<f32>(frame, 0x30);
                                                    f32 t290 = v245 - v247;
                                                    f32 v248 = At<f32>(frame, 0x2C);
                                                    f32 v249 = At<f32>(frame, 0x54);
                                                    u32 v250 = At<u32>((void*)m375, 0xBC);
                                                    f32 t291 = v246 - v248;
                                                    f32 v251 = At<f32>(frame, 0x28);
                                                    f32 t292 = v249 - v251;
                                                    f32 v252 = At<f32>(frame, 0x24);
                                                    f32 t293 = t291 - t257;
                                                    f32 t294 = t290 - v252;
                                                    f32 t295 = t292 - t258;
                                                    At<f32>(frame, 0x4C) = t294;
                                                    At<f32>(frame, 0x50) = t293;
                                                    At<f32>(frame, 0x54) = t295;
                                                    if ((u32)(v250 + 0x1u) != 0) {
                                                        f32 nl31 = t294;
                                                        f32 nl32 = t293;
                                                        f32 nl33 = t295;
                                                        f32 nl34 = v252;
                                                        u64 nl35 = r32;
                                                        u64 nl36 = (u64)v250;
                                                        l31 = nl31;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        l34 = nl34;
                                                        l35 = nl35;
                                                        l36 = nl36;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            m493 = 0.0f;
                        }
                        u64 v253 = At<u64>((void*)v165, 0x38);
                        f32 v254 = At<f32>(frame, 0x78);
                        f32 v255 = At<f32>(frame, 0x7C);
                        u32 v256 = At<u32>((void*)v165, 0x18);
                        f32 v257 = At<f32>((void*)v253, 0x3C);
                        f32 v258 = At<f32>((void*)v253, 0x40);
                        f32 t296 = v255 - v258;
                        f32 v259 = At<f32>(frame, 0x4C);
                        f32 v260 = At<f32>(frame, 0x50);
                        f32 t297 = v254 - v257;
                        f32 v261 = At<f32>(frame, 0x80);
                        f32 t298 = v260 - v258;
                        f32 t299 = v259 - v257;
                        f32 v262 = At<f32>((void*)v253, 0x44);
                        f32 t300 = v261 - v262;
                        f32 v263 = At<f32>(frame, 0x54);
                        f32 t301 = v263 - v262;
                        u32 r33 = Fn_Init6C95A8(m356, a1, (u64)v256);
                        f32 t302 = t296 * t296;
                        f32 t303 = __builtin_elementwise_fma(t297, t297, t302);
                        u32 v264 = At<u32>((void*)m356, 0x190);
                        f32 t304 = t298 * t298;
                        f32 t305 = __builtin_elementwise_fma(t299, t299, t304);
                        f32 t306 = __builtin_elementwise_fma(t300, t300, t303);
                        f32 t307 = __builtin_elementwise_fma(t301, t301, t305);
                        u32 t308 = (u32)((!(t306 <= t307)) ? 1 : 0);
                        u32 t309 = (u32)((r33 < 0x2u) ? r33 : t308);
                        u32 m522;
                        f32 m515;
                        f32 m516;
                        f32 m517;
                        u64 m520;
                        u32 m521;
                        f32 m519;
                        if (v264 > 0x1u) {
                            f32 v265 = At<f32>(frame, 0x20);
                            f32 v266 = At<f32>(frame, 0xC);
                            f32 v267 = At<f32>(frame, 0x10);
                            f32 v268 = At<f32>(frame, 0x8);
                            u64 v269 = At<u64>(frame, 0x18);
                            u32 v270 = At<u32>(frame, 0x14);
                            m522 = t309;
                            m515 = v267;
                            m516 = v266;
                            m517 = v268;
                            m520 = v269;
                            m521 = v270;
                            m519 = v265;
                        } else {
                            f32 v271 = At<f32>(frame, 0x20);
                            f32 v272 = At<f32>(frame, 0x8);
                            f32 v273 = At<f32>(frame, 0xC);
                            f32 v274 = At<f32>(frame, 0x10);
                            u64 v275 = At<u64>(frame, 0x18);
                            u32 v276 = At<u32>(frame, 0x14);
                            u32 m512;
                            if (t309 == v264) {
                                m512 = t309;
                            } else {
                                u32 m508;
                                if (v264 != 0x1u) {
                                    u32 m503;
                                    if (v264 != 0) {
                                        m503 = t309;
                                    } else {
                                        f32 t310 = t306 * 0.5f;
                                        u32 m500;
                                        if (!(t307 < t310)) {
                                            m500 = t309;
                                        } else {
                                            m500 = 0x1;
                                        }
                                        m503 = m500;
                                    }
                                    m508 = m503;
                                } else {
                                    f32 t311 = t307 * 0.5f;
                                    u32 m504;
                                    if (!(t306 < t311)) {
                                        m504 = t309;
                                    } else {
                                        m504 = 0x0;
                                    }
                                    m508 = m504;
                                }
                                m512 = m508;
                            }
                            m522 = m512;
                            m515 = v274;
                            m516 = v273;
                            m517 = v272;
                            m520 = v275;
                            m521 = v276;
                            m519 = v271;
                        }
                        At<u32>((void*)m356, 0x190) = m522;
                        u64 t312 = (u64)((m522 == 0x0u) ? (u64)(u64)((frame + 0x78)) : (u64)(u64)((frame + 0x4C)));
                        f32 t313 = m515 - m516;
                        f32 v277 = At<f32>((void*)t312, 0x0);
                        f32 t314 = m517 - v233;
                        u64 t315 = (u64)((m522 == 0x0u) ? (u64)(u64)((frame + 0x7C)) : (u64)(u64)((frame + 0x50)));
                        u64 t316 = (u64)((m522 == 0x0u) ? (u64)(u64)((frame + 0x80)) : (u64)(u64)((frame + 0x54)));
                        f32 v278 = At<f32>((void*)t315, 0x0);
                        f32 v279 = At<f32>((void*)t316, 0x0);
                        At<f32>(self, 0x24) = v277;
                        u32 v280 = (u32)self->mUnk30;
                        At<f32>(self, 0x28) = v278;
                        At<f32>(self, 0x2C) = v279;
                        if (!(v280 != 0)) {
                            self->mUnk30 = 0x1;
                        }
                        f32 t317 = t313 * t313;
                        f32 t318 = __builtin_elementwise_fma(t314, t314, t317);
                        f32 m524;
                        v4f m525;
                        v4f m526;
                        if (!(t318 > 0.0f)) {
                            m524 = 0.0f;
                            m525 = vsetq_lane_f32(t314, vdupq_n_f32(0), 0);
                            m526 = vsetq_lane_f32(v277, vdupq_n_f32(0), 0);
                        } else {
                            v4f t319 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v281 = At<f64>(G_71013BF2E0, 0);
                            v4f t320 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t318, vdupq_n_f32(0), 0), 0), t319, 0);
                            v4f t321 = vcombine_f32(vget_low_f32(vmaxq_f32(t320, vreinterpretq_f32_f64(vsetq_lane_f64(v281, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t322 = vcombine_f32(vrsqrte_f32(vget_low_f32(t321)), vdup_n_f32(0));
                            v4f t323 = vcombine_f32(vmul_f32(vget_low_f32(t322), vget_low_f32(t322)), vdup_n_f32(0));
                            v4f t324 = vcombine_f32(vrsqrts_f32(vget_low_f32(t321), vget_low_f32(t323)), vdup_n_f32(0));
                            v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t322), vget_low_f32(t324)), vdup_n_f32(0));
                            v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t325)), vdup_n_f32(0));
                            v4f t327 = vcombine_f32(vrsqrts_f32(vget_low_f32(t321), vget_low_f32(t326)), vdup_n_f32(0));
                            v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t325), vget_low_f32(t327)), vdup_n_f32(0));
                            f32 t329 = t318 * vgetq_lane_f32(t328, 0);
                            m524 = t329;
                            m525 = t328;
                            m526 = t325;
                        }
                        u64 v282 = self->mUnk08;
                        Floats4f r34 = Fn_EvaluateCurveRaw((u8*)v282 + 0x38, 0x0, m524);
                        u32 v283 = (u32)(s8)At<u8>((void*)v282, 0x62);
                        u64 m556;
                        f32 m551;
                        f32 m552;
                        f32 m553;
                        f32 m554;
                        f32 m555;
                        u32 m557;
                        if (v283 == 0x1u) {
                            f32 v284 = At<f32>((void*)v282, 0x58);
                            f32 v285 = At<f32>((void*)v282, 0x5C);
                            f32 t330 = v284 - r34.f0;
                            f32 t331 = (t330 >= 0.0f) ? v284 : r34.f0;
                            f32 t332 = t331 - v285;
                            f32 t333 = (t332 >= 0.0f) ? v285 : t331;
                            m556 = m520;
                            m551 = t331;
                            m552 = v285;
                            m553 = t332;
                            m554 = r34.f3;
                            m555 = t333;
                            m557 = m521;
                        } else {
                            u64 m548;
                            f32 m543;
                            f32 m544;
                            f32 m545;
                            f32 m546;
                            f32 m547;
                            u32 m549;
                            if (v283 == 0x2u) {
                                f32 v286 = At<f32>((void*)v282, 0x58);
                                f32 v287 = At<f32>((void*)v282, 0x5C);
                                f32 t334 = v287 - v286;
                                u64 m540;
                                f32 m532;
                                f32 m536;
                                f32 m537;
                                f32 m533;
                                f32 m538;
                                f32 m534;
                                f32 m539;
                                u32 m541;
                                if (!(t334 > 0.0f)) {
                                    m532 = v286;
                                    m533 = r34.f3;
                                    m534 = v286;
                                    goto tail46;
                                }
                                {
                                    f32 t335 = v287 + 1.1920928955078125e-07f;
                                    if (r34.f0 > t335) {
                                        f32 t336 = r34.f0 - v287;
                                        f32 t337 = t336 / t334;
                                        u32 t338 = (u32)(t337 != t337 ? 0 : t337 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t337 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t337);
                                        u32 t339 = (u32)(t338 + 0x1u);
                                        f32 t340 = (f32)(s32)t339;
                                        f32 t341 = __builtin_elementwise_fma(-(t334), t340, r34.f0);
                                        m532 = t340;
                                        m533 = t335;
                                        m534 = t341;
                                        goto tail46;
                                    }
                                    u64 v288 = At<u64>(frame, 0x18);
                                    f32 t342 = v286 + -1.1920928955078125e-07f;
                                    u32 v289 = At<u32>(frame, 0x14);
                                    f32 m529;
                                    f32 m530;
                                    if (!(r34.f0 < t342)) {
                                        m529 = v286;
                                        m530 = r34.f0;
                                    } else {
                                        f32 t343 = r34.f0 - v286;
                                        f32 t344 = t343 / t334;
                                        u32 t345 = (u32)(t344 != t344 ? 0 : t344 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t344 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t344);
                                        u32 t346 = (u32)(((s32)(t345 - 0x0u) < 0) ? -t345 : t345);
                                        u32 t347 = (u32)(t346 + 0x1u);
                                        f32 t348 = (f32)(s32)t347;
                                        f32 t349 = __builtin_elementwise_fma(t334, t348, r34.f0);
                                        m529 = t348;
                                        m530 = t349;
                                    }
                                    m540 = v288;
                                    m536 = m529;
                                    m537 = t342;
                                    m538 = t335;
                                    m539 = m530;
                                    m541 = v289;
                                    goto tail47;
                                }
                                tail46:;
                                {
                                    u64 v290 = At<u64>(frame, 0x18);
                                    u32 v291 = At<u32>(frame, 0x14);
                                    m540 = v290;
                                    m536 = m532;
                                    m537 = v287;
                                    m538 = m533;
                                    m539 = m534;
                                    m541 = v291;
                                }
                                tail47:;
                                m548 = m540;
                                m543 = t334;
                                m544 = m536;
                                m545 = m537;
                                m546 = m538;
                                m547 = m539;
                                m549 = m541;
                            } else {
                                m548 = m520;
                                m543 = r34.f0;
                                m544 = r34.f1;
                                m545 = r34.f2;
                                m546 = r34.f3;
                                m547 = r34.f0;
                                m549 = m521;
                            }
                            m556 = m548;
                            m551 = m543;
                            m552 = m544;
                            m553 = m545;
                            m554 = m546;
                            m555 = m547;
                            m557 = m549;
                        }
                        u64 v292 = At<u64>(self, 0x24);
                        At<u64>(frame, 0x58) = v292;
                        u32 v293 = At<u32>(self, 0x2C);
                        u64 v294 = At<u64>((void*)m556, 0x138);
                        At<u32>(frame, 0x60) = v293;
                        Fn_SnapToGround2DB3E0(v294, (frame + 0x58));
                        u64 v295 = self->mUnk08;
                        f32 v296 = At<f32>(frame, 0x5C);
                        f32 v297 = At<f32>((void*)v295, 0x84);
                        f32 t350 = v296 + v297;
                        f32 v298 = At<f32>(self, 0x28);
                        f32 m561;
                        if (t350 < v298) {
                            u64 v299 = At<u64>((void*)m556, 0xF0);
                            u64 v300 = At<u64>((void*)v299, 0x20);
                            f32 m559;
                            if (v300 == 0) {
                                m559 = v296;
                            } else {
                                u64 v301 = At<u64>((void*)v300, 0x38);
                                f32 v302 = At<f32>((void*)v301, 0x40);
                                m559 = v302;
                            }
                            m561 = m559;
                        } else {
                            m561 = v296;
                        }
                        f32 t351 = v296 - m561;
                        u32 v303 = (u32)self->mUnk30;
                        f32 v304 = At<f32>(frame, 0x60);
                        f32 t352 = (t351 >= 0.0f) ? v296 : m561;
                        f32 v305 = At<f32>(frame, 0x58);
                        At<f32>(self, 0x2C) = v304;
                        f32 t353 = m555 + t352;
                        f32 t354 = v298 - t353;
                        f32 t355 = (t354 >= 0.0f) ? v298 : t353;
                        At<f32>(self, 0x24) = v305;
                        At<f32>(self, 0x28) = t355;
                        if (!(v303 != 0)) {
                            self->mUnk30 = 0x1;
                        }
                        m585 = m557;
                        m574 = t354;
                        m575 = m519;
                    }
                    self->mUnk6C = m585;
                    m725 = m574;
                    m726 = m575;
                    goto tail48;
                }
                tail31:;
                {
                    f32 v306 = At<f32>(self, 0x74);
                    f32 t356 = v306 + f0;
                    u64 v307 = self->mUnk08;
                    At<f32>(self, 0x74) = t356;
                    u32 v308 = (u32)At<u8>((void*)v307, 0x88);
                    f32 m603;
                    if (v308 == 0) {
                        m603 = t356;
                    } else {
                        f32 v309 = At<f32>((void*)v307, 0x70);
                        f32 m590;
                        if (t356 >= v309) {
                            u32 v310 = self->mUnk18;
                            u64 t357 = (u64)((u64)v310 & 0x1FFFFull);
                            u64 t359 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t357];
                            u64 v311 = At<u64>((void*)t359, 0x0);
                            u64 v312 = At<u64>((void*)v311, 0x0);
                            u64 v313 = At<u64>((void*)v312, 0x10);
                            Floats4f r36 = ((Floats4f (*)(u64, f32, f32))v313)(v311, t356, v309);
                            u64 v314 = At<u64>((void*)v311, 0x20);
                            u64 r37 = Fn_FindEntity5F04C8(v314, a1);
                            if (!(r37 == 0)) {
                                At<u8>((void*)r37, 0x74) = 0x1;
                            }
                            m590 = 0.0f;
                        } else {
                            m590 = t356;
                        }
                        m603 = m590;
                    }
                    u32 v315 = self->mUnk18;
                    u64 t360 = (u64)((u64)v315 & 0x1FFFFull);
                    u64 t362 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t360];
                    u64 v316 = At<u64>((void*)t362, 0x0);
                    u64 v317 = At<u64>((void*)v316, 0x0);
                    u64 v318 = At<u64>((void*)v317, 0x10);
                    ((void (*)(u64, f32, f32))v318)(v316, m603, JUNK_S(1));
                    u64 v319 = At<u64>((void*)v316, 0x20);
                    f32 v320 = At<f32>((void*)v319, 0x144);
                    f32 v321 = At<f32>((void*)v319, 0x154);
                    f32 v322 = At<f32>((void*)v319, 0x164);
                    At<f32>(self, 0x60) = v320;
                    At<f32>(self, 0x64) = v321;
                    At<f32>(self, 0x68) = v322;
                    u64 v323 = At<u64>(a1, 0x6F0178);
                    u64 v324 = (u64)(s32)At<u32>((void*)v323, 0x60);
                    f32 m702;
                    f32 m700;
                    f32 m695;
                    f32 m694;
                    f32 m685;
                    f32 m701;
                    f32 m687;
                    f32 m703;
                    f32 m688;
                    f32 m704;
                    if ((u32)v324 == 0) {
                        m685 = 0.0f;
                        m687 = 0.0f;
                        m688 = 0.0f;
                        goto tail49;
                    }
                    {
                        u64 v325 = self->mUnk08;
                        f32 v326 = At<f32>((void*)v325, 0x74);
                        f32 v327 = At<f32>((void*)v325, 0x78);
                        u64 v328 = At<u64>((void*)v323, 0x68);
                        u64 t363 = (u64)&((Stride<16>*)(v328))[v324];
                        u64 t364 = (u64)(v324 << 4);
                        f32 t365 = v327 - v326;
                        f32 t366 = __builtin_elementwise_fma(v327, 2.0f, t365);
                        f32 t367 = t366 * t366;
                        f32 m676;
                        f32 m675;
                        f32 m670;
                        f32 m669;
                        u64 l37 = v328;
                        u64 l38 = t364;
                        for (;;) {
                            u64 v329 = At<u64>((void*)l37, 0x0);
                            if (v329 == 0) {
                                goto tail50;
                            } else {
                                u64 v330 = At<u64>((void*)v329, 0x10);
                                if (v330 != 0) {
                                    f32 m659;
                                    f32 m658;
                                    f32 m653;
                                    f32 m652;
                                    f32 l39 = v322;
                                    f32 l40 = v321;
                                    f32 l41 = v320;
                                    f32 l42 = 1.0f;
                                    u64 l43 = l37;
                                    u64 l44 = (u64)((u64)v329 + 0x10);
                                    u64 l45 = v330;
                                    for (;;) {
                                        u64 t368 = (u64)((l45 != 0x0ull) ? (u64)((u64)l45 + 0x40) : l44);
                                        u64 v331 = At<u64>((void*)t368, 0x0);
                                        u32 m624;
                                        u64 m621;
                                        u64 m622;
                                        u64 m623;
                                        if (v331 == 0) {
                                            u32 m619;
                                            u64 m616;
                                            u64 m617;
                                            u64 m618;
                                            u64 l46 = l43;
                                            for (;;) {
                                                if ((u8*)((u64)l46 + 0x10) == (u8*)t363) {
                                                    m619 = 0x1;
                                                    m616 = t363;
                                                    m617 = l44;
                                                    m618 = 0x0;
                                                    break;
                                                } else {
                                                    u64 v332 = At<u64>((void*)l46, 0x10);
                                                    if (v332 == 0) {
                                                        l46 = (u64)((u64)l46 + 0x10);
                                                        continue;
                                                    } else {
                                                        u64 v333 = At<u64>((void*)v332, 0x10);
                                                        if (v333 == 0) {
                                                            l46 = (u64)((u64)l46 + 0x10);
                                                            continue;
                                                        } else {
                                                            m619 = 0x0;
                                                            m616 = (u64)((u64)l46 + 0x10);
                                                            m617 = (u64)((u64)v332 + 0x10);
                                                            m618 = v333;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m624 = m619;
                                            m621 = m616;
                                            m622 = m617;
                                            m623 = m618;
                                        } else {
                                            m624 = 0x0;
                                            m621 = l43;
                                            m622 = l44;
                                            m623 = v331;
                                        }
                                        u32 v334 = (u32)At<u8>((void*)l45, 0x1C);
                                        u32 t369 = (u32)(v334 & 0xF8u);
                                        f32 m640;
                                        f32 m641;
                                        f32 m646;
                                        f32 m647;
                                        if (t369 != 0xD8u) {
                                            m640 = l39;
                                            m641 = l40;
                                            m646 = l41;
                                            m647 = l42;
                                        } else {
                                            u64 v335 = At<u64>((void*)l45, 0x20);
                                            u64 v336 = At<u64>((void*)v319, 0x20);
                                            u64 t370 = (u64)((v335 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v335 + 0x18));
                                            void* m626;
                                            if (v336 != 0) {
                                                m626 = (u8*)v336 + 0x18;
                                            } else {
                                                m626 = G_71013CE3C0;
                                            }
                                            u32 v337 = At<u32>((void*)t370, 0x0);
                                            u32 v338 = At<u32>((void*)m626, 0x0);
                                            f32 m632;
                                            f32 m633;
                                            f32 m638;
                                            f32 m639;
                                            if (v337 == v338) {
                                                m632 = l39;
                                                m633 = l40;
                                                m638 = l41;
                                                m639 = l42;
                                            } else {
                                                f32 v339 = At<f32>((void*)v335, 0x144);
                                                f32 t371 = l41 - v339;
                                                f32 v340 = At<f32>((void*)v335, 0x164);
                                                f32 t372 = l39 - v340;
                                                f32 t373 = __builtin_elementwise_fma(t371, t371, 0.0f);
                                                f32 t374 = __builtin_elementwise_fma(t372, t372, t373);
                                                f32 m627;
                                                f32 m628;
                                                f32 m630;
                                                f32 m631;
                                                if (t374 < t367) {
                                                    f32 v341 = At<f32>((void*)v335, 0x154);
                                                    f32 t375 = l41 + v339;
                                                    f32 t376 = l39 + v340;
                                                    f32 t377 = l42 + 1.0f;
                                                    f32 t378 = l40 + v341;
                                                    At<f32>(self, 0x68) = t376;
                                                    At<f32>(self, 0x60) = t375;
                                                    At<f32>(self, 0x64) = t378;
                                                    m627 = t376;
                                                    m628 = t378;
                                                    m630 = t375;
                                                    m631 = t377;
                                                } else {
                                                    m627 = l39;
                                                    m628 = l40;
                                                    m630 = l41;
                                                    m631 = l42;
                                                }
                                                m632 = m627;
                                                m633 = m628;
                                                m638 = m630;
                                                m639 = m631;
                                            }
                                            m640 = m632;
                                            m641 = m633;
                                            m646 = m638;
                                            m647 = m639;
                                        }
                                        if (m624 == 0) {
                                            f32 nl39 = m640;
                                            f32 nl40 = m641;
                                            f32 nl41 = m646;
                                            f32 nl42 = m647;
                                            u64 nl43 = m621;
                                            u64 nl44 = m622;
                                            u64 nl45 = m623;
                                            l39 = nl39;
                                            l40 = nl40;
                                            l41 = nl41;
                                            l42 = nl42;
                                            l43 = nl43;
                                            l44 = nl44;
                                            l45 = nl45;
                                            continue;
                                        } else {
                                            m659 = m647;
                                            m658 = m646;
                                            m653 = m641;
                                            m652 = m640;
                                            break;
                                        }
                                    }
                                    m676 = m659;
                                    m675 = m658;
                                    m670 = m653;
                                    m669 = m652;
                                    break;
                                } else {
                                    goto tail50;
                                }
                            }
                            tail50:;
                            {
                                u64 t379 = (u64)(l38 - 0x10ull);
                                if (l38 != 0x10ull) {
                                    u64 nl37 = (u64)((u64)l37 + 0x10);
                                    u64 nl38 = t379;
                                    l37 = nl37;
                                    l38 = nl38;
                                    continue;
                                } else {
                                    m685 = t367;
                                    m687 = 2.0f;
                                    m688 = t366;
                                    goto tail49;
                                }
                            }
                        }
                        m702 = m676;
                        m700 = m675;
                        m695 = m670;
                        m694 = m669;
                        m701 = t367;
                        m703 = 1.0f;
                        m704 = 0.0f;
                        goto tail52;
                    }
                    tail49:;
                    {
                        m702 = 1.0f;
                        m700 = v320;
                        m695 = v321;
                        m694 = v322;
                        m701 = m685;
                        m703 = m687;
                        m704 = m688;
                    }
                    tail52:;
                    f32 t380 = 1.0f / m702;
                    f32 t381 = m700 * t380;
                    f32 t382 = m695 * t380;
                    f32 t383 = m694 * t380;
                    At<f32>(self, 0x60) = t381;
                    At<f32>(self, 0x64) = t382;
                    At<f32>(self, 0x68) = t383;
                    u64 v342 = At<u64>(a1, 0x6F02B0);
                    Fn_SnapToGround2DB3E0(v342, (u8*)self + 0x60);
                    Fn_Init6C97B8(self, a1, f0);
                    m725 = 0.0f;
                    m726 = f0;
                }
                tail48:;
                m749 = m725;
                m750 = m726;
            }
            tail30:;
            u32 v343 = self->mUnk20;
            u64 t384 = (u64)((u64)v343 & 0x1FFFFull);
            u64 t386 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t384];
            u64 v344 = At<u64>((void*)t386, 0x0);
            u64 v345 = At<u64>((void*)v344, 0x0);
            u64 v346 = At<u64>((void*)v345, 0x10);
            u64 r41 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v346)(v344, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m749);
            u32 v347 = At<u32>((void*)v344, 0x18C);
            if (v347 != 0) {
                u64 v348 = self->mUnk48;
                At<u32>(self, 0x70) = 0x0;
                self->mUnk38 = 0x0;
                self->mUnk50 = v348;
                self->mUnk58 = v348;
            } else {
                f32 v349 = At<f32>(self, 0x70);
                f32 t387 = v349 + m750;
                At<f32>(self, 0x70) = t387;
            }
            m777 = r41;
        }
        tail17:;
        m800 = m777;
    }
    tail8:;
    (void)m800;
}
