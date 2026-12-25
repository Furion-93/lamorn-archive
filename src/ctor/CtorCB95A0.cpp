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

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8C0[] __asm__("g_71013BE8C0") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_71019F49EC[] __asm__("g_71019F49EC") __attribute__((aligned(4)));
void Fn_710017316C(u64, f32, f32, f32, f32) __asm__("Fn_710017316C");
f32 Fn_7100252810(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100252810");
bool Fn_7100252DE8(void*, u64) __asm__("Fn_7100252DE8");
u64 Fn_71002546EC(u64, u64) __asm__("Fn_71002546EC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjCB95A0 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x48];
u64 mUnk80;  // 0x80
u32 mUnk88;  // 0x88
f32 mUnk8C;  // 0x8C
u8 mUnk90;  // 0x90
u8 mPad91[0xB];
u32 mUnk9C;  // 0x9C
f32 mUnkA0;  // 0xA0
u8 mUnkA4;  // 0xA4
u8 mPadA5[0xF];
f32 mUnkB4;  // 0xB4
u8 mUnkB8;  // 0xB8
u8 mPadB9[0x17];
f64 mUnkD0;  // 0xD0
u8 mPadD8[0x8];
u8 mUnkE0;  // 0xE0
u8 mPadE1[0x47F];
f32 mUnk560;  // 0x560
f32 mUnk564;  // 0x564
f32 mUnk568;  // 0x568
u8 mPad56C[0xC];
f32 mUnk578;  // 0x578
f32 mUnk57C;  // 0x57C
f32 mUnk580;  // 0x580
f32 mUnk584;  // 0x584
f32 mUnk588;  // 0x588
u8 mPad58C[0x1C];
f32 mUnk5A8;  // 0x5A8
u8 mPad5AC[0xD];
u8 mUnk5B9;  // 0x5B9
u8 mPad5BA[0x2];
u8 mUnk5BC;  // 0x5BC
};

void InitCB95A0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, ObjCB95A0* self, u8* a1);

