// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

u64 Fn_7100B453FC(void*, u64) __asm__("Fn_7100B453FC");
u64 Fn_7100DBE57C(u64, u64, u64, u64) __asm__("Fn_7100DBE57C");
u64 Fn_AllocScratch(u64, u64) __asm__("_Z12AllocScratchm");
Floats4f Fn_PushEntryB4535C(u64, u64) __asm__("_Z15PushEntryB4535CP17EntryVectorDBE3D4P11EntryDBE3D4");
Floats4f Fn_ReserveEntriesDBE3D4(u64, u64, u64, u64) __asm__("_Z20ReserveEntriesDBE3D4P17EntryVectorDBE3D4m");

struct ObjB44C80 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x104];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u8 mPad138[0x10];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x268];
    u16 mUnk3B4;  // 0x3B4
    u8 mUnk3B6;  // 0x3B6
    u8 mUnk3B7;  // 0x3B7
};

u64 InitB44C80(ObjB44C80* self, u8* a1, f32 f0);

// 0x7100B44C80
u64 InitB44C80(ObjB44C80* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x8);
    u32 t0 = (u32)((u32)v1 + (u32)v0);
    u64 v2 = At<u64>(a1, 0x130);
    u32 v3 = (u32)self->mUnk0C;
    self->mUnk08 = t0;
    u64 m210;
    u64 m218;
    u64 m224;
    u64 m208;
    u64 m388;
    u64 m207;
    u64 m387;
    u64 m398;
    if (v3 != 0) {
        u64 v4 = self->mUnk128;
        m210 = v4;
        m218 = v0;
        m224 = v2;
        m208 = (u64)(u64)a1;
        m207 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 m143;
        u64 m149;
        u64 m133;
        u64 m181;
        u64 m132;
        u64 m180;
        u64 m191;
        if (t0 >= 0x21u) {
            self->mUnk0C = 0x1;
            u32 v5 = self->mUnk124;
            f32 m51;
            u64 m59;
            u64 m60;
            u64 m75;
            u64 m69;
            if (v5 >= t0) {
                m51 = f0;
                m59 = (u64)(u64)self;
                m60 = (u64)(u64)a1;
                m75 = v2;
                m69 = v0;
            } else {
                u64 v6 = self->mUnk118;
                u64 t1 = (u64)(s32)t0;
                u64 t2 = (u64)(t1 << 3);
                u64 v7 = At<u64>((void*)v6, 0x8);
                u64 v8 = At<u64>((void*)v6, 0x10);
                u64 t3 = (u64)&((u64*)(v8))[t1];
                u64 t4 = (u64)(t3 + 0x7ull);
                u64 m9;
                u64 m12;
                u64 m13;
                u64 m34;
                u64 m11;
                u64 m33;
                f32 m1;
                f32 m23;
                u64 m31;
                u64 m10;
                u64 m32;
                u64 m22;
                u64 m44;
                u64 m16;
                u64 m38;
                if (!(t4 > v7)) {
                    u64 v19 = At<u64>((void*)v6, 0x0);
                    m9 = v19;
                    m12 = v8;
                    m13 = t2;
                    m11 = (u64)t0;
                    m1 = f0;
                    m10 = (u64)(u64)a1;
                    m22 = v2;
                    m16 = v0;
                    goto tail2;
                }
                {
                    At<u64>(frame, 0x28) = (u64)t0;
                    At<u64>(frame, 0x30) = v2;
                    u64 t5 = (u64)(t2 + 0xFull);
                    At<u64>(frame, 0x38) = v0;
                    At<void*>(frame, 0x58) = a1;
                    At<u64>(frame, 0x20) = t2;
                    u64 m0;
                    if (t5 > v7) {
                        At<u64>((void*)v6, 0x8) = t5;
                        m0 = t5;
                    } else {
                        m0 = v7;
                    }
                    u64 r0 = Fn_AllocScratch(m0, 0x0);
                    if (!(r0 == 0)) {
                        u64 v13 = At<u64>((void*)v6, 0x0);
                        At<u64>((void*)r0, 0x0) = v13;
                        u64 v14 = At<u64>(frame, 0x58);
                        u64 v15 = At<u64>(frame, 0x30);
                        u64 v16 = At<u64>(frame, 0x38);
                        u64 v17 = At<u64>(frame, 0x28);
                        u64 v18 = At<u64>(frame, 0x20);
                        At<u64>((void*)v6, 0x0) = r0;
                        m9 = r0;
                        m12 = 0x8;
                        m13 = v18;
                        m11 = v17;
                        m1 = JUNK_S(0);
                        m10 = v14;
                        m22 = v15;
                        m16 = v16;
                        goto tail2;
                    }
                    u64 v9 = At<u64>(frame, 0x58);
                    u64 v10 = At<u64>(frame, 0x28);
                    u64 v11 = At<u64>(frame, 0x30);
                    u64 v12 = At<u64>(frame, 0x38);
                    m34 = 0x0;
                    m33 = v10;
                    m23 = JUNK_S(0);
                    m31 = r0;
                    m32 = v9;
                    m44 = v11;
                    m38 = v12;
                    goto tail3;
                }
                tail2:;
                {
                    u64 t6 = (u64)(m9 + m12);
                    u64 t7 = (u64)(m13 - m9);
                    u64 t8 = (u64)(t6 + 0x7ull);
                    u64 t9 = (u64)(t8 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t10 = (u64)(t7 + t9);
                    At<u64>((void*)v6, 0x10) = t10;
                    m34 = t9;
                    m33 = m11;
                    m23 = m1;
                    m31 = m9;
                    m32 = m10;
                    m44 = m22;
                    m38 = m16;
                }
                tail3:;
                u64 v20 = (u64)(s32)self->mUnk120;
                if (!((u32)v20 == 0)) {
                    u64 v21 = self->mUnk128;
                    u64 t11 = (u64)(v20 << 3);
                    u64 l0 = v21;
                    u64 l1 = t11;
                    u64 l2 = m34;
                    for (;;) {
                        u64 v22 = At<u64>((void*)l0, 0x0);
                        u64 t12 = (u64)(l1 - 0x8ull);
                        At<u64>((void*)l2, 0x0) = v22;
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t12;
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                self->mUnk128 = m34;
                self->mUnk124 = (u32)m33;
                m51 = m23;
                m59 = m31;
                m60 = m32;
                m75 = m44;
                m69 = m38;
            }
            u64 v23 = (u64)(s32)self->mUnk10;
            u64 m122;
            u64 m108;
            u64 m107;
            if ((u32)v23 == 0) {
                m122 = m75;
                m108 = m60;
                m107 = m59;
            } else {
                u64 t13 = (u64)(v23 << 3);
                u64 m97;
                u64 m92;
                u64 m91;
                f32 l3 = m51;
                u64 l4 = m59;
                u64 l5 = m60;
                u64 l6 = t13;
                u64 l7 = (u64)((u64)self + 0x18);
                u64 l8 = m75;
                u64 l9 = 0x0;
                for (;;) {
                    u32 v24 = self->mUnk120;
                    u32 v25 = self->mUnk124;
                    u32 m83;
                    u64 m82;
                    u64 m80;
                    u64 m81;
                    u64 m85;
                    u64 m86;
                    if ((s32)v24 >= (s32)v25) {
                        u32 t14 = (u32)(v25 << 1);
                        At<u64>(frame, 0x58) = l5;
                        u32 t15 = (u32)((v25 == 0x0u) ? 0x4u : t14);
                        At<u64>(frame, 0x30) = l8;
                        At<u64>(frame, 0x38) = l6;
                        u64 t16 = (u64)(s32)t15;
                        u64 r1 = Fn_7100B453FC((u8*)self + 0x118, t16);
                        u64 v26 = At<u64>(frame, 0x30);
                        u64 v27 = At<u64>(frame, 0x38);
                        u64 v28 = At<u64>(frame, 0x58);
                        u32 v29 = self->mUnk120;
                        m83 = v29;
                        m82 = v27;
                        m80 = r1;
                        m81 = v28;
                        m85 = v26;
                        m86 = 0x0;
                    } else {
                        m83 = v24;
                        m82 = l6;
                        m80 = l4;
                        m81 = l5;
                        m85 = l8;
                        m86 = l9;
                    }
                    u32 t17 = (u32)(m83 + 0x1u);
                    u64 v30 = self->mUnk128;
                    u64 t18 = (u64)(m82 - 0x8ull);
                    self->mUnk120 = t17;
                    u64 v31 = At<u64>((void*)l7, 0x0);
                    u64 t19 = (u64)&((u64*)(v30))[(u64)(s32)m83];
                    At<u64>((void*)t19, 0x0) = v31;
                    if (m82 != 0x8ull) {
                        u64 nl4 = m80;
                        u64 nl5 = m81;
                        u64 nl6 = t18;
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        u64 nl8 = m85;
                        u64 nl9 = m86;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m97 = m85;
                        m92 = m81;
                        m91 = m80;
                        break;
                    }
                }
                m122 = m97;
                m108 = m92;
                m107 = m91;
            }
            u64 v32 = self->mUnk128;
            self->mUnk130 = v32;
            u32 v33 = (u32)self->mUnk0C;
            if (v33 == 0) {
                m143 = m69;
                m149 = m122;
                m133 = m108;
                m132 = m107;
                goto tail1;
            } else {
                m210 = v32;
                m218 = m69;
                m224 = m122;
                m208 = m108;
                m207 = m107;
                goto tail0;
            }
        } else {
            m143 = v0;
            m149 = v2;
            m133 = (u64)(u64)a1;
            m132 = (u64)(u64)self;
            goto tail1;
        }
        tail1:;
        {
            if (!((((u32)m143 >> 31) & 1) != 0)) {
                if (!((u32)v1 == 0)) {
                    u32 v34 = self->mUnk10;
                    if ((s32)(u32)m143 <= (s32)v34) {
                        u64 t20 = (u64)((u64)(u64)self + (m143 << 3));
                        u64 t21 = (u64)(s32)v34;
                        u64 t22 = (u64)(t20 + 0x18ull);
                        if ((u32)m143 != (u32)t21) {
                            u64 t23 = (u64)(m143 << 3);
                            u64 t24 = (u64)(t23 - (t21 << 3));
                            u64 t25 = (u64)((u64)(u64)self + (t21 << 3));
                            u64 t26 = (u64)(t25 + 0x10ull);
                            u64 l10 = t26;
                            u64 l11 = t24;
                            for (;;) {
                                u64 v35 = At<u64>((void*)l10, 0x0);
                                u64 t27 = (u64)&((u64*)(l10))[v1];
                                At<u64>((void*)t27, 0x0) = v35;
                                if ((u64)((u64)l11 + 0x8) == 0) {
                                    break;
                                } else {
                                    u64 nl10 = (u64)((u64)l10 - 0x8);
                                    u64 nl11 = (u64)((u64)l11 + 0x8);
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                }
                            }
                        }
                        u64 t28 = (u64)(v1 << 3);
                        u64 l12 = t22;
                        u64 l13 = m149;
                        u64 l14 = t28;
                        for (;;) {
                            u64 v36 = At<u64>((void*)l13, 0x0);
                            u64 t29 = (u64)(l14 - 0x8ull);
                            At<u64>((void*)l12, 0x0) = v36;
                            if (l14 != 0x8ull) {
                                u64 nl12 = (u64)((u64)l12 + 0x8);
                                u64 nl13 = (u64)((u64)l13 + 0x8);
                                u64 nl14 = t29;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v37 = self->mUnk10;
                        u32 t30 = (u32)(v37 + (u32)v1);
                        self->mUnk10 = t30;
                    }
                }
            }
            m181 = m133;
            m180 = m132;
            m191 = m143;
        }
        m388 = m181;
        m387 = m180;
        m398 = m191;
        goto tail5;
    }
    tail0:;
    {
        u64 v38 = (u64)(s32)self->mUnk120;
        u64 t31 = (u64)&((u64*)(m210))[m218];
        u64 t32 = (u64)(v38 + v1);
        u64 v39 = (u64)(s32)self->mUnk124;
        u64 m363;
        u64 m377;
        u64 m361;
        u64 m360;
        u64 m371;
        if (t32 > v39) {
            At<u64>(frame, 0x30) = m224;
            u32 t33 = (u32)((u32)v39 << 1);
            u32 t34 = (u32)(((u32)v39 == 0x0u) ? 0x4u : t33);
            At<u64>(frame, 0x58) = m208;
            u64 t35 = (u64)(s32)t34;
            u64 l15 = t35;
            for (;;) {
                u64 t36 = (u64)(l15 << 1);
                if (l15 < t32) {
                    l15 = t36;
                    continue;
                } else {
                    break;
                }
            }
            u64 t37 = (u64)(l15 << 3);
            At<u64>(frame, 0x38) = l15;
            u64 m324;
            u64 m284;
            u64 m309;
            u64 m293;
            u64 m318;
            if (t37 == 0) {
                m284 = m207;
                m293 = m218;
                goto tail6;
            }
            {
                u64 v40 = self->mUnk118;
                u64 t38 = (u64)(t37 | 0x7ull);
                u64 v41 = At<u64>((void*)v40, 0x8);
                u64 v42 = At<u64>((void*)v40, 0x10);
                u64 t39 = (u64)(t38 + v42);
                u64 m236;
                u64 m251;
                u64 m275;
                u64 m260;
                u64 m245;
                u64 m269;
                if (t39 > v41) {
                    u64 t40 = (u64)(t37 | 0xFull);
                    u64 m227;
                    if (t40 > v41) {
                        At<u64>((void*)v40, 0x8) = t40;
                        m227 = t40;
                    } else {
                        m227 = v41;
                    }
                    u64 r2 = Fn_AllocScratch(m227, m208);
                    if (r2 == 0) {
                        m284 = r2;
                        m293 = v40;
                        goto tail6;
                    } else {
                        u64 v43 = At<u64>((void*)v40, 0x0);
                        At<u64>((void*)r2, 0x0) = v43;
                        At<u64>((void*)v40, 0x0) = r2;
                        m236 = r2;
                        m251 = 0x8;
                        m245 = v40;
                        goto tail7;
                    }
                } else {
                    u64 v44 = At<u64>((void*)v40, 0x0);
                    m236 = v44;
                    m251 = v42;
                    m245 = m218;
                    goto tail7;
                }
                tail7:;
                {
                    u64 t41 = (u64)(m236 + m251);
                    u64 t42 = (u64)(t37 - m236);
                    u64 t43 = (u64)(t41 + 0x7ull);
                    u64 t44 = (u64)(t43 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t45 = (u64)(t42 + t44);
                    At<u64>((void*)v40, 0x10) = t45;
                    m275 = t44;
                    m260 = m236;
                    m269 = m245;
                }
                m324 = m275;
                m309 = m260;
                m318 = m269;
                goto tail9;
            }
            tail6:;
            {
                m324 = 0x0;
                m309 = m284;
                m318 = m293;
            }
            tail9:;
            u64 v45 = self->mUnk128;
            u64 t46 = (u64)(t31 - v45);
            u64 t47 = (u64)((s64)t46 >> 3);
            u64 m327;
            if ((s64)t46 < (s64)0x1ull) {
                m327 = 0x0;
            } else {
                u64 t48 = (u64)(((s64)t47 > (s64)0x1ull) ? t47 : 0x0ull + 1);
                u64 t49 = (u64)(t48 << 3);
                u64 l16 = 0x0;
                for (;;) {
                    u64 v46 = self->mUnk128;
                    u64 t50 = (u64)((u8*)v46) + l16;
                    u64 v47 = At<u64>((void*)t50, 0x0);
                    u64 t51 = (u64)((u8*)m324) + l16;
                    At<u64>((void*)t51, 0x0) = v47;
                    if (t49 != (u64)((u64)l16 + 0x8)) {
                        l16 = (u64)((u64)l16 + 0x8);
                        continue;
                    } else {
                        break;
                    }
                }
                m327 = t48;
            }
            u64 m333;
            if ((u32)v1 == 0) {
                m333 = m327;
            } else {
                u64 v48 = At<u64>(frame, 0x30);
                u64 t52 = (u64)(m327 + v1);
                u64 t53 = (u64)&((u64*)(m324))[m327];
                u64 l17 = t53;
                u64 l18 = v1;
                u64 l19 = v48;
                for (;;) {
                    u64 v49 = At<u64>((void*)l19, 0x0);
                    u64 t54 = (u64)(l18 - 0x1ull);
                    At<u64>((void*)l17, 0x0) = v49;
                    if (l18 != 0x1ull) {
                        u64 nl17 = (u64)((u64)l17 + 0x8);
                        u64 nl18 = t54;
                        u64 nl19 = (u64)((u64)l19 + 0x8);
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
                m333 = t52;
            }
            u64 v50 = (u64)(s32)self->mUnk120;
            u64 m340;
            if (t47 < v50) {
                u64 t55 = (u64)&((u64*)(m324))[m333];
                u64 m338;
                u64 l20 = t55;
                u64 l21 = t47;
                for (;;) {
                    u64 v51 = self->mUnk128;
                    u64 t56 = (u64)&((u64*)(v51))[l21];
                    u64 v52 = At<u64>((void*)t56, 0x0);
                    At<u64>((void*)l20, 0x0) = v52;
                    u64 v53 = (u64)(s32)self->mUnk120;
                    if ((u64)((u64)l21 + 0x1) >= v53) {
                        m338 = v53;
                        break;
                    } else {
                        u64 nl20 = (u64)((u64)l20 + 0x8);
                        u64 nl21 = (u64)((u64)l21 + 0x1);
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    }
                }
                m340 = m338;
            } else {
                m340 = v50;
            }
            u64 v54 = At<u64>(frame, 0x38);
            self->mUnk128 = m324;
            self->mUnk124 = (u32)v54;
            u64 v55 = At<u64>(frame, 0x58);
            m363 = m340;
            m377 = m324;
            m361 = v55;
            m360 = m309;
            m371 = m318;
        } else {
            u64 t57 = (u64)(~m218);
            if ((s64)(u64)(t57 + v38) >= 0) {
                u64 t58 = (u64)&((u64*)(m210))[v1];
                u64 t59 = (u64)(t58 - 0x8ull);
                u64 l22 = v38;
                for (;;) {
                    u64 v56 = self->mUnk128;
                    u64 t60 = (u64)&((u64*)(v56))[l22];
                    u64 v57 = At<u64>((void*)t60, -0x8);
                    u64 t61 = (u64)&((u64*)(t59))[l22];
                    At<u64>((void*)t61, 0x0) = v57;
                    if (m218 == (u64)((u64)l22 - 0x1)) {
                        break;
                    } else {
                        l22 = (u64)((u64)l22 - 0x1);
                        continue;
                    }
                }
            }
            if (!((u32)v1 == 0)) {
                u64 l23 = t31;
                u64 l24 = m224;
                u64 l25 = v1;
                for (;;) {
                    u64 v58 = At<u64>((void*)l24, 0x0);
                    u64 t62 = (u64)(l25 - 0x1ull);
                    At<u64>((void*)l23, 0x0) = v58;
                    if (l25 != 0x1ull) {
                        u64 nl23 = (u64)((u64)l23 + 0x8);
                        u64 nl24 = (u64)((u64)l24 + 0x8);
                        u64 nl25 = t62;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v59 = self->mUnk120;
            u64 v60 = self->mUnk128;
            m363 = (u64)v59;
            m377 = v60;
            m361 = m208;
            m360 = m207;
            m371 = m218;
        }
        u32 t63 = (u32)((u32)m363 + (u32)v1);
        self->mUnk130 = m377;
        self->mUnk120 = t63;
        m388 = m361;
        m387 = m360;
        m398 = m371;
    }
    tail5:;
    u32 v61 = self->mUnk148;
    u64 m589;
    u64 m588;
    if ((s32)v61 < (s32)0x1u) {
        m589 = m388;
        m588 = m387;
    } else {
        u64 m561;
        u64 m560;
        u64 l26 = m387;
        u64 l27 = m388;
        u64 l28 = 0x130;
        u64 l29 = 0x0;
        u64 l30 = (u64)((u64)self + 0x150);
        u64 l31 = m398;
        u64 l32 = (u64)((u64)m388 + 0x150);
        for (;;) {
            u64 t64 = (u64)(l29 * l28);
            u64 t65 = (u64)(l30 + t64);
            u64 t66 = (u64)(l32 + t64);
            u64 v62 = (u64)(s32)At<u32>((void*)t65, 0x0);
            u64 v63 = (u64)(s32)At<u32>((void*)t66, 0x0);
            u32 v64 = (u32)At<u8>((void*)t65, 0x4);
            u64 v65 = At<u64>((void*)t66, 0x128);
            u64 t67 = (u64)(t65 + 0x128ull);
            u64 t68 = (u64)(v63 + v62);
            At<u32>((void*)t65, 0x0) = (u32)t68;
            u32 m432;
            u64 m427;
            u64 m440;
            u64 m434;
            u64 m435;
            u64 m428;
            u64 m429;
            u64 m430;
            u64 m433;
            u64 m438;
            f32 m422;
            f32 m423;
            f32 m424;
            f32 m425;
            u64 m426;
            u64 m437;
            if (((u32)t68 >= 0x9u) ? v64 == 0x0u : 0) {
                At<u64>(frame, 0x30) = v65;
                At<u64>(frame, 0x38) = l32;
                At<u64>(frame, 0x8) = l30;
                u64 t69 = (u64)(l30 + l29 * 0x130ull);
                At<u64>(frame, 0x20) = l29;
                u64 t70 = (u64)(t69 + 0x110ull);
                At<u64>(frame, 0x58) = l27;
                At<u64>(frame, 0x28) = v63;
                At<u64>(frame, 0x10) = t67;
                At<u64>(frame, 0x18) = v62;
                At<u8>((void*)t65, 0x4) = 0x1;
                Floats4f r3 = Fn_ReserveEntriesDBE3D4(t70, t68, v63, v65);
                u64 xj3_0 = JUNK_X(0);
                u64 v66 = (u64)(s32)At<u32>((void*)t69, 0x8);
                f32 m413;
                f32 m414;
                f32 m415;
                f32 m416;
                u64 m417;
                u64 m420;
                if ((u32)v66 == 0) {
                    m413 = r3.f0;
                    m414 = r3.f1;
                    m415 = r3.f2;
                    m416 = r3.f3;
                    m417 = xj3_0;
                    m420 = l31;
                } else {
                    u64 t71 = (u64)(t69 + 0x10ull);
                    u64 t72 = (u64)(v66 << 5);
                    f32 m406;
                    f32 m407;
                    f32 m408;
                    f32 m409;
                    u64 m410;
                    u64 m412;
                    u64 l33 = t71;
                    u64 l34 = t72;
                    for (;;) {
                        Floats4f r4 = Fn_PushEntryB4535C(t70, l33);
                        u64 xj4_0 = JUNK_X(0);
                        u64 t73 = (u64)(l34 - 0x20ull);
                        if (l34 != 0x20ull) {
                            u64 nl33 = (u64)((u64)l33 + 0x20);
                            u64 nl34 = t73;
                            l33 = nl33;
                            l34 = nl34;
                            continue;
                        } else {
                            m406 = r4.f0;
                            m407 = r4.f1;
                            m408 = r4.f2;
                            m409 = r4.f3;
                            m410 = xj4_0;
                            m412 = t73;
                            break;
                        }
                    }
                    m413 = m406;
                    m414 = m407;
                    m415 = m408;
                    m416 = m409;
                    m417 = m410;
                    m420 = m412;
                }
                u64 v67 = At<u64>(frame, 0x18);
                u64 v68 = At<u64>(frame, 0x20);
                u64 v69 = At<u64>(frame, 0x8);
                u64 v70 = At<u64>(frame, 0x10);
                u32 v71 = (u32)At<u8>((void*)t65, 0x4);
                u64 t74 = (u64)(v69 + v68 * 0x130ull);
                u64 v72 = At<u64>(frame, 0x58);
                u64 v73 = At<u64>(frame, 0x28);
                u64 v74 = At<u64>(frame, 0x30);
                u64 v75 = At<u64>(frame, 0x38);
                u64 v76 = At<u64>((void*)t74, 0x120);
                At<u64>((void*)v70, 0x0) = v76;
                m432 = v71;
                m427 = v72;
                m440 = v75;
                m434 = v68;
                m435 = v69;
                m428 = 0x130;
                m429 = v70;
                m430 = v67;
                m433 = v73;
                m438 = v74;
                m422 = m413;
                m423 = m414;
                m424 = m415;
                m425 = m416;
                m426 = m417;
                m437 = m420;
            } else {
                m432 = v64;
                m427 = l27;
                m440 = l32;
                m434 = l29;
                m435 = l30;
                m428 = l28;
                m429 = t67;
                m430 = v62;
                m433 = v63;
                m438 = v65;
                m422 = JUNK_S(0);
                m423 = JUNK_S(1);
                m424 = JUNK_S(2);
                m425 = JUNK_S(3);
                m426 = l26;
                m437 = l31;
            }
            u64 m548;
            u64 m537;
            u64 m538;
            u64 m539;
            u64 m550;
            u64 m555;
            if (m432 != 0) {
                At<u64>(frame, 0x58) = m427;
                u64 t75 = (u64)(m435 + m434 * 0x130ull);
                u64 v77 = At<u64>((void*)t75, 0x120);
                u64 t76 = (u64)(t75 + 0x110ull);
                u64 t77 = (u64)(v77 + (m430 << 5));
                u64 r5 = Fn_7100DBE57C(t76, t77, m433, m438);
                u64 v78 = At<u64>(frame, 0x58);
                u64 v79 = At<u64>((void*)t75, 0x120);
                At<u64>((void*)m429, 0x0) = v79;
                m548 = m434;
                m537 = r5;
                m538 = v78;
                m539 = m428;
                m550 = m440;
                m555 = m440;
            } else {
                u64 m528;
                u64 m517;
                u64 m518;
                u64 m519;
                u64 m532;
                if ((((u32)m430 >> 31) & 1) != 0) {
                    m528 = m434;
                    m517 = m426;
                    m518 = m427;
                    m519 = m428;
                    m532 = m440;
                } else {
                    u64 t78 = (u64)(m435 + m434 * m428);
                    u64 t79 = (u64)(t78 + 0x8ull);
                    u32 v80 = At<u32>((void*)t79, 0x0);
                    u64 m508;
                    u64 m497;
                    u64 m498;
                    u64 m499;
                    u64 m512;
                    if (((u32)m433 != 0x0u) ? (s32)(u32)m430 <= (s32)v80 : 0) {
                        u64 t80 = (u64)(t78 + 0x10ull);
                        u64 t81 = (u64)(s32)v80;
                        u64 t82 = (u64)(t80 + (m430 << 5));
                        u64 m484;
                        u64 m481;
                        u64 m477;
                        u64 m485;
                        u64 m482;
                        u64 m474;
                        u64 m475;
                        u64 m476;
                        u64 m486;
                        if ((u32)m430 != (u32)t81) {
                            u64 t83 = (u64)(t80 + (t81 << 5));
                            u64 m467;
                            u64 m465;
                            u64 m468;
                            u64 m466;
                            u64 m462;
                            u64 m463;
                            u64 m469;
                            f32 l35 = m422;
                            u64 l36 = m426;
                            u64 l37 = m427;
                            u64 l38 = t82;
                            u64 l39 = m433;
                            u64 l40 = m434;
                            u64 l41 = t83;
                            u64 l42 = m438;
                            u64 l43 = t79;
                            u64 l44 = m440;
                            for (;;) {
                                At<u64>(frame, 0x18) = l43;
                                At<u64>(frame, 0x20) = l40;
                                u64 v81 = At<u64>((void*)l41, -0x18);
                                At<u64>(frame, 0x38) = l44;
                                u64 t84 = (u64)(l41 + (l39 << 5));
                                u64 v82 = At<u64>((void*)l41, -0x20);
                                At<u64>(frame, 0x58) = l37;
                                At<u64>(frame, 0x30) = l42;
                                At<u64>(frame, 0x28) = l39;
                                At<u64>((void*)t84, -0x20) = v82;
                                At<u64>((void*)t84, -0x18) = v81;
                                __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v83 = At<u32>((void*)l41, -0x8);
                                u64 v84 = At<u64>((void*)l41, -0x18);
                                u64 v85 = At<u64>((void*)l41, -0x10);
                                At<u32>((void*)t84, -0x8) = v83;
                                At<u64>((void*)t84, -0x10) = v85;
                                u32 m443;
                                u32 t90 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m443 = t90;
                                u64 m449;
                                if ((s32)m443 <= (s32)0x0u) {
                                    u64 v86 = At<u64>((void*)l41, -0x18);
                                    u64 v87 = At<u64>((void*)v86, 0x0);
                                    u64 v88 = At<u64>((void*)v87, 0x8);
                                    u64 r6 = ((u64 (*)(u64, u64, u64, u64))v88)(v86, l37, l39, l42);
                                    m449 = r6;
                                } else {
                                    m449 = l36;
                                }
                                u64 v89 = At<u64>(frame, 0x58);
                                u64 v90 = At<u64>(frame, 0x28);
                                u64 v91 = At<u64>(frame, 0x30);
                                u64 v92 = At<u64>(frame, 0x18);
                                u64 v93 = At<u64>(frame, 0x20);
                                u64 v94 = At<u64>(frame, 0x38);
                                if ((u64)((u64)l41 - 0x20) == l38) {
                                    m467 = v91;
                                    m465 = v90;
                                    m468 = v92;
                                    m466 = v93;
                                    m462 = m449;
                                    m463 = v89;
                                    m469 = v94;
                                    break;
                                } else {
                                    u64 nl36 = m449;
                                    u64 nl37 = v89;
                                    u64 nl39 = v90;
                                    u64 nl40 = v93;
                                    u64 nl41 = (u64)((u64)l41 - 0x20);
                                    u64 nl42 = v91;
                                    u64 nl43 = v92;
                                    u64 nl44 = v94;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l39 = nl39;
                                    l40 = nl40;
                                    l41 = nl41;
                                    l42 = nl42;
                                    l43 = nl43;
                                    l44 = nl44;
                                    continue;
                                }
                            }
                            m484 = m467;
                            m481 = m465;
                            m477 = l38;
                            m485 = m468;
                            m482 = m466;
                            m474 = m462;
                            m475 = m463;
                            m476 = 0x130;
                            m486 = m469;
                        } else {
                            m484 = m438;
                            m481 = m433;
                            m477 = t82;
                            m485 = t79;
                            m482 = m434;
                            m474 = m426;
                            m475 = m427;
                            m476 = m428;
                            m486 = m440;
                        }
                        u64 t93 = (u64)(m484 + (m481 << 5));
                        u64 l45 = 0x0;
                        u64 l46 = m484;
                        for (;;) {
                            u64 v95 = At<u64>((void*)l46, 0x0);
                            u64 t94 = (u64)(m477 + (l45 << 5));
                            At<u64>((void*)t94, 0x0) = v95;
                            u64 v96 = At<u64>((void*)l46, 0x8);
                            At<u64>((void*)t94, 0x8) = v96;
                            __atomic_add_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v97 = At<u64>((void*)l46, 0x10);
                            u32 v98 = At<u32>((void*)l46, 0x18);
                            At<u32>((void*)t94, 0x18) = v98;
                            At<u64>((void*)t94, 0x10) = v97;
                            if ((u8*)((u64)l46 + 0x20) != (u8*)t93) {
                                u64 nl45 = (u64)((u64)l45 + 0x1);
                                u64 nl46 = (u64)((u64)l46 + 0x20);
                                l45 = nl45;
                                l46 = nl46;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v99 = At<u32>((void*)m485, 0x0);
                        u32 t99 = (u32)(v99 + (u32)m481);
                        At<u32>((void*)m485, 0x0) = t99;
                        m508 = m482;
                        m497 = m474;
                        m498 = m475;
                        m499 = m476;
                        m512 = m486;
                    } else {
                        m508 = m434;
                        m497 = m426;
                        m498 = m427;
                        m499 = m428;
                        m512 = m440;
                    }
                    m528 = m508;
                    m517 = m497;
                    m518 = m498;
                    m519 = m499;
                    m532 = m512;
                }
                m548 = m528;
                m537 = m517;
                m538 = m518;
                m539 = m519;
                m550 = m437;
                m555 = m532;
            }
            u64 v100 = (u64)(s32)self->mUnk148;
            if ((s64)(u64)((u64)m548 + 0x1) < (s64)v100) {
                u64 nl26 = m537;
                u64 nl27 = m538;
                u64 nl28 = m539;
                u64 nl29 = (u64)((u64)m548 + 0x1);
                u64 nl30 = m435;
                u64 nl31 = m550;
                u64 nl32 = m555;
                l26 = nl26;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                continue;
            } else {
                m561 = m538;
                m560 = m537;
                break;
            }
        }
        m589 = m561;
        m588 = m560;
    }
    if (!((u8*)self == (u8*)m589)) {
        u32 v101 = (u32)At<u8>((void*)m589, 0x3B7);
        u32 m613;
        if (!(v101 != 0)) {
            m613 = v101;
            goto tail10;
        }
        {
            u32 v102 = (u32)At<u8>((void*)m589, 0x3B6);
            u32 v103 = (u32)At<u16>((void*)m589, 0x3B4);
            self->mUnk3B4 = (u16)v103;
            u32 v104 = (u32)self->mUnk3B7;
            self->mUnk3B6 = (u8)v102;
            if (!(v104 != 0)) {
                m613 = 0x1;
                goto tail10;
            }
            goto tail11;
        }
        tail10:;
        {
            self->mUnk3B7 = (u8)m613;
        }
        tail11:;
    }
    return m588;
}
