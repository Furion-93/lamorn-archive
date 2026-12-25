// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100234DC8(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100234DC8");
u64 Fn_71002351C0(u64, u64, u32, f32, f32, f32, f32) __asm__("Fn_71002351C0");
u64 Fn_7100235ED0(void*, void*, u64, u64) __asm__("Fn_7100235ED0");
u64 Fn_Init234C80(u64, u64, u64, u64, f32) __asm__("_Z10Init234C80P9Obj234C80mf");
u64 Fn_Init234FF4(void*, void*, void*, u64) __asm__("_Z10Init234FF4P9Obj234FF4mPhS1_");

struct Obj2347F4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

u64 Init2347F4(Obj2347F4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002347F4
u64 Init2347F4(Obj2347F4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x420];
    u64 v0 = self->mUnk80;
    u64 m295;
    if (v0 == 0) {
        u64 v1 = self->mUnk48;  // cold
        if (v1 == 0) {  // cold
            m295 = v1;  // cold
            goto tail0;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x10);  // cold
            return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v3)(v1, (u8*)self + 0x40, 0x0, v3, a4, a5, a6, a7);  // cold
        }
    } else {
        u64 v4 = self->mUnk90;
        At<u32>(frame, 0x0) = 0x0;
        At<u8>(frame, 0x4) = 0x0;
        At<u32>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x390) = 0x0;
        At<u64>(frame, 0x398) = 0x0;
        At<void*>(frame, 0x3A0) = (frame + 0x10);
        u64 r1 = Fn_7100234DC8((frame + 0x0), v4, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 v5 = self->mUnk80;
        u64 m13;
        if (v5 == 0) {
            m13 = r1;
        } else {
            u64 v6 = self->mUnk30;
            u32 v7 = At<u32>((void*)v6, 0x1C);
            u64 m6;
            u64 l0 = v5;
            for (;;) {
                u64 v8 = At<u64>((void*)l0, 0x18);
                u64 v9 = At<u64>((void*)l0, 0x20);
                u64 v10 = At<u64>((void*)l0, 0x28);
                u64 t0 = (u64)(v8 + (u64)((s64)v10 >> 1));
                u64 m0;
                if ((((u32)v10 >> 0) & 1) == 0) {
                    m0 = v9;
                } else {
                    u64 v11 = At<u64>((void*)t0, 0x0);
                    u64 t1 = (u64)((u8*)v11) + v9;
                    u64 v12 = At<u64>((void*)t1, 0x0);
                    m0 = v12;
                }
                u64 v13 = At<u64>((void*)l0, 0x10);
                u64 r2 = ((u64 (*)(u64, void*, void*, u32))m0)(t0, a1, (frame + 0x0), (u64)v7);
                if (v13 != 0) {
                    l0 = v13;
                    continue;
                } else {
                    m6 = r2;
                    break;
                }
            }
            m13 = m6;
        }
        u64 v14 = (u64)(s32)At<u32>(frame, 0x0);
        u64 m261;
        u64 m247;
        if ((u32)v14 == 0) {
            m261 = JUNK_X(3);
            m247 = m13;
        } else {
            u64 t2 = (u64)(v14 << 6);
            u64 t3 = (u64)(t2 - (v14 << 3));
            u64 v15 = At<u64>(frame, 0x3A0);
            u64 l1 = v15;
            u64 l2 = t3;
            for (;;) {
                u64 v16 = At<u64>((void*)l1, 0x0);
                if (!(v16 == 0)) {
                    At<u32>((void*)v16, 0x0) = 0x0;
                    At<u32>((void*)v16, 0x8) = 0x0;
                    At<u32>((void*)v16, 0x410) = 0x0;
                }
                u64 t4 = (u64)(l2 - 0x38ull);
                if (l2 != 0x38ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x38);
                    u64 nl2 = t4;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u32 v17 = At<u32>(frame, 0x0);
            u64 m86;
            u64 m89;
            if ((s32)v17 < (s32)0x2u) {
                m86 = m13;
                m89 = 0x0;
            } else {
                u64 v18 = self->mUnk30;
                f32 v19 = At<f32>((void*)v18, 0xC);
                u64 v20 = At<u64>(frame, 0x3A0);
                f32 t5 = v19 * v19;
                u64 m74;
                u64 m77;
                f32 l3 = v19;
                u64 l4 = m13;
                u64 l5 = 0x0;
                u64 l6 = v20;
                u64 l7 = (u64)v17;
                u64 l8 = v20;
                for (;;) {
                    u64 t6 = (u64)(l8 + (u64)(s64)(s32)(u32)l7 * (u64)(s64)(s32)0x38u);
                    u64 m65;
                    u64 m69;
                    u64 m63;
                    u64 m66;
                    u64 m68;
                    if ((u64)((u64)l6 + 0x38) == t6) {
                        u64 t7 = (u64)(s32)(u32)l7;
                        m65 = t7;
                        m69 = l8;
                        m63 = l4;
                        m66 = l5;
                        m68 = l7;
                    } else {
                        u64 m57;
                        u64 m58;
                        u64 m53;
                        u64 m56;
                        f32 l9 = l3;
                        u64 l10 = l4;
                        u64 l11 = (u64)((u64)l6 + 0x38);
                        u64 l12 = l7;
                        u64 l13 = l8;
                        for (;;) {
                            u32 v21 = (u32)At<u8>((void*)l6, 0x34);
                            u32 v22 = (u32)At<u8>((void*)l11, 0x34);
                            u32 t8 = (u32)(v21 | v22);
                            u64 m47;
                            u64 m48;
                            u64 m43;
                            u64 m46;
                            if (t8 != 0) {
                                f32 v23 = At<f32>((void*)l11, 0x1C);
                                f32 v24 = At<f32>((void*)l6, 0x1C);
                                f32 t9 = __builtin_fabsf(v23 - v24);
                                u64 v25 = self->mUnk30;
                                f32 v26 = At<f32>((void*)v25, 0x8);
                                u64 m37;
                                u64 m38;
                                u64 m33;
                                u64 m36;
                                if (!(t9 <= v26)) {
                                    m37 = l12;
                                    m38 = l13;
                                    m33 = l10;
                                    m36 = (u64)v22;
                                } else {
                                    f32 t10 = v23 - v24;
                                    f32 v27 = At<f32>((void*)l11, 0x20);
                                    f32 t11 = t10 * t10;
                                    f32 v28 = At<f32>((void*)l6, 0x20);
                                    f32 t12 = v27 - v28;
                                    f32 v29 = At<f32>((void*)l11, 0x18);
                                    f32 v30 = At<f32>((void*)l6, 0x18);
                                    f32 t13 = v29 - v30;
                                    f32 t14 = __builtin_elementwise_fma(t13, t13, t11);
                                    f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                                    u64 m27;
                                    u64 m28;
                                    u64 m23;
                                    u64 m26;
                                    if (!(t15 <= t5)) {
                                        m27 = l12;
                                        m28 = l13;
                                        m23 = l10;
                                        m26 = (u64)v22;
                                    } else {
                                        f32 v31 = At<f32>((void*)v25, 0x10);
                                        u64 r3 = Fn_71002351C0(l6, l11, 0x1, v31, t12, t13, v30);
                                        u64 v32 = At<u64>(frame, 0x3A0);
                                        u32 v33 = At<u32>(frame, 0x0);
                                        m27 = (u64)v33;
                                        m28 = v32;
                                        m23 = r3;
                                        m26 = 0x0;
                                    }
                                    m37 = m27;
                                    m38 = m28;
                                    m33 = m23;
                                    m36 = m26;
                                }
                                m47 = m37;
                                m48 = m38;
                                m43 = m33;
                                m46 = m36;
                            } else {
                                m47 = l12;
                                m48 = l13;
                                m43 = l10;
                                m46 = (u64)v22;
                            }
                            u64 t16 = (u64)(m48 + (u64)(s64)(s32)(u32)m47 * (u64)(s64)(s32)0x38u);
                            if ((u8*)((u64)l11 + 0x38) != (u8*)t16) {
                                u64 nl10 = m43;
                                u64 nl11 = (u64)((u64)l11 + 0x38);
                                u64 nl12 = m47;
                                u64 nl13 = m48;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m57 = m47;
                                m58 = m48;
                                m53 = m43;
                                m56 = m46;
                                break;
                            }
                        }
                        u64 t17 = (u64)(s32)(u32)m57;
                        m65 = t17;
                        m69 = m58;
                        m63 = m53;
                        m66 = m56;
                        m68 = m57;
                    }
                    u64 t18 = (u64)(m69 + (u64)(s64)(s32)(u32)m65 * (u64)(s64)(s32)0x38u);
                    u64 t19 = (u64)(t18 - 0x38ull);
                    if ((u64)((u64)l6 + 0x38) != t19) {
                        u64 nl4 = m63;
                        u64 nl5 = m66;
                        u64 nl6 = (u64)((u64)l6 + 0x38);
                        u64 nl7 = m68;
                        u64 nl8 = m69;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m74 = m63;
                        m77 = m66;
                        break;
                    }
                }
                m86 = m74;
                m89 = m77;
            }
            u64 v34 = At<u64>(a1, 0x6F0268);
            u64 v35 = At<u64>((void*)v34, 0x20);
            u64 m100;
            u64 m103;
            u64 m104;
            if (v35 == 0) {
                m100 = m86;
                m103 = m89;
                m104 = v35;
            } else {
                u64 r4 = Fn_Init234FF4(self, a1, (frame + 0x0), v35);
                m100 = r4;
                m103 = 0x0;
                m104 = JUNK_X(3);
            }
            u64 v36 = At<u64>(a1, 0x6F0178);
            u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x60);
            u64 m197;
            u64 m185;
            u64 v38 = At<u64>((void*)v36, 0x68);
            u64 t20 = (u64)(v37 << 4);
            u8* e15 = (u8*)((u64)((u8*)v38 + (t20)));
            if ((u8*)v38 == e15) {
                m197 = m104;
                m185 = m100;
            } else {
                u64 t21 = (u64)&((Stride<16>*)(v38))[v37];
                u64 m178;
                u64 m167;
                u8* l14 = (u8*)(v38);
                for (;;) {
                    u64 v39 = At<u64>(l14, 0x0);
                    if (v39 == 0) {
                        goto tail1;
                    } else {
                        u64 v40 = At<u64>((void*)v39, 0x10);
                        if (v40 != 0) {
                            At<void*>(frame, 0x3B8) = (u8*)a1 + 0x570160;  // cold
                            u64 m153;  // cold
                            u64 l16 = m100;  // cold
                            u64 l17 = m103;  // cold
                            u64 l18 = (u64)l14;  // cold
                            u64 l19 = (u64)((u64)v39 + 0x10);  // cold
                            u64 l20 = v40;  // cold
                            for (;;) {  // cold
                                u64 t22 = (u64)((l20 != 0x0ull) ? (u64)((u64)l20 + 0x40) : l19);  // cold
                                u64 v41 = At<u64>((void*)t22, 0x0);  // cold
                                u64 m115;  // cold
                                u32 m114;  // cold
                                u64 m112;  // cold
                                u64 m113;  // cold
                                if (v41 == 0) {  // cold
                                    u64 m110;  // cold
                                    u32 m109;  // cold
                                    u64 m107;  // cold
                                    u64 m108;  // cold
                                    u64 l21 = l18;  // cold
                                    for (;;) {  // cold
                                        if ((u64)((u64)l21 + 0x10) == t21) {  // cold
                                            m110 = 0x0;  // cold
                                            m109 = 0x1;  // cold
                                            m107 = t21;  // cold
                                            m108 = l19;  // cold
                                            break;
                                        } else {
                                            u64 v42 = At<u64>((void*)l21, 0x10);  // cold
                                            if (v42 == 0) {  // cold
                                                l21 = (u64)((u64)l21 + 0x10);  // cold
                                                continue;
                                            } else {
                                                u64 v43 = At<u64>((void*)v42, 0x10);  // cold
                                                if (v43 == 0) {  // cold
                                                    l21 = (u64)((u64)l21 + 0x10);  // cold
                                                    continue;
                                                } else {
                                                    m110 = v43;  // cold
                                                    m109 = 0x0;  // cold
                                                    m107 = (u64)((u64)l21 + 0x10);  // cold
                                                    m108 = (u64)((u64)v42 + 0x10);  // cold
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m115 = m110;  // cold
                                    m114 = m109;  // cold
                                    m112 = m107;  // cold
                                    m113 = m108;  // cold
                                } else {
                                    m115 = v41;  // cold
                                    m114 = 0x0;  // cold
                                    m112 = l18;  // cold
                                    m113 = l19;  // cold
                                }
                                u64 v44 = At<u64>((void*)l20, 0x20);  // cold
                                u64 v45 = At<u64>((void*)v44, 0xF0);  // cold
                                u64 v46 = (u64)(s32)At<u32>((void*)v44, 0xE8);  // cold
                                u64 m117;  // cold
                                u64 m127;  // cold
                                u64 t23 = (u64)(v46 << 2);
                                u8* e23 = (u8*)((u64)((u8*)v45 + (t23)));
                                if ((u8*)v45 == e23) {  // cold
                                    m117 = v45;  // cold
                                    goto tail2;  // cold
                                } else {
                                    u8* l22 = (u8*)(v45);  // cold
                                    for (;;) {  // cold
                                        u32 v47 = At<u32>(l22, 0x0);  // cold
                                        if (v47 == 0x444959ADu) {  // cold
                                            m117 = (u64)l22;  // cold
                                            goto tail2;  // cold
                                        } else {
                                            u8* nl22 = l22 + 0x4;
                                            if (nl22 != e23) {  // cold
                                                l22 = nl22;  // cold
                                                continue;
                                            } else {
                                                goto tail3;  // cold
                                            }
                                        }
                                    }
                                }
                                tail2:;
                                {
                                    u64 t25 = (u64)&((f32*)(v45))[v46];  // cold
                                    if (m117 == t25) {  // cold
                                        goto tail3;  // cold
                                    }
                                    u64 v48 = At<u64>((void*)v44, 0xB0);  // cold
                                    u64 t26 = (u64)(m117 - v45);  // cold
                                    u64 t27 = (u64)(v48 + t26);  // cold
                                    m127 = t27;  // cold
                                    goto tail4;  // cold
                                }
                                tail3:;
                                {
                                    m127 = (u64)(u64)G_71013CE3C0;  // cold
                                    goto tail4;  // cold
                                }
                                tail4:;
                                u32 v49 = At<u32>((void*)m127, 0x0);  // cold
                                u64 m145;  // cold
                                if ((u32)(v49 + 0x1u) == 0) {  // cold
                                    goto tail5;  // cold
                                }
                                {
                                    u64 v50 = At<u64>(frame, 0x3B8);  // cold
                                    u64 t28 = (u64)((u64)v49 & 0x1FFFFull);  // cold
                                    u64 t29 = (u64)(t28 << 4);  // cold
                                    u64 t30 = (u64)((u8*)v50) + t29;  // cold
                                    u64 v51 = At<u64>((void*)t30, 0x0);  // cold
                                    if (v51 == 0) {  // cold
                                        goto tail5;  // cold
                                    }
                                    u32 v52 = At<u32>((void*)v51, 0x18);  // cold
                                    if (v52 != v49) {  // cold
                                        goto tail5;  // cold
                                    }
                                    u32 v53 = (u32)At<u8>((void*)v51, 0x1C);  // cold
                                    u32 t31 = (u32)(v53 & 0x6u);  // cold
                                    if (t31 != 0x2u) {  // cold
                                        goto tail5;  // cold
                                    }
                                    u64 v54 = At<u64>((void*)v51, 0x0);  // cold
                                    u64 v55 = At<u64>((void*)v54, 0x10);  // cold
                                    u32 r5 = ((u32 (*)(u64, u64, u64, u64, f32, f32, f32, f32))v55)(v51, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                                    if (r5 != 0x444959ADu) {  // cold
                                        goto tail5;  // cold
                                    }
                                    u64 v56 = At<u64>((void*)v51, 0x0);  // cold
                                    u64 v57 = At<u64>((void*)v56, 0x10);  // cold
                                    u64 r6 = ((u64 (*)(u64))v57)(v51);  // cold
                                    if ((u32)r6 != 0x444959ADu) {  // cold
                                        goto tail5;  // cold
                                    }
                                    u32 v58 = (u32)At<u8>((void*)v51, 0x1C);  // cold
                                    u32 t32 = (u32)(v58 & 0xF8u);  // cold
                                    if (t32 != 0xD8u) {  // cold
                                        goto tail5;  // cold
                                    }
                                    m145 = r6;  // cold
                                    goto tail11;  // cold
                                }
                                tail5:;
                                {
                                    u64 r7 = Fn_Init234FF4(self, a1, (frame + 0x0), v44);  // cold
                                    m145 = r7;  // cold
                                }
                                tail11:;
                                if (m114 == 0) {  // cold
                                    u64 nl16 = m145;  // cold
                                    u64 nl18 = m112;  // cold
                                    u64 nl19 = m113;  // cold
                                    u64 nl20 = m115;  // cold
                                    l16 = nl16;  // cold
                                    l18 = nl18;  // cold
                                    l19 = nl19;  // cold
                                    l20 = nl20;  // cold
                                    continue;
                                } else {
                                    m153 = m145;  // cold
                                    break;
                                }
                            }
                            m178 = JUNK_X(3);  // cold
                            m167 = m153;  // cold
                            break;
                        } else {
                            goto tail1;
                        }
                    }
                    tail1:;
                    {
                        u8* nl14 = l14 + 0x10;
                        if (nl14 != e15) {
                            l14 = nl14;
                            continue;
                        } else {
                            m178 = m104;
                            m167 = m100;
                            break;
                        }
                    }
                }
                m197 = m178;
                m185 = m167;
            }
            u64 v59 = self->mUnk30;
            u32 v60 = (u32)At<u8>((void*)v59, 0x20);
            u64 m204;
            u64 m208;
            if (v60 == 0) {
                u64 r8 = Fn_7100235ED0(self, (frame + 0x0), (JUNK_X(2)), m197);  // cold
                m204 = r8;  // cold
                m208 = JUNK_X(3);  // cold
            } else {
                m204 = m185;
                m208 = m197;
            }
            u32 v61 = At<u32>(frame, 0x0);
            u64 m239;
            u64 m233;
            if (v61 == 0) {
                m239 = m208;
                m233 = m204;
            } else {
                u64 v62 = At<u64>(frame, 0x3A0);
                u64 m224;
                u64 l24 = m204;
                u64 l25 = v62;
                u64 l26 = (u64)v61;
                u64 l27 = v62;
                for (;;) {
                    u64 v63 = At<u64>((void*)l25, 0x0);
                    u64 m218;
                    u64 m219;
                    u64 m215;
                    if (v63 == 0) {
                        m218 = l26;
                        m219 = l27;
                        m215 = l24;
                    } else {
                        u64 v64 = At<u64>((void*)v63, 0x420);
                        u64 v65 = (u64)(s32)At<u32>((void*)v63, 0x0);
                        u64 t34 = (u64)&((Stride<16>*)(v64))[v65];
                        u64 r9 = Fn_Init234C80(v64, t34, (JUNK_X(2)), (JUNK_X(3)), JUNK_S(0));
                        u64 v66 = At<u64>(frame, 0x3A0);
                        u32 v67 = At<u32>(frame, 0x0);
                        m218 = (u64)v67;
                        m219 = v66;
                        m215 = r9;
                    }
                    u64 t35 = (u64)(m219 + (u64)(s64)(s32)(u32)m218 * (u64)(s64)(s32)0x38u);
                    if ((u64)((u64)l25 + 0x38) != t35) {
                        u64 nl24 = m215;
                        u64 nl25 = (u64)((u64)l25 + 0x38);
                        u64 nl26 = m218;
                        u64 nl27 = m219;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    } else {
                        m224 = m215;
                        break;
                    }
                }
                m239 = JUNK_X(3);
                m233 = m224;
            }
            m261 = m239;
            m247 = m233;
        }
        u64 v68 = At<u64>(frame, 0x398);
        u64 m279;
        if (v68 != 0) {
            u64 v69 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v70 = At<u64>(G_710182C348, 0);  // cold
            u64 t36 = (u64)(v68 - v70);  // cold
            u64 t37 = (u64)(t36 >> 17);  // cold
            u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t39 = (u64)((u8*)v69) + t38;  // cold
            u64 v71 = At<u64>((void*)t39, 0x0);  // cold
            u64 v72 = At<u64>(G_710182C348, 0x20);  // cold
            u64 t40 = (u64)((v71 == 0x0ull) ? v72 : v71);  // cold
            u64 m268;  // cold
            if (t40 == 0) {  // cold
                m268 = t40;  // cold
            } else {
                u64 v73 = At<u64>((void*)t40, 0x0);  // cold
                u64 v74 = At<u64>((void*)v73, 0x30);  // cold
                u64 r10 = ((u64 (*)(u64, u64, u64, u64, f32, f32, f32, f32))v74)(t40, v68, JUNK_X(2), m261, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
                m268 = r10;  // cold
            }
            m279 = m268;  // cold
        } else {
            m279 = m247;
        }
        m295 = m279;
        goto tail0;
    }
    tail0:;
    {
        return m295;
    }
}