// 0x7100CB95A0
void InitCB95A0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, ObjCB95A0* self, u8* a1) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0x50];
    u32 v0 = (u32)self->mUnk5B9;
    u64 m1784;
    f32 m1753;
    f32 m1765;
    f32 m1766;
    f32 m1767;
    f32 m1768;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        At<void*>(loc0, 0x30) = (u8*)a1 + 0x6F0268;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m9;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xAC126D56u) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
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
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((u8*)m3 == (u8*)t2) {
                m6 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m9 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m9, 0x0);
        f32 m250;
        u64 m45;
        u64 m259;
        if ((u32)(v6 + 0x1u) == 0) {
            m45 = 0x0;
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u64 r0 = ((u64 (*)(u64, void*, f32))v11)(v7, a1, f0);
            if ((u32)r0 != 0xAC126D56u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u64 r1 = ((u64 (*)(u64))v13)(v7);
            if ((u32)r1 != 0xAC126D56u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u32 v14 = At<u32>((void*)v7, 0x138);
            if ((s32)v14 < (s32)0x1u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u64 v15 = At<u64>((void*)v1, 0xF0);
            u64 v16 = (u64)(s32)At<u32>((void*)v1, 0xE8);
            u64 m18;
            u64 m24;
            if ((u32)v16 == 0) {
                m18 = v15;
                goto tail9;
            }
            {
                u64 t9 = (u64)(v16 << 2);
                u64 l2 = v15;
                u64 l3 = t9;
                for (;;) {
                    u32 v17 = At<u32>((void*)l2, 0x0);
                    if (v17 == 0xAC126D56u) {
                        m18 = l2;
                        goto tail9;
                    } else {
                        u64 t10 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t10;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m24 = (u64)(u64)G_71013CE3C0;
                goto tail10;
            }
            tail9:;
            {
                u64 t11 = (u64)&((f32*)(v15))[v16];
                u64 m21;
                if ((u8*)m18 == (u8*)t11) {
                    m21 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v18 = At<u64>((void*)v1, 0xB0);
                    u64 t12 = (u64)(m18 - v15);
                    u64 t13 = (u64)(v18 + t12);
                    m21 = t13;
                }
                m24 = m21;
            }
            tail10:;
            u32 v19 = At<u32>((void*)m24, 0x0);
            if ((u32)(v19 + 0x1u) == 0) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u64 t14 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v20 = At<u64>((void*)t16, 0x0);
            if (v20 == 0) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u32 v21 = At<u32>((void*)v20, 0x18);
            if (v21 != v19) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
            u32 t17 = (u32)(v22 & 0x6u);
            if (t17 != 0x2u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u64 v23 = At<u64>((void*)v20, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u64 r2 = ((u64 (*)(u64))v24)(v20);
            if ((u32)r2 != 0xAC126D56u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            u64 v25 = At<u64>((void*)v20, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u64 r3 = ((u64 (*)(u64))v26)(v20);
            if ((u32)r3 != 0xAC126D56u) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            f32 v27 = At<f32>((void*)v20, 0x130);
            if (!(v27 < 6.0f)) {
                m45 = (u64)((u64)a1 + 0x570160);
                goto tail2;
            }
            m250 = 0.0f;
            m259 = (u64)((u64)a1 + 0x570160);
            goto tail17;
        }
        tail2:;
        {
            u64 v28 = At<u64>(loc0, 0x30);
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x20);
            f32 m225;
            if (v30 == 0) {
                goto tail18;
            }
            {
                u64 v31 = At<u64>((void*)v30, 0xF0);
                u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
                u64 m57;
                u64 m64;
                if ((u32)v32 == 0) {
                    m57 = v31;
                    goto tail19;
                }
                {
                    u64 t18 = (u64)(v32 << 2);
                    u64 l4 = v31;
                    u64 l5 = t18;
                    for (;;) {
                        u32 v33 = At<u32>((void*)l4, 0x0);
                        if (v33 == 0x387CD84Eu) {
                            m57 = l4;
                            goto tail19;
                        } else {
                            u64 t19 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t19;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m64 = (u64)(u64)G_71013CE3C0;
                    goto tail20;
                }
                tail19:;
                {
                    u64 t20 = (u64)&((f32*)(v31))[v32];
                    u64 m60;
                    if ((u8*)m57 == (u8*)t20) {
                        m60 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v34 = At<u64>((void*)v30, 0xB0);
                        u64 t21 = (u64)(m57 - v31);
                        u64 t22 = (u64)(v34 + t21);
                        m60 = t22;
                    }
                    m64 = m60;
                }
                tail20:;
                u32 v35 = At<u32>((void*)m64, 0x0);
                if ((u32)(v35 + 0x1u) == 0) {
                    goto tail18;
                }
                u64 t23 = (u64)((u64)v35 & 0x1FFFFull);
                u64 t24 = (u64)((u64)(u64)a1 + (t23 << 4));
                u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                u64 v36 = At<u64>((void*)t25, 0x0);
                if (v36 == 0) {
                    goto tail18;
                }
                u32 v37 = At<u32>((void*)v36, 0x18);
                if (v37 != v35) {
                    goto tail18;
                }
                u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                u32 t26 = (u32)(v38 & 0x6u);
                if (t26 != 0x2u) {
                    goto tail18;
                }
                u64 v39 = At<u64>((void*)v36, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x10);
                u64 r4 = ((u64 (*)(u64, f32, f32))v40)(v36, JUNK_S(0), JUNK_S(1));
                if ((u32)r4 != 0x387CD84Eu) {
                    goto tail18;
                }
                u64 v41 = At<u64>((void*)v36, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x10);
                u64 r5 = ((u64 (*)(u64))v42)(v36);
                if ((u32)r5 != 0x387CD84Eu) {
                    goto tail18;
                }
                u32 v43 = At<u32>((void*)v36, 0x1B0);
                if (!((u32)(v43 & 0xFFFFFFFDu) == 0)) {
                    goto tail18;
                }
                m225 = 0.0f;
                goto tail27;
            }
            tail18:;
            {
                u64 v44 = self->mUnk20;
                u64 v45 = At<u64>((void*)v44, 0xF0);
                u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);
                u64 m97;
                u64 m104;
                if ((u32)v46 == 0) {
                    m97 = v45;
                    goto tail28;
                }
                {
                    u64 t27 = (u64)(v46 << 2);
                    u64 l6 = v45;
                    u64 l7 = t27;
                    for (;;) {
                        u32 v47 = At<u32>((void*)l6, 0x0);
                        if (v47 == 0xCDF88CA0u) {
                            m97 = l6;
                            goto tail28;
                        } else {
                            u64 t28 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t28;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m104 = (u64)(u64)G_71013CE3C0;
                    goto tail29;
                }
                tail28:;
                {
                    u64 t29 = (u64)&((f32*)(v45))[v46];
                    u64 m100;
                    if ((u8*)m97 == (u8*)t29) {
                        m100 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v48 = At<u64>((void*)v44, 0xB0);
                        u64 t30 = (u64)(m97 - v45);
                        u64 t31 = (u64)(v48 + t30);
                        m100 = t31;
                    }
                    m104 = m100;
                }
                tail29:;
                u32 v49 = At<u32>((void*)m104, 0x0);
                f32 m200;
                if ((u32)(v49 + 0x1u) == 0) {
                    m200 = 0.0f;
                } else {
                    u64 t32 = (u64)((u64)v49 & 0x1FFFFull);
                    u64 t33 = (u64)((u64)(u64)a1 + (t32 << 4));
                    u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                    u64 v50 = At<u64>((void*)t34, 0x0);
                    f32 m176;
                    if (v50 == 0) {
                        m176 = 0.0f;
                    } else {
                        u32 v51 = At<u32>((void*)v50, 0x18);
                        f32 m152;
                        if (v51 != v49) {
                            m152 = 0.0f;
                        } else {
                            u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                            u32 t35 = (u32)(v52 & 0x6u);
                            f32 m128;
                            if (t35 != 0x2u) {
                                m128 = 0.0f;
                            } else {
                                u64 v53 = At<u64>((void*)v50, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x10);
                                u64 r6 = ((u64 (*)(u64, f32, f32))v54)(v50, JUNK_S(0), JUNK_S(1));
                                f32 m117;
                                if ((u32)r6 != 0xCDF88CA0u) {
                                    m117 = 0.0f;
                                } else {
                                    u64 v55 = At<u64>((void*)v50, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x10);
                                    u64 r7 = ((u64 (*)(u64))v56)(v50);
                                    f32 m110;
                                    if ((u32)r7 != 0xCDF88CA0u) {
                                        m110 = 0.0f;
                                    } else {
                                        u64 v57 = self->mUnk30;
                                        f32 r8 = Fn_7100252810(v50, a1, (u8*)v57 + 0xC4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                        m110 = r8;
                                    }
                                    m117 = m110;
                                }
                                m128 = m117;
                            }
                            m152 = m128;
                        }
                        m176 = m152;
                    }
                    m200 = m176;
                }
                m225 = m200;
            }
            tail27:;
            m250 = m225;
            m259 = m45;
        }
        tail17:;
        u64 v58 = self->mUnk20;
        u64 v59 = At<u64>((void*)v58, 0x38);
        f32 v60 = At<f32>((void*)v59, 0x18);
        f32 t36 = -1.0f - v60;
        f32 t37 = (t36 >= 0.0f) ? -1.0f : v60;
        f32 t38 = t37 + -1.0f;
        f32 t39 = (t38 >= 0.0f) ? 1.0f : t37;
        f32 r9 = Fn_acosf(t39);
        f32 v61 = At<f32>(G_71013BE8F4, 0);
        u64 v62 = self->mUnk20;
        f32 t40 = r9 + v61;
        self->mUnk584 = t40;
        u64 v63 = At<u64>((void*)v62, 0xF0);
        u64 v64 = (u64)(s32)At<u32>((void*)v62, 0xE8);
        u64 m271;
        u64 m278;
        if ((u32)v64 == 0) {
            m271 = v63;
            goto tail30;
        }
        {
            u64 t41 = (u64)(v64 << 2);
            u64 l8 = v63;
            u64 l9 = t41;
            for (;;) {
                u32 v65 = At<u32>((void*)l8, 0x0);
                if (v65 == 0xAC126D56u) {
                    m271 = l8;
                    goto tail30;
                } else {
                    u64 t42 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t42;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m278 = (u64)(u64)G_71013CE3C0;
            goto tail31;
        }
        tail30:;
        {
            u64 t43 = (u64)&((f32*)(v63))[v64];
            u64 m274;
            if ((u8*)m271 == (u8*)t43) {
                m274 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v66 = At<u64>((void*)v62, 0xB0);
                u64 t44 = (u64)(m271 - v63);
                u64 t45 = (u64)(v66 + t44);
                m274 = t45;
            }
            m278 = m274;
        }
        tail31:;
        u32 v67 = At<u32>((void*)m278, 0x0);
        f32 m294;
        if ((u32)(v67 + 0x1u) == 0) {
            goto tail32;
        }
        {
            u64 t46 = (u64)((u64)v67 & 0x1FFFFull);
            u64 t47 = (u64)((u64)(u64)a1 + (t46 << 4));
            u64 t48 = (u64)((u8*)t47) + 0x570160ull;
            u64 v68 = At<u64>((void*)t48, 0x0);
            if (v68 == 0) {
                goto tail32;
            }
            u32 v69 = At<u32>((void*)v68, 0x18);
            if (v69 != v67) {
                goto tail32;
            }
            u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
            u32 t49 = (u32)(v70 & 0x6u);
            if (t49 != 0x2u) {
                goto tail32;
            }
            u64 v71 = At<u64>((void*)v68, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x10);
            u64 r10 = ((u64 (*)(u64, f32, f32))v72)(v68, t40, v61);
            if ((u32)r10 != 0xAC126D56u) {
                goto tail32;
            }
            u64 v73 = At<u64>((void*)v68, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x10);
            u64 r11 = ((u64 (*)(u64))v74)(v68);
            if ((u32)r11 != 0xAC126D56u) {
                goto tail32;
            }
            u32 v75 = At<u32>((void*)v68, 0x138);
            f32 t50 = ((s32)v75 > (s32)0x0u) ? 35.0f : 45.0f;
            m294 = t50;
            goto tail35;
        }
        tail32:;
        {
            m294 = 45.0f;
        }
        tail35:;
        f32 t51 = m250 * m294;
        f32 v76 = self->mUnk584;
        f32 v77 = At<f32>(G_71013BEF24, 0);
        u64 v78 = self->mUnk20;
        f32 t52 = t51 * v77;
        f32 t53 = t52 - v76;
        self->mUnk588 = t53;
        u64 v79 = At<u64>((void*)v78, 0xF0);
        u64 v80 = (u64)(s32)At<u32>((void*)v78, 0xE8);
        u64 m309;
        u64 m316;
        if ((u32)v80 == 0) {
            m309 = v79;
            goto tail36;
        }
        {
            u64 t54 = (u64)(v80 << 2);
            u64 l10 = v79;
            u64 l11 = t54;
            for (;;) {
                u32 v81 = At<u32>((void*)l10, 0x0);
                if (v81 == 0x647EFCCAu) {
                    m309 = l10;
                    goto tail36;
                } else {
                    u64 t55 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t55;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m316 = (u64)(u64)G_71013CE3C0;
            goto tail37;
        }
        tail36:;
        {
            u64 t56 = (u64)&((f32*)(v79))[v80];
            u64 m312;
            if ((u8*)m309 == (u8*)t56) {
                m312 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v82 = At<u64>((void*)v78, 0xB0);
                u64 t57 = (u64)(m309 - v79);
                u64 t58 = (u64)(v82 + t57);
                m312 = t58;
            }
            m316 = m312;
        }
        tail37:;
        u32 v83 = At<u32>((void*)m316, 0x0);
        u32 m343;
        u64 m341;
        if ((u32)(v83 + 0x1u) == 0) {
            goto tail38;
        }
        {
            u64 t59 = (u64)((u64)v83 & 0x1FFFFull);
            u64 t60 = (u64)((u64)(u64)a1 + (t59 << 4));
            u64 t61 = (u64)((u8*)t60) + 0x570160ull;
            u64 v84 = At<u64>((void*)t61, 0x0);
            if (v84 == 0) {
                goto tail38;
            }
            u32 v85 = At<u32>((void*)v84, 0x18);
            if (v85 != v83) {
                goto tail38;
            }
            u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
            u32 t62 = (u32)(v86 & 0x6u);
            if (t62 != 0x2u) {
                goto tail38;
            }
            u64 v87 = At<u64>((void*)v84, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x10);
            u64 r12 = ((u64 (*)(u64, f32, f32))v88)(v84, t53, v76);
            if ((u32)r12 != 0x647EFCCAu) {
                goto tail38;
            }
            u64 v89 = At<u64>((void*)v84, 0x0);
            u64 v90 = At<u64>((void*)v89, 0x10);
            u64 r13 = ((u64 (*)(u64))v90)(v84);
            if ((u32)r13 != 0x647EFCCAu) {
                goto tail38;
            }
            u32 v91 = (u32)At<u8>((void*)v84, 0x1A8);
            u32 m322;
            if (v91 == 0) {
                m322 = 0x0;
            } else {
                u32 v92 = (u32)At<u8>((void*)v84, 0x2F4);
                u32 t63 = (u32)((v92 != 0x0u) ? 1 : 0);
                m322 = t63;
            }
            m343 = 0x1;
            m341 = (u64)m322;
            goto tail40;
        }
        tail38:;
        {
            m343 = 0x0;
            m341 = m259;
        }
        tail40:;
        u64 v93 = self->mUnk20;
        At<void*>(loc0, 0x40) = a1;
        u64 v94 = At<u64>((void*)v93, 0xF0);
        u64 v95 = (u64)(s32)At<u32>((void*)v93, 0xE8);
        u64 m349;
        u64 m356;
        if ((u32)v95 == 0) {
            m349 = v94;
            goto tail41;
        }
        {
            u64 t64 = (u64)(v95 << 2);
            u64 l12 = v94;
            u64 l13 = t64;
            for (;;) {
                u32 v96 = At<u32>((void*)l12, 0x0);
                if (v96 == 0xD77368BBu) {
                    m349 = l12;
                    goto tail41;
                } else {
                    u64 t65 = (u64)(l13 - 0x4ull);
                    if (l13 != 0x4ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t65;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m356 = (u64)(u64)G_71013CE3C0;
            goto tail42;
        }
        tail41:;
        {
            u64 t66 = (u64)&((f32*)(v94))[v95];
            u64 m352;
            if ((u8*)m349 == (u8*)t66) {
                m352 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v97 = At<u64>((void*)v93, 0xB0);
                u64 t67 = (u64)(m349 - v94);
                u64 t68 = (u64)(v97 + t67);
                m352 = t68;
            }
            m356 = m352;
        }
        tail42:;
        u32 v98 = At<u32>((void*)m356, 0x0);
        if (!((u32)(v98 + 0x1u) == 0)) {
            u64 v99 = At<u64>(loc0, 0x40);
            u64 t69 = (u64)((u64)v98 & 0x1FFFFull);
            u64 t71 = (u64)&((Elem10*)((u8*)v99 + 0x570160))[t69];
            u64 v100 = At<u64>((void*)t71, 0x0);
            if (!(v100 == 0)) {
                u32 v101 = At<u32>((void*)v100, 0x18);
                if (!(v101 != v98)) {
                    u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
                    u32 t72 = (u32)(v102 & 0x6u);
                    if (!(t72 != 0x2u)) {
                        u64 v103 = At<u64>((void*)v100, 0x0);
                        u64 v104 = At<u64>((void*)v103, 0x10);
                        u64 r14 = ((u64 (*)(u64, f32, f32))v104)(v100, JUNK_S(0), JUNK_S(1));
                        if (!((u32)r14 != 0xD77368BBu)) {
                            u64 v105 = At<u64>((void*)v100, 0x0);
                            u64 v106 = At<u64>((void*)v105, 0x10);
                            u64 r15 = ((u64 (*)(u64))v106)(v100);
                            if (!((u32)r15 != 0xD77368BBu)) {
                                f32 v107 = At<f32>((void*)v100, 0x720);
                                u32 t73 = (u32)(m343 & (u32)m341);
                                f32 v108 = At<f32>(G_71013BEC88, 0);
                                u32 v109 = (u32)self->mUnkE0;
                                u32 t74 = (u32)((!(v107 <= v108)) ? 0x0u : t73);
                                if (!(v109 == 0)) {
                                    if (!(t74 == 0)) {
                                        u64 v110 = self->mUnk20;
                                        u64 v111 = At<u64>((void*)v110, 0xF0);
                                        u64 v112 = (u64)(s32)At<u32>((void*)v110, 0xE8);
                                        u64 m365;
                                        u64 m372;
                                        if ((u32)v112 == 0) {
                                            m365 = v111;
                                            goto tail43;
                                        }
                                        {
                                            u64 t75 = (u64)(v112 << 2);
                                            u64 l14 = v111;
                                            u64 l15 = t75;
                                            for (;;) {
                                                u32 v113 = At<u32>((void*)l14, 0x0);
                                                if (v113 == 0xAC126D56u) {
                                                    m365 = l14;
                                                    goto tail43;
                                                } else {
                                                    u64 t76 = (u64)(l15 - 0x4ull);
                                                    if (l15 != 0x4ull) {
                                                        u64 nl14 = (u64)((u64)l14 + 0x4);
                                                        u64 nl15 = t76;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m372 = (u64)(u64)G_71013CE3C0;
                                            goto tail44;
                                        }
                                        tail43:;
                                        {
                                            u64 t77 = (u64)&((f32*)(v111))[v112];
                                            u64 m368;
                                            if ((u8*)m365 == (u8*)t77) {
                                                m368 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v114 = At<u64>((void*)v110, 0xB0);
                                                u64 t78 = (u64)(m365 - v111);
                                                u64 t79 = (u64)(v114 + t78);
                                                m368 = t79;
                                            }
                                            m372 = m368;
                                        }
                                        tail44:;
                                        u32 v115 = At<u32>((void*)m372, 0x0);
                                        if ((u32)(v115 + 0x1u) == 0) {
                                            goto tail45;
                                        }
                                        {
                                            u64 t80 = (u64)((u64)v115 & 0x1FFFFull);
                                            u64 t82 = (u64)&((Elem10*)((u8*)v99 + 0x570160))[t80];
                                            u64 v116 = At<u64>((void*)t82, 0x0);
                                            if (v116 == 0) {
                                                goto tail45;
                                            }
                                            u32 v117 = At<u32>((void*)v116, 0x18);
                                            if (v117 != v115) {
                                                goto tail45;
                                            }
                                            u32 v118 = (u32)At<u8>((void*)v116, 0x1C);
                                            u32 t83 = (u32)(v118 & 0x6u);
                                            if (t83 != 0x2u) {
                                                goto tail45;
                                            }
                                            u64 v119 = At<u64>((void*)v116, 0x0);
                                            u64 v120 = At<u64>((void*)v119, 0x10);
                                            u64 r16 = ((u64 (*)(u64, f32, f32))v120)(v116, v107, v108);
                                            if ((u32)r16 != 0xAC126D56u) {
                                                goto tail45;
                                            }
                                            u64 v121 = At<u64>((void*)v116, 0x0);
                                            u64 v122 = At<u64>((void*)v121, 0x10);
                                            u64 r17 = ((u64 (*)(u64))v122)(v116);
                                            if ((u32)r17 != 0xAC126D56u) {
                                                goto tail45;
                                            }
                                            u32 v123 = At<u32>((void*)v116, 0x138);
                                            if ((s32)v123 < (s32)0x1u) {
                                                goto tail45;
                                            }
                                            u64 v124 = self->mUnk20;
                                            u64 v125 = At<u64>((void*)v124, 0xF0);
                                            u64 v126 = (u64)(s32)At<u32>((void*)v124, 0xE8);
                                            u64 m381;
                                            u64 m388;
                                            if ((u32)v126 == 0) {
                                                m381 = v125;
                                                goto tail52;
                                            }
                                            {
                                                u64 t84 = (u64)(v126 << 2);
                                                u64 l16 = v125;
                                                u64 l17 = t84;
                                                for (;;) {
                                                    u32 v127 = At<u32>((void*)l16, 0x0);
                                                    if (v127 == 0xAC126D56u) {
                                                        m381 = l16;
                                                        goto tail52;
                                                    } else {
                                                        u64 t85 = (u64)(l17 - 0x4ull);
                                                        if (l17 != 0x4ull) {
                                                            u64 nl16 = (u64)((u64)l16 + 0x4);
                                                            u64 nl17 = t85;
                                                            l16 = nl16;
                                                            l17 = nl17;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m388 = (u64)(u64)G_71013CE3C0;
                                                goto tail53;
                                            }
                                            tail52:;
                                            {
                                                u64 t86 = (u64)&((f32*)(v125))[v126];
                                                u64 m384;
                                                if ((u8*)m381 == (u8*)t86) {
                                                    m384 = (u64)(u64)G_71013CE3C0;
                                                } else {
                                                    u64 v128 = At<u64>((void*)v124, 0xB0);
                                                    u64 t87 = (u64)(m381 - v125);
                                                    u64 t88 = (u64)(v128 + t87);
                                                    m384 = t88;
                                                }
                                                m388 = m384;
                                            }
                                            tail53:;
                                            u32 v129 = At<u32>((void*)m388, 0x0);
                                            if (!((u32)(v129 + 0x1u) == 0)) {
                                                u64 t89 = (u64)((u64)v129 & 0x1FFFFull);
                                                u64 t91 = (u64)&((Elem10*)((u8*)v99 + 0x570160))[t89];
                                                u64 v130 = At<u64>((void*)t91, 0x0);
                                                if (!(v130 == 0)) {
                                                    u32 v131 = At<u32>((void*)v130, 0x18);
                                                    if (!(v131 != v129)) {
                                                        u32 v132 = (u32)At<u8>((void*)v130, 0x1C);
                                                        u32 t92 = (u32)(v132 & 0x6u);
                                                        if (!(t92 != 0x2u)) {
                                                            u64 v133 = At<u64>((void*)v130, 0x0);
                                                            u64 v134 = At<u64>((void*)v133, 0x10);
                                                            u64 r18 = ((u64 (*)(u64))v134)(v130);
                                                            if (!((u32)r18 != 0xAC126D56u)) {
                                                                u64 v135 = At<u64>((void*)v130, 0x0);
                                                                u64 v136 = At<u64>((void*)v135, 0x10);
                                                                u64 r19 = ((u64 (*)(u64))v136)(v130);
                                                                if (!((u32)r19 != 0xAC126D56u)) {
                                                                    u32 v137 = (u32)At<u8>((void*)v130, 0x13D);
                                                                    if (!(v137 == 0)) {
                                                                        goto tail45;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            goto tail54;
                                        }
                                        tail45:;
                                        {
                                            f32 v138 = self->mUnk588;
                                            f32 v139 = At<f32>(G_71013BE4D4, 0);
                                            f32 t93 = v138 * v139;
                                            f32 t94 = 0.0f - t93;
                                            f32 t95 = t93 * v77;
                                            f32 t96 = (t94 >= 0.0f) ? t95 : 0.0f;
                                            self->mUnk588 = t96;
                                        }
                                        tail54:;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        u64 v140 = self->mUnk20;
        u64 v141 = At<u64>((void*)v140, 0xF0);
        u64 v142 = (u64)(s32)At<u32>((void*)v140, 0xE8);
        u64 m546;
        u64 m554;
        u64 m549;
        u64 m558;
        if ((u32)v142 == 0) {
            u64 v143 = At<u64>(loc0, 0x40);
            m546 = v141;
            m549 = v143;
            goto tail55;
        }
        {
            u64 v144 = At<u64>(loc0, 0x40);
            u64 t97 = (u64)(v142 << 2);
            u64 l18 = v141;
            u64 l19 = t97;
            for (;;) {
                u32 v145 = At<u32>((void*)l18, 0x0);
                if (v145 == 0xAC126D56u) {
                    m546 = l18;
                    m549 = v144;
                    goto tail55;
                } else {
                    u64 t98 = (u64)(l19 - 0x4ull);
                    if (l19 != 0x4ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x4);
                        u64 nl19 = t98;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m554 = (u64)(u64)G_71013CE3C0;
            m558 = v144;
            goto tail56;
        }
        tail55:;
        {
            u64 t99 = (u64)&((f32*)(v141))[v142];
            u64 m550;
            if ((u8*)m546 == (u8*)t99) {
                m550 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v146 = At<u64>((void*)v140, 0xB0);
                u64 t100 = (u64)(m546 - v141);
                u64 t101 = (u64)(v146 + t100);
                m550 = t101;
            }
            m554 = m550;
            m558 = m549;
        }
        tail56:;
        u32 v147 = At<u32>((void*)m554, 0x0);
        void* m597;
        if ((u32)(v147 + 0x1u) == 0) {
            goto tail57;
        }
        {
            u64 t102 = (u64)((u64)v147 & 0x1FFFFull);
            u64 t104 = (u64)&((Elem10*)((u8*)m558 + 0x570160))[t102];
            u64 v148 = At<u64>((void*)t104, 0x0);
            if (v148 == 0) {
                goto tail57;
            }
            u32 v149 = At<u32>((void*)v148, 0x18);
            if (v149 != v147) {
                goto tail57;
            }
            u32 v150 = (u32)At<u8>((void*)v148, 0x1C);
            u32 t105 = (u32)(v150 & 0x6u);
            if (t105 != 0x2u) {
                goto tail57;
            }
            u64 v151 = At<u64>((void*)v148, 0x0);
            u64 v152 = At<u64>((void*)v151, 0x10);
            u64 r20 = ((u64 (*)(u64, f32, f32, f32, f32))v152)(v148, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            if ((u32)r20 != 0xAC126D56u) {
                goto tail57;
            }
            u64 v153 = At<u64>((void*)v148, 0x0);
            u64 v154 = At<u64>((void*)v153, 0x10);
            u64 r21 = ((u64 (*)(u64))v154)(v148);
            if ((u32)r21 != 0xAC126D56u) {
                goto tail57;
            }
            u32 v155 = At<u32>((void*)v148, 0x138);
            if (!((s32)v155 >= (s32)0x1u)) {
                goto tail57;
            }
            u64 v156 = self->mUnk20;
            u64 v157 = At<u64>((void*)v156, 0xF0);
            u64 v158 = (u64)(s32)At<u32>((void*)v156, 0xE8);
            u64 m564;
            u64 m571;
            if ((u32)v158 == 0) {
                m564 = v157;
                goto tail59;
            }
            {
                u64 t106 = (u64)(v158 << 2);
                u64 l20 = v157;
                u64 l21 = t106;
                for (;;) {
                    u32 v159 = At<u32>((void*)l20, 0x0);
                    if (v159 == 0x6501CF1Du) {
                        m564 = l20;
                        goto tail59;
                    } else {
                        u64 t107 = (u64)(l21 - 0x4ull);
                        if (l21 != 0x4ull) {
                            u64 nl20 = (u64)((u64)l20 + 0x4);
                            u64 nl21 = t107;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m571 = (u64)(u64)G_71013CE3C0;
                goto tail60;
            }
            tail59:;
            {
                u64 t108 = (u64)&((f32*)(v157))[v158];
                u64 m567;
                if ((u8*)m564 == (u8*)t108) {
                    m567 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v160 = At<u64>((void*)v156, 0xB0);
                    u64 t109 = (u64)(m564 - v157);
                    u64 t110 = (u64)(v160 + t109);
                    m567 = t110;
                }
                m571 = m567;
            }
            tail60:;
            u32 v161 = At<u32>((void*)m571, 0x0);
            if ((u32)(v161 + 0x1u) == 0) {
                goto tail57;
            }
            u64 t111 = (u64)((u64)v161 & 0x1FFFFull);
            u64 t113 = (u64)&((Elem10*)((u8*)m558 + 0x570160))[t111];
            u64 v162 = At<u64>((void*)t113, 0x0);
            if (v162 == 0) {
                goto tail57;
            }
            u32 v163 = At<u32>((void*)v162, 0x18);
            if (v163 != v161) {
                goto tail57;
            }
            u32 v164 = (u32)At<u8>((void*)v162, 0x1C);
            u32 t114 = (u32)(v164 & 0x6u);
            if (t114 != 0x2u) {
                goto tail57;
            }
            u64 v165 = At<u64>((void*)v162, 0x0);
            u64 v166 = At<u64>((void*)v165, 0x10);
            u64 r22 = ((u64 (*)(u64))v166)(v162);
            if ((u32)r22 != 0x6501CF1Du) {
                goto tail57;
            }
            u64 v167 = At<u64>((void*)v162, 0x0);
            u64 v168 = At<u64>((void*)v167, 0x10);
            u64 r23 = ((u64 (*)(u64))v168)(v162);
            if ((u32)r23 != 0x6501CF1Du) {
                goto tail57;
            }
            u64 v169 = At<u64>((void*)v162, 0x30);
            m597 = (u8*)v169 + 0x240;
            goto tail61;
        }
        tail57:;
        {
            u64 v170 = self->mUnk30;
            m597 = (u8*)v170 + 0x8;
        }
        tail61:;
        f32 v171 = self->mUnk588;
        f32 v172 = At<f32>(G_71013BE4D4, 0);
        f32 t115 = v171 * v172;
        f32 r24 = Fn_EvaluateCurveRaw(m597, 0x0, t115, JUNK_S(1), JUNK_S(2));
        u32 v173 = (u32)(s8)At<u8>((void*)m597, 0x2A);
        f32 m619;
        f32 m623;
        if (v173 == 0x1u) {
            f32 v174 = At<f32>((void*)m597, 0x20);
            f32 v175 = At<f32>((void*)m597, 0x24);
            f32 t116 = v174 - r24;
            f32 t117 = (t116 >= 0.0f) ? v174 : r24;
            f32 t118 = t117 - v175;
            f32 t119 = (t118 >= 0.0f) ? v175 : t117;
            m619 = t119;
            m623 = JUNK_S(4);
        } else {
            f32 m613;
            f32 m617;
            if (v173 == 0x2u) {
                f32 v176 = At<f32>((void*)m597, 0x20);
                f32 v177 = At<f32>((void*)m597, 0x24);
                f32 t120 = v177 - v176;
                f32 m608;
                f32 m611;
                if (!(t120 > 0.0f)) {
                    m608 = v176;
                    m611 = JUNK_S(4);
                } else {
                    f32 t121 = v177 + 1.1920928955078125e-07f;
                    f32 m604;
                    if (r24 > t121) {
                        f32 t122 = r24 - v177;
                        f32 t123 = t122 / t120;
                        u32 t124 = (u32)(t123 != t123 ? 0 : t123 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t123 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t123);
                        u32 t125 = (u32)(t124 + 0x1u);
                        f32 t126 = (f32)(s32)t125;
                        f32 t127 = __builtin_elementwise_fma(-(t120), t126, r24);
                        m604 = t127;
                    } else {
                        f32 t128 = v176 + -1.1920928955078125e-07f;
                        f32 m601;
                        if (!(r24 < t128)) {
                            m601 = r24;
                        } else {
                            f32 t129 = r24 - v176;
                            f32 t130 = t129 / t120;
                            u32 t131 = (u32)(t130 != t130 ? 0 : t130 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t130 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t130);
                            u32 t132 = (u32)(((s32)(t131 - 0x0u) < 0) ? -t131 : t131);
                            u32 t133 = (u32)(t132 + 0x1u);
                            f32 t134 = (f32)(s32)t133;
                            f32 t135 = __builtin_elementwise_fma(t120, t134, r24);
                            m601 = t135;
                        }
                        m604 = m601;
                    }
                    m608 = m604;
                    m611 = t121;
                }
                m613 = m608;
                m617 = m611;
            } else {
                m613 = r24;
                m617 = JUNK_S(4);
            }
            m619 = m613;
            m623 = m617;
        }
        u32 v178 = (u32)self->mUnkB8;
        self->mUnk5A8 = m619;
        u64 m1664;
        f32 m1638;
        f32 m1651;
        f32 m1652;
        f32 m1653;
        f32 m1654;
        if (v178 == 0) {
            m1664 = m558;
            m1638 = m619;
            m1651 = m623;
            m1652 = JUNK_S(5);
            m1653 = JUNK_S(6);
            m1654 = JUNK_S(7);
        } else {
            u64 v179 = self->mUnk20;
            At<u64>(loc0, 0x48) = v179;
            u64 v180 = At<u64>((void*)v179, 0xF0);
            u64 v181 = (u64)(s32)At<u32>((void*)v179, 0xE8);
            u64 m628;
            u64 m634;
            if ((u32)v181 == 0) {
                m628 = v180;
                goto tail62;
            }
            {
                u64 t136 = (u64)(v181 << 2);
                u64 l22 = v180;
                u64 l23 = t136;
                for (;;) {
                    u32 v182 = At<u32>((void*)l22, 0x0);
                    if (v182 == 0x647EFCCAu) {
                        m628 = l22;
                        goto tail62;
                    } else {
                        u64 t137 = (u64)(l23 - 0x4ull);
                        if (l23 != 0x4ull) {
                            u64 nl22 = (u64)((u64)l22 + 0x4);
                            u64 nl23 = t137;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m634 = (u64)(u64)G_71013CE3C0;
                goto tail63;
            }
            tail62:;
            {
                u64 t138 = (u64)&((f32*)(v180))[v181];
                u64 m631;
                if ((u8*)m628 == (u8*)t138) {
                    m631 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v183 = At<u64>(loc0, 0x48);
                    u64 t139 = (u64)(m628 - v180);
                    u64 v184 = At<u64>((void*)v183, 0xB0);
                    u64 t140 = (u64)(v184 + t139);
                    m631 = t140;
                }
                m634 = m631;
            }
            tail63:;
            u32 v185 = At<u32>((void*)m634, 0x0);
            if (!((u32)(v185 + 0x1u) == 0)) {
                u64 t141 = (u64)((u64)v185 & 0x1FFFFull);
                u64 t143 = (u64)&((Elem10*)((u8*)m558 + 0x570160))[t141];
                u64 v186 = At<u64>((void*)t143, 0x0);
                if (!(v186 == 0)) {
                    u32 v187 = At<u32>((void*)v186, 0x18);
                    if (!(v187 != v185)) {
                        u32 v188 = (u32)At<u8>((void*)v186, 0x1C);
                        u32 t144 = (u32)(v188 & 0x6u);
                        if (!(t144 != 0x2u)) {
                            u64 v189 = At<u64>((void*)v186, 0x0);
                            u64 v190 = At<u64>((void*)v189, 0x10);
                            u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v190)(v186, m619, JUNK_S(1), JUNK_S(2), JUNK_S(3), m623);
                            if (!((u32)r25 != 0x647EFCCAu)) {
                                u64 v191 = At<u64>((void*)v186, 0x0);
                                u64 v192 = At<u64>((void*)v191, 0x10);
                                u64 r26 = ((u64 (*)(u64))v192)(v186);
                                if (!((u32)r26 != 0x647EFCCAu)) {
                                    u64 v193 = At<u64>(loc0, 0x48);
                                    u64 v194 = At<u64>((void*)v193, 0xF0);
                                    u64 v195 = (u64)(s32)At<u32>((void*)v193, 0xE8);
                                    u64 m643;
                                    u64 m649;
                                    if ((u32)v195 == 0) {
                                        m643 = v194;
                                        goto tail64;
                                    }
                                    {
                                        u64 t145 = (u64)(v195 << 2);
                                        u64 l24 = v194;
                                        u64 l25 = t145;
                                        for (;;) {
                                            u32 v196 = At<u32>((void*)l24, 0x0);
                                            if (v196 == 0x21C57D2Bu) {
                                                m643 = l24;
                                                goto tail64;
                                            } else {
                                                u64 t146 = (u64)(l25 - 0x4ull);
                                                if (l25 != 0x4ull) {
                                                    u64 nl24 = (u64)((u64)l24 + 0x4);
                                                    u64 nl25 = t146;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m649 = (u64)(u64)G_71013CE3C0;
                                        goto tail65;
                                    }
                                    tail64:;
                                    {
                                        u64 t147 = (u64)&((f32*)(v194))[v195];
                                        u64 m646;
                                        if ((u8*)m643 == (u8*)t147) {
                                            m646 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v197 = At<u64>(loc0, 0x48);
                                            u64 t148 = (u64)(m643 - v194);
                                            u64 v198 = At<u64>((void*)v197, 0xB0);
                                            u64 t149 = (u64)(v198 + t148);
                                            m646 = t149;
                                        }
                                        m649 = m646;
                                    }
                                    tail65:;
                                    u32 v199 = At<u32>((void*)m649, 0x0);
                                    if (!((u32)(v199 + 0x1u) == 0)) {
                                        u64 t150 = (u64)((u64)v199 & 0x1FFFFull);
                                        u64 t152 = (u64)&((Elem10*)((u8*)m558 + 0x570160))[t150];
                                        u64 v200 = At<u64>((void*)t152, 0x0);
                                        if (!(v200 == 0)) {
                                            u32 v201 = At<u32>((void*)v200, 0x18);
                                            if (!(v201 != v199)) {
                                                u32 v202 = (u32)At<u8>((void*)v200, 0x1C);
                                                u32 t153 = (u32)(v202 & 0x6u);
                                                if (!(t153 != 0x2u)) {
                                                    u64 v203 = At<u64>((void*)v200, 0x0);
                                                    u64 v204 = At<u64>((void*)v203, 0x10);
                                                    u64 r27 = ((u64 (*)(u64))v204)(v200);
                                                    if (!((u32)r27 != 0x21C57D2Bu)) {
                                                        u64 v205 = At<u64>((void*)v200, 0x0);
                                                        u64 v206 = At<u64>((void*)v205, 0x10);
                                                        u64 r28 = ((u64 (*)(u64))v206)(v200);
                                                        if (!((u32)r28 != 0x21C57D2Bu)) {
                                                            u64 v207 = At<u64>(loc0, 0x30);
                                                            self->mUnk90 = 0x0;
                                                            self->mUnkA4 = 0x0;
                                                            u64 v208 = At<u64>((void*)v207, 0x50);
                                                            u64 m657;
                                                            if (v208 == 0) {
                                                                Fn_710017316C(m558, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                                u64 v209 = At<u64>((void*)v207, 0x50);
                                                                m657 = v209;
                                                            } else {
                                                                m657 = v208;
                                                            }
                                                            u32 v210 = At<u32>((void*)v186, 0x68);
                                                            f32 m707;
                                                            f32 m708;
                                                            f32 m709;
                                                            f32 m710;
                                                            if ((u32)(v210 + 0x1u) == 0) {
                                                                m707 = JUNK_S(0);
                                                                m708 = JUNK_S(1);
                                                                m709 = JUNK_S(2);
                                                                m710 = JUNK_S(3);
                                                            } else {
                                                                u64 t154 = (u64)((u64)v210 & 0x7FFull);
                                                                u64 t155 = (u64)&((u64*)(m657))[t154];
                                                                u64 v211 = At<u64>((void*)t155, 0x10);
                                                                f32 m699;
                                                                f32 m700;
                                                                f32 m701;
                                                                f32 m702;
                                                                if (v211 == 0) {
                                                                    m699 = JUNK_S(0);
                                                                    m700 = JUNK_S(1);
                                                                    m701 = JUNK_S(2);
                                                                    m702 = JUNK_S(3);
                                                                } else {
                                                                    u32 v212 = At<u32>((void*)v211, 0x0);
                                                                    f32 m691;
                                                                    f32 m692;
                                                                    f32 m693;
                                                                    f32 m694;
                                                                    if (v212 != v210) {
                                                                        m691 = JUNK_S(0);
                                                                        m692 = JUNK_S(1);
                                                                        m693 = JUNK_S(2);
                                                                        m694 = JUNK_S(3);
                                                                    } else {
                                                                        u32 v213 = At<u32>((void*)v211, 0x10);
                                                                        f32 m683;
                                                                        f32 m684;
                                                                        f32 m685;
                                                                        f32 m686;
                                                                        if (v213 != 0x1u) {
                                                                            m683 = JUNK_S(0);
                                                                            m684 = JUNK_S(1);
                                                                            m685 = JUNK_S(2);
                                                                            m686 = JUNK_S(3);
                                                                        } else {
                                                                            u32 v214 = At<u32>((void*)v211, 0x1D8);
                                                                            f32 m675;
                                                                            f32 m676;
                                                                            f32 m677;
                                                                            f32 m678;
                                                                            if (v214 == 0) {
                                                                                m675 = JUNK_S(0);
                                                                                m676 = JUNK_S(1);
                                                                                m677 = JUNK_S(2);
                                                                                m678 = JUNK_S(3);
                                                                            } else {
                                                                                u32 v215 = (u32)At<u8>((void*)v186, 0x1A8);
                                                                                f32 m667;
                                                                                f32 m668;
                                                                                f32 m669;
                                                                                f32 m670;
                                                                                if (v215 == 0) {
                                                                                    m667 = JUNK_S(0);
                                                                                    m668 = JUNK_S(1);
                                                                                    m669 = JUNK_S(2);
                                                                                    m670 = JUNK_S(3);
                                                                                } else {
                                                                                    u32 v216 = (u32)At<u8>((void*)v186, 0x1A0);
                                                                                    f32 m659;
                                                                                    f32 m660;
                                                                                    f32 m661;
                                                                                    f32 m662;
                                                                                    if (v216 == 0) {
                                                                                        m659 = JUNK_S(0);
                                                                                        m660 = JUNK_S(1);
                                                                                        m661 = JUNK_S(2);
                                                                                        m662 = JUNK_S(3);
                                                                                    } else {
                                                                                        u64 v217 = (u64)(s16)At<u16>((void*)v186, 0x15C);
                                                                                        u64 v218 = At<u64>((void*)v211, 0xDA8);
                                                                                        u64 t156 = (u64)(v218 + (u64)(s64)(s32)(u32)v217 * (u64)(s64)(s32)0xCu);
                                                                                        f32 v219 = At<f32>((void*)v186, 0x160);
                                                                                        f32 v220 = At<f32>((void*)v186, 0x164);
                                                                                        u64 v221 = At<u64>((void*)v186, 0x160);
                                                                                        f32 v222 = At<f32>((void*)t156, 0x0);
                                                                                        f32 v223 = At<f32>((void*)t156, 0x4);
                                                                                        f32 t157 = v223 * v220;
                                                                                        f32 t158 = __builtin_elementwise_fma(v222, v219, t157);
                                                                                        f32 v224 = At<f32>((void*)t156, 0x8);
                                                                                        f32 v225 = At<f32>((void*)v186, 0x168);
                                                                                        u32 v226 = At<u32>((void*)v186, 0x168);
                                                                                        self->mUnk80 = v221;
                                                                                        self->mUnk88 = v226;
                                                                                        u32 v227 = (u32)self->mUnk90;
                                                                                        f32 t159 = __builtin_elementwise_fma(v224, v225, t158);
                                                                                        self->mUnk8C = t159;
                                                                                        if (v227 == 0) {
                                                                                            self->mUnk90 = 0x1;
                                                                                        }
                                                                                        m659 = t159;
                                                                                        m660 = v224;
                                                                                        m661 = v225;
                                                                                        m662 = v220;
                                                                                    }
                                                                                    m667 = m659;
                                                                                    m668 = m660;
                                                                                    m669 = m661;
                                                                                    m670 = m662;
                                                                                }
                                                                                m675 = m667;
                                                                                m676 = m668;
                                                                                m677 = m669;
                                                                                m678 = m670;
                                                                            }
                                                                            m683 = m675;
                                                                            m684 = m676;
                                                                            m685 = m677;
                                                                            m686 = m678;
                                                                        }
                                                                        m691 = m683;
                                                                        m692 = m684;
                                                                        m693 = m685;
                                                                        m694 = m686;
                                                                    }
                                                                    m699 = m691;
                                                                    m700 = m692;
                                                                    m701 = m693;
                                                                    m702 = m694;
                                                                }
                                                                m707 = m699;
                                                                m708 = m700;
                                                                m709 = m701;
                                                                m710 = m702;
                                                            }
                                                            u64 v228 = At<u64>((void*)v207, 0x50);
                                                            u64 m723;
                                                            if (v228 == 0) {
                                                                Fn_710017316C(m558, m707, m708, m709, m710);
                                                                u64 v229 = At<u64>((void*)v207, 0x50);
                                                                m723 = v229;
                                                            } else {
                                                                m723 = v228;
                                                            }
                                                            u32 v230 = At<u32>((void*)v186, 0x1B4);
                                                            if (!((u32)(v230 + 0x1u) == 0)) {
                                                                u64 t160 = (u64)((u64)v230 & 0x7FFull);
                                                                u64 t161 = (u64)&((u64*)(m723))[t160];
                                                                u64 v231 = At<u64>((void*)t161, 0x10);
                                                                if (!(v231 == 0)) {
                                                                    u32 v232 = At<u32>((void*)v231, 0x0);
                                                                    if (!(v232 != v230)) {
                                                                        u32 v233 = At<u32>((void*)v231, 0x10);
                                                                        if (!(v233 != 0x1u)) {
                                                                            u32 v234 = At<u32>((void*)v231, 0x1D8);
                                                                            if (!(v234 == 0)) {
                                                                                u32 v235 = (u32)At<u8>((void*)v186, 0x2F4);
                                                                                if (!(v235 == 0)) {
                                                                                    u32 v236 = (u32)At<u8>((void*)v186, 0x2EC);
                                                                                    if (!(v236 == 0)) {
                                                                                        u64 v237 = (u64)(s16)At<u16>((void*)v186, 0x2A8);
                                                                                        u64 v238 = At<u64>((void*)v231, 0xDA8);
                                                                                        u64 t162 = (u64)(v238 + (u64)(s64)(s32)(u32)v237 * (u64)(s64)(s32)0xCu);
                                                                                        f32 v239 = At<f32>((void*)v186, 0x2AC);
                                                                                        f32 v240 = At<f32>((void*)v186, 0x2B0);
                                                                                        u64 v241 = At<u64>((void*)v186, 0x2AC);
                                                                                        f32 v242 = At<f32>((void*)t162, 0x0);
                                                                                        f32 v243 = At<f32>((void*)t162, 0x4);
                                                                                        f32 t163 = v243 * v240;
                                                                                        f32 t164 = __builtin_elementwise_fma(v242, v239, t163);
                                                                                        f32 v244 = At<f32>((void*)t162, 0x8);
                                                                                        f32 v245 = At<f32>((void*)v186, 0x2B4);
                                                                                        u32 v246 = At<u32>((void*)v186, 0x2B4);
                                                                                        At<u64>(self, 0x94) = v241;
                                                                                        self->mUnk9C = v246;
                                                                                        u32 v247 = (u32)self->mUnkA4;
                                                                                        f32 t165 = __builtin_elementwise_fma(v244, v245, t164);
                                                                                        self->mUnkA0 = t165;
                                                                                        if (v247 == 0) {
                                                                                            self->mUnkA4 = 0x1;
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
                                }
                            }
                        }
                    }
                }
            }
            f32 v248 = self->mUnk5A8;
            f32 t166 = v248 * f0;
            f32 t167 = t166 * v77;
            f32 t168 = t167 * 0.5f;
            f32 r31 = Fn_cosf(t168);
            f32 r32 = Fn_sinf(t168);
            f32 t169 = r32 * 0.0f;
            bool r33 = Fn_7100252DE8(self, m558);
            v4f m1109;
            f32 m1152;
            v4f m1151;
            f32 m1095;
            v4f m1094;
            if (!r33) {
                u64 v249 = self->mUnk20;
                u64 v250 = At<u64>((void*)v249, 0xF0);
                u64 v251 = (u64)(s32)At<u32>((void*)v249, 0xE8);
                u64 m951;
                u64 m958;
                if ((u32)v251 == 0) {
                    m951 = v250;
                    goto tail67;
                }
                {
                    u64 t170 = (u64)(v251 << 2);
                    u64 l26 = v250;
                    u64 l27 = t170;
                    for (;;) {
                        u32 v252 = At<u32>((void*)l26, 0x0);
                        if (v252 == 0xAC126D56u) {
                            m951 = l26;
                            goto tail67;
                        } else {
                            u64 t171 = (u64)(l27 - 0x4ull);
                            if (l27 != 0x4ull) {
                                u64 nl26 = (u64)((u64)l26 + 0x4);
                                u64 nl27 = t171;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m958 = (u64)(u64)G_71013CE3C0;
                    goto tail68;
                }
                tail67:;
                {
                    u64 t172 = (u64)&((f32*)(v250))[v251];
                    u64 m954;
                    if ((u8*)m951 == (u8*)t172) {
                        m954 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v253 = At<u64>((void*)v249, 0xB0);
                        u64 t173 = (u64)(m951 - v250);
                        u64 t174 = (u64)(v253 + t173);
                        m954 = t174;
                    }
                    m958 = m954;
                }
                tail68:;
                u32 v254 = At<u32>((void*)m958, 0x0);
                f64 m981;
                if ((u32)(v254 + 0x1u) == 0) {
                    goto tail69;
                }
                {
                    u64 t175 = (u64)((u64)v254 & 0x1FFFFull);
                    u64 t176 = (u64)&((Stride<16>*)(m558))[t175];
                    u64 t177 = (u64)((u8*)t176) + 0x570160ull;
                    u64 v255 = At<u64>((void*)t177, 0x0);
                    if (v255 == 0) {
                        goto tail69;
                    }
                    u32 v256 = At<u32>((void*)v255, 0x18);
                    if (v256 != v254) {
                        goto tail69;
                    }
                    u32 v257 = (u32)At<u8>((void*)v255, 0x1C);
                    u32 t178 = (u32)(v257 & 0x6u);
                    if (t178 != 0x2u) {
                        goto tail69;
                    }
                    u64 v258 = At<u64>((void*)v255, 0x0);
                    u64 v259 = At<u64>((void*)v258, 0x10);
                    u64 r34 = ((u64 (*)(u64))v259)(v255);
                    if ((u32)r34 != 0xAC126D56u) {
                        goto tail69;
                    }
                    u64 v260 = At<u64>((void*)v255, 0x0);
                    u64 v261 = At<u64>((void*)v260, 0x10);
                    u64 r35 = ((u64 (*)(u64))v261)(v255);
                    if ((u32)r35 != 0xAC126D56u) {
                        goto tail69;
                    }
                    u32 v262 = (u32)At<u8>((void*)v255, 0x13D);
                    if (v262 == 0) {
                        goto tail69;
                    }
                    f64 v263 = At<f64>(G_71013BF300, 0);
                    m981 = v263;
                    goto tail75;
                }
                tail69:;
                {
                    u64 v264 = At<u64>(loc0, 0x48);
                    u64 v265 = At<u64>((void*)v264, 0x38);
                    Floats4f r36 = Fn_RotationToQuat(v265);
                    f32 t179 = t169 * r36.f2;
                    f32 t180 = __builtin_elementwise_fma(r36.f1, r32, t179);
                    f32 t181 = r31 * r36.f1;
                    f32 t182 = __builtin_elementwise_fma(r36.f0, r32, t181);
                    f32 t183 = r31 * r36.f2;
                    f32 t184 = __builtin_elementwise_fma(r36.f0, t169, t183);
                    f32 t185 = r31 * r36.f3;
                    f32 t186 = __builtin_elementwise_fma(r36.f3, t169, t180);
                    f32 t187 = __builtin_elementwise_fma(r36.f2, t169, t182);
                    f32 t188 = __builtin_elementwise_fma(r36.f3, r32, t184);
                    f32 t189 = __builtin_elementwise_fma(r36.f0, r31, -(t186));
                    f32 t190 = __builtin_elementwise_fma(r36.f0, t169, t185);
                    f32 t191 = __builtin_elementwise_fma(-(t169), r36.f3, t187);
                    f32 t192 = __builtin_elementwise_fma(-(t169), r36.f1, t188);
                    f32 t193 = __builtin_elementwise_fma(r36.f1, t169, t190);
                    f32 t194 = __builtin_elementwise_fma(-(r32), r36.f2, t193);
                    f32 t195 = t191 + t191;
                    f32 t196 = t192 + t192;
                    f32 t197 = t192 * t195;
                    f32 t198 = t192 * t196;
                    f32 t199 = t189 * t195;
                    f32 t200 = t189 * t196;
                    f32 t201 = t191 * t195;
                    f32 t202 = t194 + t194;
                    f32 t203 = t194 * t195;
                    f32 t204 = t194 * t196;
                    f32 t205 = 1.0f - t201;
                    f32 t206 = t189 * t202;
                    f32 t207 = t194 * t202;
                    f32 t208 = 1.0f - t198;
                    f32 t209 = t208 - t207;
                    f32 t210 = t205 - t207;
                    v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t209, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t212 = t197 - t206;
                    f32 t213 = t197 + t206;
                    f32 t214 = t203 + t200;
                    f32 t215 = t203 - t200;
                    v4f t216 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t213, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t217 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t212, vdupq_n_f32(0), 0), 0), t211, 1);
                    v4f t218 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t215, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t219 = t199 + t204;
                    f32 t220 = t204 - t199;
                    v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t210, vdupq_n_f32(0), 0), 0), t216, 1);
                    f32 t222 = t205 - t198;
                    v4f t223 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), t218, 1);
                    v4f t224 = vzip1q_f32(t217, t223);
                    v4f t225 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0), t217, 2);
                    v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 0), t223, 2);
                    v4f t227 = vzip2q_f32(t225, t226);
                    v4f t228 = vzip1q_f32(t221, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), t221, 2);
                    v4f t230 = vzip1q_f32(t224, t228);
                    v4f t231 = vzip2q_f32(t224, t228);
                    v4f t232 = vzip2q_f32(t229, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t233 = vzip1q_f32(t227, t232);
                    v4f t234 = vmulq_f32(t230, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t235 = vaddq_f32(t231, t234);
                    v4f t236 = vfmaq_f32(t235, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t233);
                    v4f t237 = vaddq_f32(t236, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    m1109 = t237;
                    goto tail66;
                }
                tail75:;
                m1095 = 0.0f;
                m1094 = vreinterpretq_f32_f64(vsetq_lane_f64(m981, vdupq_n_f64(0), 0));
            } else {
                u32 v266 = (u32)self->mUnkE0;
                f32 m1078;
                v4f m1077;
                if (v266 == 0) {
                    f64 v267 = At<f64>(self, 0xA8);
                    f32 v268 = At<f32>(self, 0xB0);
                    m1078 = v268;
                    m1077 = vreinterpretq_f32_f64(vsetq_lane_f64(v267, vdupq_n_f64(0), 0));
                } else {
                    u64 v269 = self->mUnk20;
                    u64 v270 = At<u64>((void*)v269, 0xF0);
                    u64 v271 = (u64)(s32)At<u32>((void*)v269, 0xE8);
                    u64 m989;
                    u64 m996;
                    if ((u32)v271 == 0) {
                        m989 = v270;
                        goto tail76;
                    }
                    {
                        u64 t238 = (u64)(v271 << 2);
                        u64 l28 = v270;
                        u64 l29 = t238;
                        for (;;) {
                            u32 v272 = At<u32>((void*)l28, 0x0);
                            if (v272 == 0xAC126D56u) {
                                m989 = l28;
                                goto tail76;
                            } else {
                                u64 t239 = (u64)(l29 - 0x4ull);
                                if (l29 != 0x4ull) {
                                    u64 nl28 = (u64)((u64)l28 + 0x4);
                                    u64 nl29 = t239;
                                    l28 = nl28;
                                    l29 = nl29;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m996 = (u64)(u64)G_71013CE3C0;
                        goto tail77;
                    }
                    tail76:;
                    {
                        u64 t240 = (u64)&((f32*)(v270))[v271];
                        u64 m992;
                        if ((u8*)m989 == (u8*)t240) {
                            m992 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v273 = At<u64>((void*)v269, 0xB0);
                            u64 t241 = (u64)(m989 - v270);
                            u64 t242 = (u64)(v273 + t241);
                            m992 = t242;
                        }
                        m996 = m992;
                    }
                    tail77:;
                    u32 v274 = At<u32>((void*)m996, 0x0);
                    f32 m1061;
                    v4f m1060;
                    if ((u32)(v274 + 0x1u) == 0) {
                        goto tail78;
                    }
                    {
                        u64 t243 = (u64)((u64)v274 & 0x1FFFFull);
                        u64 t245 = (u64)&((Elem10*)((u8*)m558 + 0x570160))[t243];
                        u64 v275 = At<u64>((void*)t245, 0x0);
                        if (v275 == 0) {
                            goto tail78;
                        }
                        u32 v276 = At<u32>((void*)v275, 0x18);
                        if (v276 != v274) {
                            goto tail78;
                        }
                        u32 v277 = (u32)At<u8>((void*)v275, 0x1C);
                        u32 t246 = (u32)(v277 & 0x6u);
                        if (t246 != 0x2u) {
                            goto tail78;
                        }
                        u64 v278 = At<u64>((void*)v275, 0x0);
                        u64 v279 = At<u64>((void*)v278, 0x10);
                        u64 r37 = ((u64 (*)(u64))v279)(v275);
                        if ((u32)r37 != 0xAC126D56u) {
                            goto tail78;
                        }
                        u64 v280 = At<u64>((void*)v275, 0x0);
                        u64 v281 = At<u64>((void*)v280, 0x10);
                        u64 r38 = ((u64 (*)(u64))v281)(v275);
                        if ((u32)r38 != 0xAC126D56u) {
                            goto tail78;
                        }
                        u32 v282 = At<u32>((void*)v275, 0x138);
                        if ((s32)v282 < (s32)0x1u) {
                            goto tail78;
                        }
                        u64 v283 = self->mUnk20;
                        u64 v284 = At<u64>((void*)v283, 0xF0);
                        u64 v285 = (u64)(s32)At<u32>((void*)v283, 0xE8);
                        u64 m1005;
                        u64 m1012;
                        if ((u32)v285 == 0) {
                            m1005 = v284;
                            goto tail84;
                        }
                        {
                            u64 t247 = (u64)(v285 << 2);
                            u64 l30 = v284;
                            u64 l31 = t247;
                            for (;;) {
                                u32 v286 = At<u32>((void*)l30, 0x0);
                                if (v286 == 0xAC126D56u) {
                                    m1005 = l30;
                                    goto tail84;
                                } else {
                                    u64 t248 = (u64)(l31 - 0x4ull);
                                    if (l31 != 0x4ull) {
                                        u64 nl30 = (u64)((u64)l30 + 0x4);
                                        u64 nl31 = t248;
                                        l30 = nl30;
                                        l31 = nl31;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m1012 = (u64)(u64)G_71013CE3C0;
                            goto tail85;
                        }
                        tail84:;
                        {
                            u64 t249 = (u64)&((f32*)(v284))[v285];
                            u64 m1008;
                            if ((u8*)m1005 == (u8*)t249) {
                                m1008 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v287 = At<u64>((void*)v283, 0xB0);
                                u64 t250 = (u64)(m1005 - v284);
                                u64 t251 = (u64)(v287 + t250);
                                m1008 = t251;
                            }
                            m1012 = m1008;
                        }
                        tail85:;
                        u32 v288 = At<u32>((void*)m1012, 0x0);
                        f32 m1036;
                        f64 m1035;
                        if ((u32)(v288 + 0x1u) == 0) {
                            goto tail86;
                        }
                        {
                            u64 t252 = (u64)((u64)v288 & 0x1FFFFull);
                            u64 t254 = (u64)&((Elem10*)((u8*)m558 + 0x570160))[t252];
                            u64 v289 = At<u64>((void*)t254, 0x0);
                            if (v289 == 0) {
                                goto tail86;
                            }
                            u32 v290 = At<u32>((void*)v289, 0x18);
                            if (v290 != v288) {
                                goto tail86;
                            }
                            u32 v291 = (u32)At<u8>((void*)v289, 0x1C);
                            u32 t255 = (u32)(v291 & 0x6u);
                            if (t255 != 0x2u) {
                                goto tail86;
                            }
                            u64 v292 = At<u64>((void*)v289, 0x0);
                            u64 v293 = At<u64>((void*)v292, 0x10);
                            u64 r39 = ((u64 (*)(u64))v293)(v289);
                            if ((u32)r39 != 0xAC126D56u) {
                                goto tail86;
                            }
                            u64 v294 = At<u64>((void*)v289, 0x0);
                            u64 v295 = At<u64>((void*)v294, 0x10);
                            u64 r40 = ((u64 (*)(u64))v295)(v289);
                            if ((u32)r40 != 0xAC126D56u) {
                                goto tail86;
                            }
                            u32 v296 = (u32)At<u8>((void*)v289, 0x13D);
                            if (v296 == 0) {
                                goto tail86;
                            }
                            f64 v297 = self->mUnkD0;
                            f32 v298 = At<f32>(self, 0xD8);
                            m1036 = v298;
                            m1035 = v297;
                            goto tail92;
                        }
                        tail86:;
                        {
                            f32 t256 = t169 + t169;
                            f32 t257 = r32 + r32;
                            u32 v299 = At<u32>(self, 0xD8);
                            f32 t258 = r31 * t256;
                            f32 t259 = t169 * t256;
                            f32 t260 = r31 * t257;
                            f32 t261 = r32 * t257;
                            f32 t262 = t257 * t169;
                            f32 t263 = 1.0f - t259;
                            f32 t264 = t262 - t258;
                            f32 t265 = t262 + t258;
                            f32 t266 = 1.0f - t261;
                            f32 t267 = t263 - t259;
                            v4f t268 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t265, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t269 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t267, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t270 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t264, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t271 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t264, vdupq_n_f32(0), 0), 0), t269, 1);
                            f32 t272 = t260 + t259;
                            v4f t273 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t272, vdupq_n_f32(0), 0), 0), t270, 1);
                            v4f t274 = vzip1q_f32(t271, t273);
                            v4f t275 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t265, vdupq_n_f32(0), 0), 0), t271, 2);
                            f32 t276 = t266 - t259;
                            f32 t277 = t259 - t260;
                            f64 v300 = self->mUnkD0;
                            v4f t278 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t276, vdupq_n_f32(0), 0), 0), t268, 1);
                            v4f t279 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t276, vdupq_n_f32(0), 0), 0), t273, 2);
                            v4f t280 = vzip1q_f32(t278, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t281 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), t278, 2);
                            v4f t282 = vzip2q_f32(t275, t279);
                            v4f t283 = vzip1q_f32(t274, t280);
                            v4f t284 = vzip2q_f32(t274, t280);
                            v4f t285 = vzip2q_f32(t281, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            v4f t286 = vzip1q_f32(t282, t285);
                            v4f t287 = vmulq_laneq_f32(t283, vreinterpretq_f32_f64(vsetq_lane_f64(v300, vdupq_n_f64(0), 0)), 0);
                            v4f t288 = vfmaq_laneq_f32(t287, t284, vreinterpretq_f32_f64(vsetq_lane_f64(v300, vdupq_n_f64(0), 0)), 1);
                            f64 t289 = __builtin_bit_cast(f64, (u64)v299);
                            v4f t290 = vfmaq_laneq_f32(t288, t286, vreinterpretq_f32_f64(vsetq_lane_f64(t289, vdupq_n_f64(0), 0)), 0);
                            v4f t291 = vaddq_f32(t290, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                            m1109 = t291;
                            goto tail66;
                        }
                        tail92:;
                        m1061 = m1036;
                        m1060 = vreinterpretq_f32_f64(vsetq_lane_f64(m1035, vdupq_n_f64(0), 0));
                        goto tail93;
                    }
                    tail78:;
                    {
                        u64 v301 = At<u64>(loc0, 0x48);
                        u64 v302 = At<u64>((void*)v301, 0x38);
                        f32 v303 = At<f32>((void*)v302, 0x4);
                        f32 v304 = At<f32>((void*)v302, 0x24);
                        f32 v305 = At<f32>((void*)v302, 0x14);
                        v4f t292 = vsetq_lane_f32(v305, vsetq_lane_f32(v303, vdupq_n_f32(0), 0), 1);
                        m1061 = v304;
                        m1060 = t292;
                    }
                    tail93:;
                    m1078 = m1061;
                    m1077 = m1060;
                }
                m1095 = m1078;
                m1094 = m1077;
            }
            m1152 = m1095;
            m1151 = m1094;
            goto tail94;
            tail66:;
            {
                u32 t293 = __builtin_bit_cast(u32, vgetq_lane_f32(m1109, 0));
                f32 m1139;
                v4f m1142;
                f32 m1143;
                if ((u32)(0x7F800000u & (u32)~t293) == 0) {
                    goto tail95;
                }
                {
                    f32 t294 = vgetq_lane_f32(m1109, 1);
                    u32 t295 = __builtin_bit_cast(u32, t294);
                    if ((u32)(0x7F800000u & (u32)~t295) == 0) {
                        goto tail95;
                    }
                    f32 t296 = vgetq_lane_f32(m1109, 2);
                    u32 t297 = __builtin_bit_cast(u32, t296);
                    if ((u32)(0x7F800000u & (u32)~t297) == 0) {
                        goto tail95;
                    }
                    f32 t298 = t294 * t294;
                    f32 t299 = __builtin_elementwise_fma(vgetq_lane_f32(m1109, 0), vgetq_lane_f32(m1109, 0), t298);
                    f32 t300 = __builtin_elementwise_fma(t296, t296, t299);
                    f32 v306 = At<f32>(G_71013BE960, 0);
                    f32 m1129;
                    v4f m1132;
                    f32 m1133;
                    if (!(t300 >= v306)) {
                        m1129 = 0.0f;
                        m1132 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m1133 = 0.0f;
                    } else {
                        f64 t301 = __builtin_bit_cast(f64, (u64)t297);
                        v4f t302 = vcombine_f32(vmul_f32(vget_low_f32(m1109), vget_low_f32(m1109)), vdup_n_f32(0));
                        v4f t303 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t301, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m1109), 1));
                        v4f t304 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t301, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t301, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t305 = vcombine_f32(vget_low_f32(vaddq_f32(t304, t302)), vdup_n_f32(0));
                        v4f t306 = vcombine_f32(vpadd_f32(vget_low_f32(t305), vget_low_f32(t305)), vdup_n_f32(0));
                        v4f t307 = vcombine_f32(vrsqrte_f32(vget_low_f32(t306)), vdup_n_f32(0));
                        v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
                        v4f t309 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));
                        v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
                        v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
                        v4f t312 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t311)), vdup_n_f32(0));
                        v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
                        v4f t314 = vmulxq_laneq_f32(t303, t313, 0);
                        f32 t315 = vgetq_lane_f32(t314, 2);
                        f32 t316 = vgetq_lane_f32(t314, 1);
                        m1129 = t316;
                        m1132 = t314;
                        m1133 = t315;
                    }
                    m1139 = m1129;
                    m1142 = m1132;
                    m1143 = m1133;
                    goto tail97;
                }
                tail95:;
                {
                    m1139 = 0.0f;
                    m1142 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1143 = 0.0f;
                }
                tail97:;
                v4f t317 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1139, vdupq_n_f32(0), 0), 0), m1142, 1);
                m1152 = m1143;
                m1151 = t317;
            }
            tail94:;
            u64 v307 = At<u64>(loc0, 0x48);
            f32 v308 = At<f32>(self, 0xA8);
            f32 v309 = At<f32>(self, 0xAC);
            f32 v310 = At<f32>(self, 0xB0);
            u64 v311 = At<u64>((void*)v307, 0x38);
            f32 v312 = At<f32>((void*)v311, 0x14);
            f32 v313 = At<f32>((void*)v311, 0x18);
            f32 t318 = v313 * v309;
            f32 v314 = At<f32>((void*)v311, 0x4);
            f32 v315 = At<f32>((void*)v311, 0x8);
            f32 t319 = __builtin_elementwise_fma(v315, v308, t318);
            f32 v316 = At<f32>((void*)v311, 0x24);
            f32 v317 = At<f32>((void*)v311, 0x28);
            f32 t320 = v309 * v312;
            f32 t321 = __builtin_elementwise_fma(v314, v308, t320);
            f32 t322 = __builtin_elementwise_fma(v317, v310, t319);
            f32 t323 = __builtin_elementwise_fma(v316, v310, t321);
            f32 t324 = __builtin_fabsf(t322);
            f32 t325 = __builtin_fabsf(t323);
            f32 m1169;
            f32 m1167;
            f32 m1166;
            f32 m1168;
            if (!(t324 > t325)) {
                m1169 = t322;
                m1167 = v315;
                m1166 = v313;
                m1168 = v317;
            } else {
                f32 t326 = -(v314);
                f32 t327 = -(v312);
                f32 t328 = -(v316);
                f32 t329 = (t322 > 0.0f) ? t326 : v314;
                f32 t330 = (t322 > 0.0f) ? t327 : v312;
                f32 t331 = (t322 > 0.0f) ? t328 : v316;
                f32 t332 = v309 * t330;
                f32 t333 = __builtin_elementwise_fma(t329, v308, t332);
                f32 t334 = __builtin_elementwise_fma(t331, v310, t333);
                m1169 = t334;
                m1167 = t329;
                m1166 = t330;
                m1168 = t331;
            }
            f32 t335 = v308 * m1169;
            f32 t336 = v309 * m1169;
            f32 t337 = v310 * m1169;
            At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, m1152);
            At<u64>(loc0, 0x18) = 0x0;
            At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m1151), 0);
            At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m1151), 1);
            f32 t338 = m1167 - t335;
            f32 t339 = m1166 - t336;
            f32 t340 = m1168 - t337;
            f32 t341 = t339 * vgetq_lane_f32(m1151, 1);
            f32 t342 = __builtin_elementwise_fma(t338, vgetq_lane_f32(m1151, 0), t341);
            f32 t343 = __builtin_elementwise_fma(t340, m1152, t342);
            f32 t344 = __builtin_elementwise_fma(-(t340), m1152, -(t342));
            f32 t345 = t343 + -1.0f;
            f32 t346 = (t345 >= 0.0f) ? -1.0f : t344;
            f32 t347 = t346 + -1.0f;
            f32 t348 = (t347 >= 0.0f) ? 1.0f : t346;
            f32 r41 = Fn_asinf(t348);
            u64 v318 = self->mUnk20;
            u64 v319 = At<u64>((void*)v318, 0xF0);
            u64 v320 = (u64)(s32)At<u32>((void*)v318, 0xE8);
            u64 m1173;
            u64 m1180;
            if ((u32)v320 == 0) {
                m1173 = v319;
                goto tail98;
            }
            {
                u64 t349 = (u64)(v320 << 2);
                u64 l32 = v319;
                u64 l33 = t349;
                for (;;) {
                    u32 v321 = At<u32>((void*)l32, 0x0);
                    if (v321 == 0xD77368BBu) {
                        m1173 = l32;
                        goto tail98;
                    } else {
                        u64 t350 = (u64)(l33 - 0x4ull);
                        if (l33 != 0x4ull) {
                            u64 nl32 = (u64)((u64)l32 + 0x4);
                            u64 nl33 = t350;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m1180 = (u64)(u64)G_71013CE3C0;
                goto tail99;
            }
            tail98:;
            {
                u64 t351 = (u64)&((f32*)(v319))[v320];
                u64 m1176;
                if ((u8*)m1173 == (u8*)t351) {
                    m1176 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v322 = At<u64>((void*)v318, 0xB0);
                    u64 t352 = (u64)(m1173 - v319);
                    u64 t353 = (u64)(v322 + t352);
                    m1176 = t353;
                }
                m1180 = m1176;
            }
            tail99:;
            u32 v323 = At<u32>((void*)m1180, 0x0);
            f32 m1273;
            if ((u32)(v323 + 0x1u) == 0) {
                m1273 = 0.0f;
            } else {
                u64 t354 = (u64)((u64)v323 & 0x1FFFFull);
                u64 t355 = (u64)&((Stride<16>*)(m558))[t354];
                u64 t356 = (u64)((u8*)t355) + 0x570160ull;
                u64 v324 = At<u64>((void*)t356, 0x0);
                f32 m1258;
                if (v324 == 0) {
                    m1258 = 0.0f;
                } else {
                    u32 v325 = At<u32>((void*)v324, 0x18);
                    f32 m1243;
                    if (v325 != v323) {
                        m1243 = 0.0f;
                    } else {
                        u32 v326 = (u32)At<u8>((void*)v324, 0x1C);
                        u32 t357 = (u32)(v326 & 0x6u);
                        f32 m1228;
                        if (t357 != 0x2u) {
                            m1228 = 0.0f;
                        } else {
                            u64 v327 = At<u64>((void*)v324, 0x0);
                            u64 v328 = At<u64>((void*)v327, 0x10);
                            u64 r42 = ((u64 (*)(u64, f32))v328)(v324, 0.0f);
                            f32 m1219;
                            if ((u32)r42 != 0xD77368BBu) {
                                m1219 = 0.0f;
                            } else {
                                u64 v329 = At<u64>((void*)v324, 0x0);
                                u64 v330 = At<u64>((void*)v329, 0x10);
                                u64 r43 = ((u64 (*)(u64, f32))v330)(v324, 0.0f);
                                f32 m1210;
                                if ((u32)r43 != 0xD77368BBu) {
                                    m1210 = 0.0f;
                                } else {
                                    u64 r44 = Fn_71002546EC(v324, m558);
                                    f32 t358 = r41 * v172;
                                    f32 r45 = Fn_EvaluateCurveRaw((u8*)r44 + 0x1C8, 0x0, t358, JUNK_S(1), JUNK_S(2));
                                    u32 v331 = (u32)(s8)At<u8>((void*)r44, 0x1F2);
                                    f32 m1204;
                                    if (v331 == 0x1u) {
                                        f32 v332 = At<f32>((void*)r44, 0x1E8);
                                        f32 t359 = v332 - r45;
                                        f32 v333 = At<f32>((void*)r44, 0x1EC);
                                        f32 t360 = (t359 >= 0.0f) ? v332 : r45;
                                        f32 t361 = t360 - v333;
                                        f32 t362 = (t361 >= 0.0f) ? v333 : t360;
                                        m1204 = t362;
                                    } else {
                                        f32 m1198;
                                        if (v331 == 0x2u) {
                                            f32 v334 = At<f32>((void*)r44, 0x1EC);
                                            f32 v335 = At<f32>((void*)r44, 0x1E8);
                                            f32 t363 = v334 - v335;
                                            f32 m1193;
                                            if (!(t363 > 0.0f)) {
                                                m1193 = v335;
                                            } else {
                                                f32 t364 = v334 + 1.1920928955078125e-07f;
                                                f32 m1189;
                                                if (r45 > t364) {
                                                    f32 t365 = r45 - v334;
                                                    f32 t366 = t365 / t363;
                                                    u32 t367 = (u32)(t366 != t366 ? 0 : t366 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t366 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t366);
                                                    u32 t368 = (u32)(t367 + 0x1u);
                                                    f32 t369 = (f32)(s32)t368;
                                                    f32 t370 = __builtin_elementwise_fma(-(t363), t369, r45);
                                                    m1189 = t370;
                                                } else {
                                                    f32 t371 = v335 + -1.1920928955078125e-07f;
                                                    f32 m1186;
                                                    if (!(r45 < t371)) {
                                                        m1186 = r45;
                                                    } else {
                                                        f32 t372 = r45 - v335;
                                                        f32 t373 = t372 / t363;
                                                        u32 t374 = (u32)(t373 != t373 ? 0 : t373 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t373 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t373);
                                                        u32 t375 = (u32)(((s32)(t374 - 0x0u) < 0) ? -t374 : t374);
                                                        u32 t376 = (u32)(t375 + 0x1u);
                                                        f32 t377 = (f32)(s32)t376;
                                                        f32 t378 = __builtin_elementwise_fma(t363, t377, r45);
                                                        m1186 = t378;
                                                    }
                                                    m1189 = m1186;
                                                }
                                                m1193 = m1189;
                                            }
                                            m1198 = m1193;
                                        } else {
                                            m1198 = r45;
                                        }
                                        m1204 = m1198;
                                    }
                                    m1210 = m1204;
                                }
                                m1219 = m1210;
                            }
                            m1228 = m1219;
                        }
                        m1243 = m1228;
                    }
                    m1258 = m1243;
                }
                m1273 = m1258;
            }
            u64 v336 = At<u64>(loc0, 0x20);
            u64 v337 = At<u64>(loc0, 0x28);
            f32 t379 = 1.0f - m1273;
            u32 v338 = At<u32>(G_7101826D70, 0);
            f32 t380 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v336), vcreate_u64(v337))), 1);
            At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, t380);
            At<u64>(loc0, 0x38) = 0x0;
            f32 t381 = (v338 == 0x0u) ? 2.0f : 1.0f;
            f32 r46 = Fn_powf(t379, t381);
            f32 v339 = At<f32>(self, 0xA8);
            f32 v340 = At<f32>(self, 0xAC);
            f32 v341 = At<f32>(self, 0xB0);
            v4f t382 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t383 = v339 * v339;
            f32 t384 = __builtin_elementwise_fma(v340, v340, t383);
            f32 t385 = __builtin_elementwise_fma(v341, v341, t384);
            f32 m1288;
            if (!(t385 > 0.0f)) {
                m1288 = 0.0f;
            } else {
                f64 v342 = At<f64>(G_71013BF2E0, 0);
                v4f t386 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t385, vdupq_n_f32(0), 0), 0), t382, 0);
                v4f t387 = vcombine_f32(vget_low_f32(vmaxq_f32(t386, vreinterpretq_f32_f64(vsetq_lane_f64(v342, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t388 = vcombine_f32(vrsqrte_f32(vget_low_f32(t387)), vdup_n_f32(0));
                v4f t389 = vcombine_f32(vmul_f32(vget_low_f32(t388), vget_low_f32(t388)), vdup_n_f32(0));
                v4f t390 = vcombine_f32(vrsqrts_f32(vget_low_f32(t387), vget_low_f32(t389)), vdup_n_f32(0));
                v4f t391 = vcombine_f32(vmul_f32(vget_low_f32(t388), vget_low_f32(t390)), vdup_n_f32(0));
                v4f t392 = vcombine_f32(vmul_f32(vget_low_f32(t391), vget_low_f32(t391)), vdup_n_f32(0));
                v4f t393 = vcombine_f32(vrsqrts_f32(vget_low_f32(t387), vget_low_f32(t392)), vdup_n_f32(0));
                v4f t394 = vcombine_f32(vmul_f32(vget_low_f32(t391), vget_low_f32(t393)), vdup_n_f32(0));
                f32 t395 = t385 * vgetq_lane_f32(t394, 0);
                m1288 = t395;
            }
            u64 v343 = At<u64>(loc0, 0x20);
            u64 v344 = At<u64>(loc0, 0x28);
            u64 v345 = At<u64>(loc0, 0x30);
            u64 v346 = At<u64>(loc0, 0x38);
            v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344))))), vdup_n_f32(0));
            u64 v347 = At<u64>(loc0, 0x10);
            u64 v348 = At<u64>(loc0, 0x18);
            f32 t397 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v345), __builtin_bit_cast(f32, (u32)v345), vgetq_lane_f32(t396, 0));
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t396), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t396), 1);
            f32 t398 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v347), __builtin_bit_cast(f32, (u32)v347), t397);
            v4f m1314;
            v4f m1317;
            v4f m1316;
            f32 m1312;
            v4f m1302;
            v4f m1305;
            v4f m1304;
            f32 m1300;
            if ((!(t398 > 0.0f)) || (!(m1288 > 1.1920928955078125e-07f))) {
                m1314 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344)));
                m1317 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v345), vcreate_u64(v346)));
                m1316 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v347), vcreate_u64(v348)));
                m1312 = 0.0f;
            } else {
                v4f t399 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t398, vdupq_n_f32(0), 0), 0), t382, 0);
                f64 v349 = At<f64>(G_71013BF2E0, 0);
                v4f t400 = vcombine_f32(vget_low_f32(vmaxq_f32(t399, vreinterpretq_f32_f64(vsetq_lane_f64(v349, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t401 = vcombine_f32(vrsqrte_f32(vget_low_f32(t400)), vdup_n_f32(0));
                v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t401)), vdup_n_f32(0));
                v4f t403 = vcombine_f32(vrsqrts_f32(vget_low_f32(t400), vget_low_f32(t402)), vdup_n_f32(0));
                v4f t404 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t403)), vdup_n_f32(0));
                v4f t405 = vcombine_f32(vmul_f32(vget_low_f32(t404), vget_low_f32(t404)), vdup_n_f32(0));
                v4f t406 = vcombine_f32(vrsqrts_f32(vget_low_f32(t400), vget_low_f32(t405)), vdup_n_f32(0));
                v4f t407 = vcombine_f32(vmul_f32(vget_low_f32(t404), vget_low_f32(t406)), vdup_n_f32(0));
                f32 t408 = t398 * vgetq_lane_f32(t407, 0);
                v4f m1291;
                v4f m1294;
                v4f m1293;
                f32 m1289;
                if (!(t408 > 1.1920928955078125e-07f)) {
                    m1291 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344)));
                    m1294 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v345), vcreate_u64(v346)));
                    m1293 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v347), vcreate_u64(v348)));
                    m1289 = 0.0f;
                } else {
                    f32 t409 = __builtin_bit_cast(f32, (u32)v345) * v340;
                    f32 t410 = __builtin_elementwise_fma(v339, __builtin_bit_cast(f32, (u32)v343), t409);
                    f32 t411 = m1288 * t408;
                    f32 t412 = __builtin_elementwise_fma(v341, __builtin_bit_cast(f32, (u32)v347), t410);
                    f32 t413 = t412 / t411;
                    f32 t414 = -1.0f - t413;
                    f32 t415 = (t414 >= 0.0f) ? -1.0f : t413;
                    f32 t416 = t415 + -1.0f;
                    f32 t417 = (t416 >= 0.0f) ? 1.0f : t415;
                    f32 r47 = Fn_acosf(t417);
                    u64 v350 = At<u64>(loc0, 0x20);
                    u64 v351 = At<u64>(loc0, 0x28);
                    u64 v352 = At<u64>(loc0, 0x30);
                    u64 v353 = At<u64>(loc0, 0x38);
                    u64 v354 = At<u64>(loc0, 0x10);
                    u64 v355 = At<u64>(loc0, 0x18);
                    m1291 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v350), vcreate_u64(v351)));
                    m1294 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v352), vcreate_u64(v353)));
                    m1293 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v354), vcreate_u64(v355)));
                    m1289 = r47;
                }
                m1302 = m1291;
                m1305 = m1294;
                m1304 = m1293;
                m1300 = m1289;
                m1314 = m1302;
                m1317 = m1305;
                m1316 = m1304;
                m1312 = m1300;
            }
            u32 v356 = At<u32>(self, 0xA8);
            v4f m1607;
            v4f m1610;
            v4f m1609;
            f32 m1614;
            f32 m1615;
            if ((u32)(0x7F800000u & (u32)~v356) == 0) {
                m1607 = m1314;
                m1610 = m1317;
                m1609 = m1316;
                m1614 = JUNK_S(6);
                m1615 = JUNK_S(7);
            } else {
                u32 v357 = At<u32>(self, 0xAC);
                v4f m1580;
                v4f m1583;
                v4f m1582;
                f32 m1587;
                f32 m1588;
                if ((u32)(0x7F800000u & (u32)~v357) == 0) {
                    m1580 = m1314;
                    m1583 = m1317;
                    m1582 = m1316;
                    m1587 = JUNK_S(6);
                    m1588 = JUNK_S(7);
                } else {
                    u32 v358 = At<u32>(self, 0xB0);
                    v4f m1553;
                    v4f m1556;
                    v4f m1555;
                    f32 m1560;
                    f32 m1561;
                    if ((u32)(0x7F800000u & (u32)~v358) == 0) {
                        m1553 = m1314;
                        m1556 = m1317;
                        m1555 = m1316;
                        m1560 = JUNK_S(6);
                        m1561 = JUNK_S(7);
                    } else {
                        f32 t418 = __builtin_bit_cast(f32, v356);
                        f32 t419 = __builtin_bit_cast(f32, v357);
                        f32 t420 = t419 * t419;
                        f32 t421 = __builtin_bit_cast(f32, v358);
                        f32 t422 = __builtin_elementwise_fma(t418, t418, t420);
                        f32 v359 = At<f32>(G_71013BE960, 0);
                        f32 t423 = __builtin_elementwise_fma(t421, t421, t422);
                        v4f m1526;
                        v4f m1529;
                        v4f m1528;
                        f32 m1533;
                        f32 m1534;
                        if (!(t423 >= v359)) {
                            m1526 = m1314;
                            m1529 = m1317;
                            m1528 = m1316;
                            m1533 = t422;
                            m1534 = JUNK_S(7);
                        } else {
                            u32 t424 = __builtin_bit_cast(u32, vgetq_lane_f32(m1314, 0));
                            v4f m1499;
                            v4f m1502;
                            v4f m1501;
                            f32 m1506;
                            f32 m1507;
                            if ((u32)(0x7F800000u & (u32)~t424) == 0) {
                                m1499 = m1314;
                                m1502 = m1317;
                                m1501 = m1316;
                                m1506 = t422;
                                m1507 = JUNK_S(7);
                            } else {
                                u32 t425 = __builtin_bit_cast(u32, vgetq_lane_f32(m1317, 0));
                                v4f m1472;
                                v4f m1475;
                                v4f m1474;
                                f32 m1479;
                                f32 m1480;
                                if ((u32)(0x7F800000u & (u32)~t425) == 0) {
                                    m1472 = m1314;
                                    m1475 = m1317;
                                    m1474 = m1316;
                                    m1479 = t422;
                                    m1480 = JUNK_S(7);
                                } else {
                                    u32 t426 = __builtin_bit_cast(u32, vgetq_lane_f32(m1316, 0));
                                    v4f m1445;
                                    v4f m1448;
                                    v4f m1447;
                                    f32 m1452;
                                    f32 m1453;
                                    if ((u32)(0x7F800000u & (u32)~t426) == 0) {
                                        m1445 = m1314;
                                        m1448 = m1317;
                                        m1447 = m1316;
                                        m1452 = t422;
                                        m1453 = JUNK_S(7);
                                    } else {
                                        f32 t427 = vgetq_lane_f32(m1317, 0) * vgetq_lane_f32(m1317, 0);
                                        f32 t428 = __builtin_elementwise_fma(vgetq_lane_f32(m1314, 0), vgetq_lane_f32(m1314, 0), t427);
                                        f32 t429 = __builtin_elementwise_fma(vgetq_lane_f32(m1316, 0), vgetq_lane_f32(m1316, 0), t428);
                                        v4f m1418;
                                        v4f m1421;
                                        v4f m1420;
                                        f32 m1425;
                                        f32 m1426;
                                        if (!(t429 >= v359)) {
                                            m1418 = m1314;
                                            m1421 = m1317;
                                            m1420 = m1316;
                                            m1425 = t422;
                                            m1426 = JUNK_S(7);
                                        } else {
                                            f32 t430 = 1.0f - r46;
                                            f32 t431 = t430 * m1312;
                                            f32 v360 = At<f32>(G_71013BED30, 0);
                                            v4f m1392;
                                            v4f m1395;
                                            v4f m1394;
                                            f32 m1399;
                                            f32 m1400;
                                            if (t431 > v360) {
                                                m1392 = m1314;
                                                m1395 = m1317;
                                                m1394 = m1316;
                                                m1399 = v360;
                                                m1400 = JUNK_S(7);
                                            } else {
                                                f32 v361 = At<f32>(self, 0xA8);
                                                f32 t432 = vgetq_lane_f32(m1317, 0) * t419;
                                                f32 t433 = __builtin_fabsf(t431);
                                                f32 t434 = __builtin_elementwise_fma(v361, vgetq_lane_f32(m1314, 0), t432);
                                                f32 t435 = __builtin_elementwise_fma(t421, vgetq_lane_f32(m1316, 0), t434);
                                                f32 m1327;
                                                if (t433 <= v360) {
                                                    m1327 = t431;
                                                } else {
                                                    f32 v362 = At<f32>(G_71013BEE04, 0);
                                                    f32 v363 = At<f32>(G_71013BEC34, 0);
                                                    f32 v364 = At<f32>(G_71013BE478, 0);
                                                    f32 v365 = At<f32>(G_71013BEB2C, 0);
                                                    f32 t436 = t431 * v362;
                                                    f32 t437 = __builtin_bit_cast(f32, (u32)(t436 != t436 ? 0 : t436 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t436 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t436));
                                                    f32 t438 = (f32)__builtin_bit_cast(s32, t437);
                                                    f32 t439 = __builtin_elementwise_fma(t438, v363, t431);
                                                    f32 t440 = t439 + v365;
                                                    f32 t441 = v365 - t439;
                                                    f32 t442 = t439 + v364;
                                                    f32 t443 = t439 + v363;
                                                    f32 t444 = (t441 >= 0.0f) ? t442 : t439;
                                                    f32 t445 = (t440 >= 0.0f) ? t443 : t444;
                                                    m1327 = t445;
                                                }
                                                f32 t446 = m1327 * m1327;
                                                f32 t447 = __builtin_elementwise_fma(v361, v361, t420);
                                                f32 v366 = At<f32>(G_71013BE5A4, 0);
                                                f32 v367 = At<f32>(G_71013BE69C, 0);
                                                f32 t448 = __builtin_elementwise_fma(t421, t421, t447);
                                                f32 t449 = t446 * t446;
                                                f32 t450 = __builtin_elementwise_fma(t446, v366, 1.0f);
                                                f32 t451 = __builtin_elementwise_fma(t449, v367, t450);
                                                f32 t452 = t446 * t449;
                                                f32 v368 = At<f32>(G_71013BE6E4, 0);
                                                f32 t453 = __builtin_elementwise_fma(t452, v368, t451);
                                                f32 t454 = t446 * t452;
                                                f32 v369 = At<f32>(G_71013BEF78, 0);
                                                f32 t455 = -(t435 * t435);
                                                f32 t456 = __builtin_elementwise_fma(t454, v369, t453);
                                                f32 t457 = t435 * t435;
                                                f32 t458 = (t435 >= 0.0f) ? t457 : t455;
                                                f32 t459 = t456 * t456;
                                                f32 t460 = -(t456 * t456);
                                                f32 t461 = (t456 >= 0.0f) ? t459 : t460;
                                                f32 t462 = t448 * t461;
                                                f32 t463 = t429 * t462;
                                                v4f m1366;
                                                v4f m1369;
                                                v4f m1368;
                                                f32 m1373;
                                                f32 m1374;
                                                if (t458 > t463) {
                                                    m1366 = m1314;
                                                    m1369 = m1317;
                                                    m1368 = m1316;
                                                    m1373 = t461;
                                                    m1374 = t459;
                                                } else {
                                                    f64 v370 = At<f64>(self, 0xA8);
                                                    v4f t464 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v370, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v370, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    f64 t465 = __builtin_bit_cast(f64, (u64)v358);
                                                    v4f t466 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t465, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v370, vdupq_n_f64(0), 0))), 1));
                                                    v4f t467 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t465, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t465, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t468 = vcombine_f32(vget_low_f32(vaddq_f32(t467, t464)), vdup_n_f32(0));
                                                    v4f t469 = vcombine_f32(vpadd_f32(vget_low_f32(t468), vget_low_f32(t468)), vdup_n_f32(0));
                                                    v4f t470 = vcombine_f32(vrsqrte_f32(vget_low_f32(t469)), vdup_n_f32(0));
                                                    v4f t471 = vcombine_f32(vmul_f32(vget_low_f32(t470), vget_low_f32(t470)), vdup_n_f32(0));
                                                    v4f t472 = vcombine_f32(vrsqrts_f32(vget_low_f32(t469), vget_low_f32(t471)), vdup_n_f32(0));
                                                    v4f t473 = vcombine_f32(vmul_f32(vget_low_f32(t470), vget_low_f32(t472)), vdup_n_f32(0));
                                                    v4f t474 = vcombine_f32(vmul_f32(vget_low_f32(t473), vget_low_f32(t473)), vdup_n_f32(0));
                                                    v4f t475 = vcombine_f32(vrsqrts_f32(vget_low_f32(t469), vget_low_f32(t474)), vdup_n_f32(0));
                                                    v4f t476 = vcombine_f32(vmul_f32(vget_low_f32(t473), vget_low_f32(t475)), vdup_n_f32(0));
                                                    u64 v371 = At<u64>(loc0, 0x0);
                                                    u64 v372 = At<u64>(loc0, 0x8);
                                                    v4f t477 = vmulxq_laneq_f32(t466, t476, 0);
                                                    f32 t478 = vgetq_lane_f32(t477, 2);
                                                    f32 t479 = vgetq_lane_f32(t477, 1);
                                                    v4f t480 = vsetq_lane_f32(vgetq_lane_f32(m1316, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    v4f t481 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t480), 0), vreinterpretq_u64_f32(m1314), 1));
                                                    v4f t482 = vcombine_f32(vmul_f32(vget_low_f32(t480), vget_low_f32(t480)), vdup_n_f32(0));
                                                    v4f t483 = vcombine_f32(vget_low_f32(vaddq_f32(t482, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v371), vcreate_u64(v372))))), vdup_n_f32(0));
                                                    v4f t484 = vcombine_f32(vpadd_f32(vget_low_f32(t483), vget_low_f32(t483)), vdup_n_f32(0));
                                                    v4f t485 = vcombine_f32(vrsqrte_f32(vget_low_f32(t484)), vdup_n_f32(0));
                                                    v4f t486 = vcombine_f32(vmul_f32(vget_low_f32(t485), vget_low_f32(t485)), vdup_n_f32(0));
                                                    v4f t487 = vcombine_f32(vrsqrts_f32(vget_low_f32(t484), vget_low_f32(t486)), vdup_n_f32(0));
                                                    v4f t488 = vcombine_f32(vmul_f32(vget_low_f32(t485), vget_low_f32(t487)), vdup_n_f32(0));
                                                    v4f t489 = vcombine_f32(vmul_f32(vget_low_f32(t488), vget_low_f32(t488)), vdup_n_f32(0));
                                                    v4f t490 = vcombine_f32(vrsqrts_f32(vget_low_f32(t484), vget_low_f32(t489)), vdup_n_f32(0));
                                                    v4f t491 = vcombine_f32(vmul_f32(vget_low_f32(t488), vget_low_f32(t490)), vdup_n_f32(0));
                                                    v4f t492 = vmulxq_laneq_f32(t481, t491, 0);
                                                    f32 t493 = vgetq_lane_f32(t492, 1);
                                                    f32 t494 = -(t493);
                                                    f32 t495 = vgetq_lane_f32(t492, 2);
                                                    f32 t496 = t494 * vgetq_lane_f32(t477, 2);
                                                    f32 t497 = __builtin_elementwise_fma(t495, vgetq_lane_f32(t477, 1), t496);
                                                    f32 t498 = -(t495);
                                                    f32 t499 = t498 * vgetq_lane_f32(t477, 0);
                                                    f32 t500 = __builtin_elementwise_fma(vgetq_lane_f32(t492, 0), vgetq_lane_f32(t477, 2), t499);
                                                    f32 t501 = -(vgetq_lane_f32(t492, 0));
                                                    u32 t502 = __builtin_bit_cast(u32, t497);
                                                    f32 t503 = t501 * vgetq_lane_f32(t477, 1);
                                                    f32 t504 = __builtin_elementwise_fma(t493, vgetq_lane_f32(t477, 0), t503);
                                                    u32 t505 = (u32)(0x7F800000u & ~ t502);
                                                    u32 t506 = __builtin_bit_cast(u32, t500);
                                                    u32 t507 = (u32)(0x7F800000u & ~ t506);
                                                    u32 t508 = __builtin_bit_cast(u32, t504);
                                                    u32 t509 = (u32)(0x7F800000u & ~ t508);
                                                    f32 m1341;
                                                    f32 m1344;
                                                    f32 m1343;
                                                    f32 m1348;
                                                    if (((t505 != 0x0u) ? t507 != 0x0u : 0) ? t509 == 0x0u : 1) {
                                                        goto tail100;
                                                    }
                                                    {
                                                        f32 t510 = t500 * t500;
                                                        f32 t511 = __builtin_elementwise_fma(t497, t497, t510);
                                                        f32 t512 = __builtin_elementwise_fma(t504, t504, t511);
                                                        if (!(t512 >= v359)) {
                                                            goto tail100;
                                                        }
                                                        v4f t513 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t500, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t497, vdupq_n_f32(0), 0), 1);
                                                        v4f t514 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t504, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                        v4f t515 = vcombine_f32(vmul_f32(vget_low_f32(t513), vget_low_f32(t513)), vdup_n_f32(0));
                                                        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t477), 0);
                                                        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t477), 1);
                                                        At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, t479);
                                                        At<u64>(loc0, 0x38) = 0x0;
                                                        v4f t516 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t514), 0), vreinterpretq_u64_f32(t513), 1));
                                                        v4f t517 = vcombine_f32(vmul_f32(vget_low_f32(t514), vget_low_f32(t514)), vdup_n_f32(0));
                                                        v4f t518 = vcombine_f32(vget_low_f32(vaddq_f32(t517, t515)), vdup_n_f32(0));
                                                        v4f t519 = vcombine_f32(vpadd_f32(vget_low_f32(t518), vget_low_f32(t518)), vdup_n_f32(0));
                                                        v4f t520 = vcombine_f32(vrsqrte_f32(vget_low_f32(t519)), vdup_n_f32(0));
                                                        v4f t521 = vcombine_f32(vmul_f32(vget_low_f32(t520), vget_low_f32(t520)), vdup_n_f32(0));
                                                        v4f t522 = vcombine_f32(vrsqrts_f32(vget_low_f32(t519), vget_low_f32(t521)), vdup_n_f32(0));
                                                        v4f t523 = vcombine_f32(vmul_f32(vget_low_f32(t520), vget_low_f32(t522)), vdup_n_f32(0));
                                                        v4f t524 = vcombine_f32(vmul_f32(vget_low_f32(t523), vget_low_f32(t523)), vdup_n_f32(0));
                                                        v4f t525 = vcombine_f32(vrsqrts_f32(vget_low_f32(t519), vget_low_f32(t524)), vdup_n_f32(0));
                                                        v4f t526 = vcombine_f32(vmul_f32(vget_low_f32(t523), vget_low_f32(t525)), vdup_n_f32(0));
                                                        v4f t527 = vmulxq_laneq_f32(t516, t526, 0);
                                                        f32 t528 = -(t479);
                                                        f32 t529 = t528 * vgetq_lane_f32(t527, 2);
                                                        f32 t530 = -(t478);
                                                        f32 t531 = __builtin_elementwise_fma(t478, vgetq_lane_f32(t527, 1), t529);
                                                        f32 t532 = t530 * vgetq_lane_f32(t527, 0);
                                                        f32 t533 = -(vgetq_lane_f32(t477, 0));
                                                        f32 t534 = t533 * vgetq_lane_f32(t527, 1);
                                                        f32 t535 = __builtin_elementwise_fma(t479, vgetq_lane_f32(t527, 0), t534);
                                                        f32 t536 = __builtin_elementwise_fma(vgetq_lane_f32(t477, 0), vgetq_lane_f32(t527, 2), t532);
                                                        f32 r48 = Fn_cosf(t431);
                                                        u64 v373 = At<u64>(loc0, 0x20);
                                                        u64 v374 = At<u64>(loc0, 0x28);
                                                        f32 t537 = t478 * r48;
                                                        f32 t538 = __builtin_bit_cast(f32, (u32)v373) * r48;
                                                        u64 v375 = At<u64>(loc0, 0x30);
                                                        u64 v376 = At<u64>(loc0, 0x38);
                                                        f32 t539 = __builtin_bit_cast(f32, (u32)v375) * r48;
                                                        f32 r49 = Fn_sinf(t431);
                                                        f32 t540 = r49 * t531;
                                                        f32 t541 = r49 * t536;
                                                        f32 t542 = r49 * t535;
                                                        f32 t543 = t538 + t540;
                                                        f32 t544 = t539 + t541;
                                                        f32 t545 = t537 + t542;
                                                        m1341 = t543;
                                                        m1344 = t544;
                                                        m1343 = t545;
                                                        m1348 = JUNK_S(7);
                                                        goto tail101;
                                                    }
                                                    tail100:;
                                                    {
                                                        m1341 = vgetq_lane_f32(t477, 0);
                                                        m1344 = t479;
                                                        m1343 = t478;
                                                        m1348 = t459;
                                                    }
                                                    tail101:;
                                                    m1366 = vsetq_lane_f32(m1341, vdupq_n_f32(0), 0);
                                                    m1369 = vsetq_lane_f32(m1344, vdupq_n_f32(0), 0);
                                                    m1368 = vsetq_lane_f32(m1343, vdupq_n_f32(0), 0);
                                                    m1373 = JUNK_S(6);
                                                    m1374 = m1348;
                                                }
                                                m1392 = m1366;
                                                m1395 = m1369;
                                                m1394 = m1368;
                                                m1399 = m1373;
                                                m1400 = m1374;
                                            }
                                            m1418 = m1392;
                                            m1421 = m1395;
                                            m1420 = m1394;
                                            m1425 = m1399;
                                            m1426 = m1400;
                                        }
                                        m1445 = m1418;
                                        m1448 = m1421;
                                        m1447 = m1420;
                                        m1452 = m1425;
                                        m1453 = m1426;
                                    }
                                    m1472 = m1445;
                                    m1475 = m1448;
                                    m1474 = m1447;
                                    m1479 = m1452;
                                    m1480 = m1453;
                                }
                                m1499 = m1472;
                                m1502 = m1475;
                                m1501 = m1474;
                                m1506 = m1479;
                                m1507 = m1480;
                            }
                            m1526 = m1499;
                            m1529 = m1502;
                            m1528 = m1501;
                            m1533 = m1506;
                            m1534 = m1507;
                        }
                        m1553 = m1526;
                        m1556 = m1529;
                        m1555 = m1528;
                        m1560 = m1533;
                        m1561 = m1534;
                    }
                    m1580 = m1553;
                    m1583 = m1556;
                    m1582 = m1555;
                    m1587 = m1560;
                    m1588 = m1561;
                }
                m1607 = m1580;
                m1610 = m1583;
                m1609 = m1582;
                m1614 = m1587;
                m1615 = m1588;
            }
            u64 v377 = At<u64>(loc0, 0x48);
            u32 t546 = __builtin_bit_cast(u32, vgetq_lane_f32(m1607, 0));
            u64 v378 = At<u64>((void*)v377, 0x38);
            f32 m1630;
            v4f m1631;
            f32 m1633;
            if ((u32)(0x7F800000u & (u32)~t546) == 0) {
                goto tail102;
            }
            {
                u32 t547 = __builtin_bit_cast(u32, vgetq_lane_f32(m1610, 0));
                if ((u32)(0x7F800000u & (u32)~t547) == 0) {
                    goto tail102;
                }
                u32 t548 = __builtin_bit_cast(u32, vgetq_lane_f32(m1609, 0));
                if ((u32)(0x7F800000u & (u32)~t548) == 0) {
                    goto tail102;
                }
                f32 t549 = vgetq_lane_f32(m1610, 0) * vgetq_lane_f32(m1610, 0);
                f32 t550 = __builtin_elementwise_fma(vgetq_lane_f32(m1607, 0), vgetq_lane_f32(m1607, 0), t549);
                f32 v379 = At<f32>(G_71013BE960, 0);
                f32 t551 = __builtin_elementwise_fma(vgetq_lane_f32(m1609, 0), vgetq_lane_f32(m1609, 0), t550);
                f32 m1623;
                v4f m1624;
                f32 m1626;
                if (!(t551 >= v379)) {
                    m1623 = 0.0f;
                    m1624 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1626 = 0.0f;
                } else {
                    v4f t552 = vsetq_lane_f32(vgetq_lane_f32(m1610, 0), m1607, 1);
                    f64 t553 = __builtin_bit_cast(f64, (u64)t548);
                    v4f t554 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t552)), vdup_n_f32(0));
                    v4f t555 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t553, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t552), 1));
                    v4f t556 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t553, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t553, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t557 = vcombine_f32(vget_low_f32(vaddq_f32(t556, t554)), vdup_n_f32(0));
                    v4f t558 = vcombine_f32(vpadd_f32(vget_low_f32(t557), vget_low_f32(t557)), vdup_n_f32(0));
                    v4f t559 = vcombine_f32(vrsqrte_f32(vget_low_f32(t558)), vdup_n_f32(0));
                    v4f t560 = vcombine_f32(vmul_f32(vget_low_f32(t559), vget_low_f32(t559)), vdup_n_f32(0));
                    v4f t561 = vcombine_f32(vrsqrts_f32(vget_low_f32(t558), vget_low_f32(t560)), vdup_n_f32(0));
                    v4f t562 = vcombine_f32(vmul_f32(vget_low_f32(t559), vget_low_f32(t561)), vdup_n_f32(0));
                    v4f t563 = vcombine_f32(vmul_f32(vget_low_f32(t562), vget_low_f32(t562)), vdup_n_f32(0));
                    v4f t564 = vcombine_f32(vrsqrts_f32(vget_low_f32(t558), vget_low_f32(t563)), vdup_n_f32(0));
                    v4f t565 = vcombine_f32(vmul_f32(vget_low_f32(t562), vget_low_f32(t564)), vdup_n_f32(0));
                    v4f t566 = vmulxq_laneq_f32(t555, t565, 0);
                    f32 t567 = vgetq_lane_f32(t566, 2);
                    f32 t568 = vgetq_lane_f32(t566, 1);
                    m1623 = t568;
                    m1624 = t566;
                    m1626 = t567;
                }
                m1630 = m1623;
                m1631 = m1624;
                m1633 = m1626;
                goto tail104;
            }
            tail102:;
            {
                m1630 = 0.0f;
                m1631 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m1633 = 0.0f;
            }
            tail104:;
            f32 v380 = At<f32>((void*)v378, 0x3C);
            f32 v381 = At<f32>((void*)v378, 0x40);
            f32 t569 = m1630 * v381;
            f32 v382 = At<f32>((void*)v378, 0x44);
            u32 v383 = (u32)self->mUnkB8;
            At<f32>(self, 0xA8) = vgetq_lane_f32(m1631, 0);
            At<f32>(self, 0xAC) = m1630;
            f32 t570 = __builtin_elementwise_fma(v380, vgetq_lane_f32(m1631, 0), t569);
            f32 t571 = __builtin_elementwise_fma(v382, m1633, t570);
            At<f32>(self, 0xB0) = m1633;
            self->mUnkB4 = t571;
            if (v383 == 0) {
                self->mUnkB8 = 0x1;
            }
            m1664 = m558;
            m1638 = m1630;
            m1651 = v382;
            m1652 = t569;
            m1653 = m1614;
            m1654 = m1615;
        }
        u32 v384 = (u32)self->mUnk5BC;
        f32 m1740;
        f32 m1729;
        f32 m1730;
        f32 m1736;
        f32 m1737;
        f32 m1738;
        f32 m1739;
        if (v384 != 0) {
            f32 v385 = self->mUnk578;
            f32 v386 = self->mUnk57C;
            f32 v387 = self->mUnk580;
            m1740 = v385;
            m1729 = v386;
            m1730 = v387;
            m1736 = m1651;
            m1737 = m1652;
            m1738 = m1653;
            m1739 = m1654;
        } else {
            u64 v388 = self->mUnk20;
            u64 v389 = At<u64>((void*)v388, 0xF0);
            u64 v390 = (u64)(s32)At<u32>((void*)v388, 0xE8);
            u64 m1670;
            u64 m1677;
            if ((u32)v390 == 0) {
                m1670 = v389;
                goto tail105;
            }
            {
                u64 t572 = (u64)(v390 << 2);
                u64 l34 = v389;
                u64 l35 = t572;
                for (;;) {
                    u32 v391 = At<u32>((void*)l34, 0x0);
                    if (v391 == 0x97EE0FEAu) {
                        m1670 = l34;
                        goto tail105;
                    } else {
                        u64 t573 = (u64)(l35 - 0x4ull);
                        if (l35 != 0x4ull) {
                            u64 nl34 = (u64)((u64)l34 + 0x4);
                            u64 nl35 = t573;
                            l34 = nl34;
                            l35 = nl35;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m1677 = (u64)(u64)G_71013CE3C0;
                goto tail106;
            }
            tail105:;
            {
                u64 t574 = (u64)&((f32*)(v389))[v390];
                u64 m1673;
                if ((u8*)m1670 == (u8*)t574) {
                    m1673 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v392 = At<u64>((void*)v388, 0xB0);
                    u64 t575 = (u64)(m1670 - v389);
                    u64 t576 = (u64)(v392 + t575);
                    m1673 = t576;
                }
                m1677 = m1673;
            }
            tail106:;
            u32 v393 = At<u32>((void*)m1677, 0x0);
            f32 m1718;
            f32 m1707;
            f32 m1708;
            f32 m1693;
            f32 m1714;
            f32 m1694;
            f32 m1715;
            f32 m1695;
            f32 m1716;
            f32 m1696;
            f32 m1717;
            if ((u32)(v393 + 0x1u) == 0) {
                m1693 = m1651;
                m1694 = m1652;
                m1695 = m1653;
                m1696 = m1654;
                goto tail107;
            }
            {
                u64 t577 = (u64)((u64)v393 & 0x1FFFFull);
                u64 t578 = (u64)&((Stride<16>*)(m1664))[t577];
                u64 t579 = (u64)((u8*)t578) + 0x570160ull;
                u64 v394 = At<u64>((void*)t579, 0x0);
                if (v394 == 0) {
                    m1693 = m1651;
                    m1694 = m1652;
                    m1695 = m1653;
                    m1696 = m1654;
                    goto tail107;
                }
                u32 v395 = At<u32>((void*)v394, 0x18);
                if (v395 != v393) {
                    m1693 = m1651;
                    m1694 = m1652;
                    m1695 = m1653;
                    m1696 = m1654;
                    goto tail107;
                }
                u32 v396 = (u32)At<u8>((void*)v394, 0x1C);
                u32 t580 = (u32)(v396 & 0x6u);
                if (t580 != 0x2u) {
                    m1693 = m1651;
                    m1694 = m1652;
                    m1695 = m1653;
                    m1696 = m1654;
                    goto tail107;
                }
                u64 v397 = At<u64>((void*)v394, 0x0);
                u64 v398 = At<u64>((void*)v397, 0x10);
                u64 r50 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v398)(v394, m1638, JUNK_S(1), JUNK_S(2), JUNK_S(3), m1651, m1652, m1653, m1654);
                if ((u32)r50 != 0x97EE0FEAu) {
                    m1693 = JUNK_S(4);
                    m1694 = JUNK_S(5);
                    m1695 = JUNK_S(6);
                    m1696 = JUNK_S(7);
                    goto tail107;
                }
                u64 v399 = At<u64>((void*)v394, 0x0);
                u64 v400 = At<u64>((void*)v399, 0x10);
                u64 r51 = ((u64 (*)(u64))v400)(v394);
                f32 m1685;
                f32 m1683;
                f32 m1684;
                if ((u32)r51 != 0x97EE0FEAu) {
                    m1685 = 0.0f;
                    m1683 = 0.0f;
                    m1684 = 0.0f;
                } else {
                    f32 v401 = At<f32>((void*)v394, 0x598);
                    f32 v402 = At<f32>((void*)v394, 0x59C);
                    f32 v403 = At<f32>((void*)v394, 0x5A0);
                    m1685 = v401;
                    m1683 = v402;
                    m1684 = v403;
                }
                m1718 = m1685;
                m1707 = m1683;
                m1708 = m1684;
                m1714 = JUNK_S(4);
                m1715 = JUNK_S(5);
                m1716 = JUNK_S(6);
                m1717 = JUNK_S(7);
                goto tail110;
            }
            tail107:;
            {
                m1718 = 0.0f;
                m1707 = 0.0f;
                m1708 = 0.0f;
                m1714 = m1693;
                m1715 = m1694;
                m1716 = m1695;
                m1717 = m1696;
            }
            tail110:;
            m1740 = m1718;
            m1729 = m1707;
            m1730 = m1708;
            m1736 = m1714;
            m1737 = m1715;
            m1738 = m1716;
            m1739 = m1717;
        }
        self->mUnk560 = m1740;
        self->mUnk564 = m1729;
        self->mUnk568 = m1730;
        m1784 = m1664;
        m1753 = m1730;
        m1765 = m1736;
        m1766 = m1737;
        m1767 = m1738;
        m1768 = m1739;
    } else {
        m1784 = (u64)(u64)a1;
        m1753 = f1;
        m1765 = f4;
        m1766 = f5;
        m1767 = f6;
        m1768 = f7;
    }
    f32 v404 = At<f32>(self, 0x5B4);
    f32 t581 = v404 + f0;
    u64 v405 = self->mUnk20;
    f32 v406 = At<f32>(self, 0x5B0);
    At<f32>(self, 0x5B4) = t581;
    u64 v407 = At<u64>((void*)v405, 0xF0);
    u64 v408 = (u64)(s32)At<u32>((void*)v405, 0xE8);
    u64 m1795;
    u64 m1802;
    if ((u32)v408 == 0) {
        m1795 = v407;
        goto tail111;
    }
    {
        u64 t582 = (u64)(v408 << 2);
        u64 l36 = v407;
        u64 l37 = t582;
        for (;;) {
            u32 v409 = At<u32>((void*)l36, 0x0);
            if (v409 == 0x387CD84Eu) {
                m1795 = l36;
                goto tail111;
            } else {
                u64 t583 = (u64)(l37 - 0x4ull);
                if (l37 != 0x4ull) {
                    u64 nl36 = (u64)((u64)l36 + 0x4);
                    u64 nl37 = t583;
                    l36 = nl36;
                    l37 = nl37;
                    continue;
                } else {
                    break;
                }
            }
        }
        m1802 = (u64)(u64)G_71013CE3C0;
        goto tail112;
    }
    tail111:;
    {
        u64 t584 = (u64)&((f32*)(v407))[v408];
        u64 m1798;
        if ((u8*)m1795 == (u8*)t584) {
            m1798 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v410 = At<u64>((void*)v405, 0xB0);
            u64 t585 = (u64)(m1795 - v407);
            u64 t586 = (u64)(v410 + t585);
            m1798 = t586;
        }
        m1802 = m1798;
    }
    tail112:;
    u32 v411 = At<u32>((void*)m1802, 0x0);
    f32 m1903;
    f32 m1904;
    f32 m1905;
    f32 m1906;
    if ((u32)(v411 + 0x1u) == 0) {
        m1903 = m1765;
        m1904 = m1766;
        m1905 = m1767;
        m1906 = m1768;
    } else {
        u64 t587 = (u64)((u64)v411 & 0x1FFFFull);
        u64 t588 = (u64)&((Stride<16>*)(m1784))[t587];
        u64 t589 = (u64)((u8*)t588) + 0x570160ull;
        u64 v412 = At<u64>((void*)t589, 0x0);
        f32 m1877;
        f32 m1878;
        f32 m1879;
        f32 m1880;
        if (v412 == 0) {
            m1877 = m1765;
            m1878 = m1766;
            m1879 = m1767;
            m1880 = m1768;
        } else {
            u32 v413 = At<u32>((void*)v412, 0x18);
            f32 m1851;
            f32 m1852;
            f32 m1853;
            f32 m1854;
            if (v413 != v411) {
                m1851 = m1765;
                m1852 = m1766;
                m1853 = m1767;
                m1854 = m1768;
            } else {
                u32 v414 = (u32)At<u8>((void*)v412, 0x1C);
                u32 t590 = (u32)(v414 & 0x6u);
                f32 m1825;
                f32 m1826;
                f32 m1827;
                f32 m1828;
                if (t590 != 0x2u) {
                    m1825 = m1765;
                    m1826 = m1766;
                    m1827 = m1767;
                    m1828 = m1768;
                } else {
                    u64 v415 = At<u64>((void*)v412, 0x0);
                    u64 v416 = At<u64>((void*)v415, 0x10);
                    u64 r52 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v416)(v412, t581, m1753, JUNK_S(2), JUNK_S(3), m1765, m1766, m1767, m1768);
                    if (!((u32)r52 != 0x387CD84Eu)) {
                        u64 v417 = At<u64>((void*)v412, 0x0);
                        u64 v418 = At<u64>((void*)v417, 0x10);
                        u64 r53 = ((u64 (*)(u64))v418)(v412);
                        if (!((u32)r53 != 0x387CD84Eu)) {
                            u32 v419 = (u32)At<u8>((void*)v412, 0x1B4);
                            if (!(v419 == 0)) {
                                goto tail113;
                            }
                            {
                                u32 v420 = At<u32>((void*)v412, 0x1B0);
                                if (!((u32)(v420 & 0xFFFFFFFDu) != 0)) {
                                    goto tail113;
                                }
                                goto tail114;
                            }
                            tail113:;
                            {
                                At<u32>(self, 0x5B4) = 0x0;
                            }
                            tail114:;
                        }
                    }
                    m1825 = JUNK_S(4);
                    m1826 = JUNK_S(5);
                    m1827 = JUNK_S(6);
                    m1828 = JUNK_S(7);
                }
                m1851 = m1825;
                m1852 = m1826;
                m1853 = m1827;
                m1854 = m1828;
            }
            m1877 = m1851;
            m1878 = m1852;
            m1879 = m1853;
            m1880 = m1854;
        }
        m1903 = m1877;
        m1904 = m1878;
        m1905 = m1879;
        m1906 = m1880;
    }
    f32 v421 = At<f32>(self, 0x5B0);
    f32 t591 = v421 + f0;
    f32 v422 = At<f32>(G_71013BE8C0, 0);
    f32 t592 = t591 + v422;
    f32 v423 = At<f32>(G_71013BE964, 0);
    f32 t593 = (t592 >= 0.0f) ? v423 : t591;
    At<f32>(self, 0x5B0) = t593;
    f32 m2208;
    f32 m2209;
    f32 m2210;
    f32 m2211;
    if ((t593 == v423) ? v406 == t593 : 1) {
        m2208 = m1903;
        m2209 = m1904;
        m2210 = m1905;
        m2211 = m1906;
    } else {
        f32 v424 = At<f32>(self, 0x5B4);
        f32 m2176;
        f32 m2177;
        f32 m2178;
        f32 m2179;
        if (!(v424 >= v423)) {
            m2176 = m1903;
            m2177 = m1904;
            m2178 = m1905;
            m2179 = m1906;
        } else {
            u32 v425 = (u32)self->mUnk5B9;
            f32 m2144;
            f32 m2145;
            f32 m2146;
            f32 m2147;
            if (v425 != 0) {
                m2144 = m1903;
                m2145 = m1904;
                m2146 = m1905;
                m2147 = m1906;
            } else {
                u64 v426 = self->mUnk30;
                u32 v427 = At<u32>((void*)v426, 0x38);
                f32 m2112;
                f32 m2113;
                f32 m2114;
                f32 m2115;
                if (v427 == 0x1344B4AAu) {
                    m2112 = m1903;
                    m2113 = m1904;
                    m2114 = m1905;
                    m2115 = m1906;
                } else {
                    u64 v428 = At<u64>((void*)m1784, 0x10);
                    u64 v429 = At<u64>((void*)v428, 0x8);
                    u64 t594 = (u64)((u8*)v429) + 0x7F5F0ull;
                    u64 v430 = At<u64>((void*)t594, 0x0);
                    u64 v431 = At<u64>((void*)v430, 0x50);
                    u64 v432 = (u64)(s32)At<u32>((void*)v430, 0x48);
                    u64 t595 = (u64)(v431 + (u64)(s64)(s32)(u32)v432 * (u64)(s64)(s32)0x14u);
                    u64 m1929;
                    if ((s32)(u32)v432 < (s32)0x1u) {
                        m1929 = v431;
                    } else {
                        u64 t596 = (u64)&((f32*)(v432))[v432];
                        u64 t597 = (u64)(t596 << 2);
                        u64 t598 = (u64)(((unsigned __int128)(u64)t597 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t599 = (u64)(t598 >> 4);
                        u64 m1923;
                        u64 l38 = v431;
                        u64 l39 = t599;
                        u64 l40 = 0x0;
                        for (;;) {
                            u64 t600 = (u64)(l39 >> 1);
                            u64 t601 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l39 >> 1));
                            u64 t602 = (u64)(l39 + t601);
                            u64 t603 = (u64)(l38 + t600 * 0x14ull);
                            u32 v433 = At<u32>((void*)t603, 0x0);
                            u64 t604 = (u64)((v433 < v427) ? t602 : t600);
                            u64 t605 = (u64)((v433 < v427) ? (u64)((u64)t603 + 0x14) : l38);
                            if ((s64)t604 > (s64)0x0ull) {
                                u64 nl38 = t605;
                                u64 nl39 = t604;
                                u64 nl40 = t600;
                                l38 = nl38;
                                l39 = nl39;
                                l40 = nl40;
                                continue;
                            } else {
                                m1923 = t605;
                                break;
                            }
                        }
                        m1929 = m1923;
                    }
                    f32 m2080;
                    f32 m2081;
                    f32 m2082;
                    f32 m2083;
                    if ((u8*)t595 == (u8*)m1929) {
                        m2080 = m1903;
                        m2081 = m1904;
                        m2082 = m1905;
                        m2083 = m1906;
                    } else {
                        u32 v434 = At<u32>((void*)m1929, 0x0);
                        f32 m2048;
                        f32 m2049;
                        f32 m2050;
                        f32 m2051;
                        if (v427 >= v434) {
                            u64 v435 = At<u64>((void*)v430, 0x60);
                            f32 m2016;
                            f32 m2017;
                            f32 m2018;
                            f32 m2019;
                            if (v435 == 0) {
                                m2016 = m1903;
                                m2017 = m1904;
                                m2018 = m1905;
                                m2019 = m1906;
                            } else {
                                u64 t606 = (u64)(m1929 - v431);
                                u64 t607 = (u64)((s64)t606 >> 2);
                                u64 t608 = (u64)(t607 * 0x3333333333333338ull);
                                u64 t609 = (u64)((u8*)v435) + t608;
                                f32 v436 = At<f32>((void*)t609, 0x0);
                                f32 m1984;
                                f32 m1985;
                                f32 m1986;
                                f32 m1987;
                                if (!(v436 > 0.0f)) {
                                    m1984 = m1903;
                                    m1985 = m1904;
                                    m1986 = m1905;
                                    m1987 = m1906;
                                } else {
                                    u64 v437 = self->mUnk20;
                                    u32 v438 = At<u32>(G_71019F49EC, 0);
                                    u32 v439 = self->mUnk18;
                                    At<u32>(loc50, 0x0) = v439;
                                    u64 v440 = At<u64>((void*)v437, 0x38);
                                    At<u8>(loc50, 0x34) = 0x1;
                                    Fn_memcpy((loc50 + 0x4), v440, 0x30);
                                    At<u64>(loc50, 0x38) = 0x0;
                                    At<void*>(loc50, 0x40) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v441 = self->mUnk10;
                                    u64 v442 = (u64)(s32)At<u32>((void*)v441, 0x30);
                                    if (!((u32)v442 == 0)) {
                                        u64 v443 = At<u64>((void*)v441, 0x38);
                                        u64 t614 = (u64)(v442 << 6);
                                        bool l41 = 0x0;
                                        u64 l42 = v443;
                                        u64 l43 = t614;
                                        for (;;) {
                                            u32 v444 = At<u32>((void*)l42, 0x0);
                                            bool m1943;
                                            if (v444 == v438) {
                                                Fn_FireConnection(self, m1784, l42, (loc50 + 0x38), (loc50 + 0x0));
                                                m1943 = 0x0;
                                            } else {
                                                m1943 = l41;
                                            }
                                            u64 t615 = (u64)(l43 - 0x40ull);
                                            if (l43 != 0x40ull) {
                                                bool nl41 = m1943;
                                                u64 nl42 = (u64)((u64)l42 + 0x40);
                                                u64 nl43 = t615;
                                                l41 = nl41;
                                                l42 = nl42;
                                                l43 = nl43;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v445 = At<u64>(loc50, 0x40);
                                    u32 m1966;
                                    u32 t617 = __atomic_sub_fetch((u32*)((u8*)v445 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m1966 = t617;
                                    if (!((s32)m1966 > (s32)0x0u)) {
                                        u64 v446 = At<u64>(loc50, 0x40);
                                        u64 v447 = At<u64>((void*)v446, 0x0);
                                        u64 v448 = At<u64>((void*)v447, 0x8);
                                        ((void (*)(u64))v448)(v446);
                                    }
                                    m1984 = JUNK_S(4);
                                    m1985 = JUNK_S(5);
                                    m1986 = JUNK_S(6);
                                    m1987 = JUNK_S(7);
                                }
                                m2016 = m1984;
                                m2017 = m1985;
                                m2018 = m1986;
                                m2019 = m1987;
                            }
                            m2048 = m2016;
                            m2049 = m2017;
                            m2050 = m2018;
                            m2051 = m2019;
                        } else {
                            m2048 = m1903;
                            m2049 = m1904;
                            m2050 = m1905;
                            m2051 = m1906;
                        }
                        m2080 = m2048;
                        m2081 = m2049;
                        m2082 = m2050;
                        m2083 = m2051;
                    }
                    m2112 = m2080;
                    m2113 = m2081;
                    m2114 = m2082;
                    m2115 = m2083;
                }
                m2144 = m2112;
                m2145 = m2113;
                m2146 = m2114;
                m2147 = m2115;
            }
            m2176 = m2144;
            m2177 = m2145;
            m2178 = m2146;
            m2179 = m2147;
        }
        m2208 = m2176;
        m2209 = m2177;
        m2210 = m2178;
        m2211 = m2179;
    }
    u64 v449 = self->mUnk20;
    u64 v450 = At<u64>((void*)v449, 0xF0);
    u64 v451 = (u64)(s32)At<u32>((void*)v449, 0xE8);
    u64 m2236;
    u64 m2243;
    if ((u32)v451 == 0) {
        m2236 = v450;
        goto tail115;
    }
    {
        u64 t620 = (u64)(v451 << 2);
        u64 l44 = v450;
        u64 l45 = t620;
        for (;;) {
            u32 v452 = At<u32>((void*)l44, 0x0);
            if (v452 == 0xCDF88CA0u) {
                m2236 = l44;
                goto tail115;
            } else {
                u64 t621 = (u64)(l45 - 0x4ull);
                if (l45 != 0x4ull) {
                    u64 nl44 = (u64)((u64)l44 + 0x4);
                    u64 nl45 = t621;
                    l44 = nl44;
                    l45 = nl45;
                    continue;
                } else {
                    break;
                }
            }
        }
        m2243 = (u64)(u64)G_71013CE3C0;
        goto tail116;
    }
    tail115:;
    {
        u64 t622 = (u64)&((f32*)(v450))[v451];
        u64 m2239;
        if ((u8*)m2236 == (u8*)t622) {
            m2239 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v453 = At<u64>((void*)v449, 0xB0);
            u64 t623 = (u64)(m2236 - v450);
            u64 t624 = (u64)(v453 + t623);
            m2239 = t624;
        }
        m2243 = m2239;
    }
    tail116:;
    u32 v454 = At<u32>((void*)m2243, 0x0);
    if (!((u32)(v454 + 0x1u) == 0)) {
        u64 t625 = (u64)((u64)v454 & 0x1FFFFull);
        u64 t626 = (u64)&((Stride<16>*)(m1784))[t625];
        u64 t627 = (u64)((u8*)t626) + 0x570160ull;
        u64 v455 = At<u64>((void*)t627, 0x0);
        if (!(v455 == 0)) {
            u32 v456 = At<u32>((void*)v455, 0x18);
            if (!(v456 != v454)) {
                u32 v457 = (u32)At<u8>((void*)v455, 0x1C);
                u32 t628 = (u32)(v457 & 0x6u);
                if (!(t628 != 0x2u)) {
                    u64 v458 = At<u64>((void*)v455, 0x0);
                    u64 v459 = At<u64>((void*)v458, 0x10);
                    u64 r57 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v459)(v455, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2208, m2209, m2210, m2211);
                    if (!((u32)r57 != 0xCDF88CA0u)) {
                        u64 v460 = At<u64>((void*)v455, 0x0);
                        u64 v461 = At<u64>((void*)v460, 0x10);
                        u64 r58 = ((u64 (*)(u64))v461)(v455);
                        if (!((u32)r58 != 0xCDF88CA0u)) {
                            u64 v462 = self->mUnk30;
                            u64 v463 = (u64)(s32)At<u32>((void*)v455, 0xA8);
                            u32 v464 = At<u32>((void*)v462, 0x4C);
                            u64 v465 = At<u64>((void*)v455, 0xB0);
                            u64 t629 = (u64)&((f32*)(v465))[v463];
                            u64 m2255;
                            if ((s32)(u32)v463 < (s32)0x1u) {
                                m2255 = v465;
                            } else {
                                u64 t630 = (u64)(v463 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m2249;
                                u64 l46 = v465;
                                u64 l47 = t630;
                                u64 l48 = 0x0;
                                for (;;) {
                                    u64 t631 = (u64)(l47 >> 1);
                                    u64 t632 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l47 >> 1));
                                    u64 t633 = (u64)(l47 + t632);
                                    u64 t634 = (u64)&((f32*)(l46))[t631];
                                    u32 v466 = At<u32>((void*)t634, 0x0);
                                    u64 t635 = (u64)((v466 < v464) ? t633 : t631);
                                    u64 t636 = (u64)((v466 < v464) ? (u64)((u64)t634 + 0x4) : l46);
                                    if ((s64)t635 > (s64)0x0ull) {
                                        u64 nl46 = t636;
                                        u64 nl47 = t635;
                                        u64 nl48 = t631;
                                        l46 = nl46;
                                        l47 = nl47;
                                        l48 = nl48;
                                        continue;
                                    } else {
                                        m2249 = t636;
                                        break;
                                    }
                                }
                                m2255 = m2249;
                            }
                            if (!((u8*)t629 == (u8*)m2255)) {
                                u32 v467 = At<u32>((void*)m2255, 0x0);
                                if (v467 <= v464) {
                                    u64 v468 = At<u64>((void*)v455, 0xC0);
                                    if (!(v468 == 0)) {
                                        u64 t637 = (u64)(m2255 - v465);
                                        u64 t638 = (u64)&((u16*)(v468))[t637];
                                        u32 v469 = (u32)At<u8>((void*)t638, 0x5);
                                        if (!(v469 == 0)) {
                                            At<u32>(self, 0x5B0) = 0x0;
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
