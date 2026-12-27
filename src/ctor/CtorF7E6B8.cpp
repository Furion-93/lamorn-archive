// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

Pair2 Fn_710050F2D4(void*, u64) __asm__("Fn_710050F2D4");
Pair2 Fn_7100510D50(void*, u64, u64) __asm__("Fn_7100510D50");
u64 Fn_7100F7F15C(void*, void*) __asm__("Fn_7100F7F15C");
u64 Fn_StateMachine582DA0_SetState(void*, void*, void*) __asm__("_ZN18StateMachine582DA08SetStateEPvPK13StateId582DA0");

struct ObjF7E6B8 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x20];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x38];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x30];
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x10];
 u32 mUnkD8;  // 0xD8
 u32 mUnkDC;  // 0xDC
 u8 mPadE0[0x18];
 u64 mUnkF8;  // 0xF8
 u32 mUnk100;  // 0x100
 u8 mPad104[0x270];
 f32 mUnk374;  // 0x374
 u8 mUnk378;  // 0x378
 u8 mPad379[0xD3];
 f32 mUnk44C;  // 0x44C
 u8 mUnk450;  // 0x450
 u8 mPad451[0x3];
 u32 mUnk454;  // 0x454
 u8 mUnk458;  // 0x458
 u8 mPad459[0x3];
 f32 mUnk45C;  // 0x45C
 u8 mUnk460;  // 0x460
 u8 mPad461[0x6F];
 u64 mUnk4D0;  // 0x4D0
 u8 mPad4D8[0x28];
 u32 mUnk500;  // 0x500
 u32 mUnk504;  // 0x504
 u8 mPad508[0xC];
 u8 mUnk514;  // 0x514
 u8 mPad515[0x3];
 u32 mUnk518;  // 0x518
 u32 mUnk51C;  // 0x51C
 u8 mPad520[0xC];
 u8 mUnk52C;  // 0x52C
 u8 mPad52D[0x3];
 u32 mUnk530;  // 0x530
 u32 mUnk534;  // 0x534
 u8 mPad538[0xC];
 u8 mUnk544;  // 0x544
 u8 mPad545[0xA];
 u8 mUnk54F;  // 0x54F
};

u64 InitF7E6B8(ObjF7E6B8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F7E6B8
u64 InitF7E6B8(ObjF7E6B8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    u64 m770;
    if ((s32)v0 > (s32)0x41434D4Fu) {
        void* m464;
        if ((s32)v0 <= (s32)0x49435455u) {
            switch (v0) {
                case 0x49434D50: {  // 'ICMP'  // cold
                    u32 v3 = (u32)self->mUnk1C;  // cold
                    u32 t6 = (u32)(v3 & 0xFFFFFFF7u);  // cold
                    u32 t7 = (u32)(v3 & 0xF8u);  // cold
                    self->mUnk1C = (u8)t6;  // cold
                    u64 v4 = self->mUnk20;  // cold
                    if (!((u8*)v4 != (u8*)self)) {  // cold
                        u32 t8 = (u32)(v3 & 0xFFFFFFE7u);  // cold
                        self->mUnk1C = (u8)t8;  // cold
                    }  // cold
                    if (t7 != 0xD8u) {  // cold
                        m770 = (u64)(u64)self;  // cold
                        goto tail0;  // cold
                    } else {  // cold
                        m464 = self;  // cold
                        goto tail1;  // cold
                    }  // cold
                }  // cold
                case 0x41434D50: {  // 'ACMP'
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    u64 v2 = self->mUnk20;
                    u32 t1 = (u32)(v1 | 0x8u);
                    self->mUnk1C = (u8)t1;
                    u32 m0;
                    if ((u8*)v2 != (u8*)self) {
                        m0 = t1;
                    } else {
                        u32 t2 = (u32)(v1 | 0x18u);
                        self->mUnk1C = (u8)t2;
                        m0 = t2;
                    }
                    u32 t3 = (u32)(m0 & 0xF8u);
                    u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
                    u32 t5 = (u32)((t3 == 0xD8u) ? 1 : 0);
                    if (t4 == t5) {
                        m770 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        m464 = self;
                        goto tail1;
                    }
                }
                case 0x41435456: {  // 'ACTV'  // cold
                    m464 = self;  // cold
                    goto tail1;  // cold
                }  // cold
                default: {  // cold
                    m770 = (u64)(u64)self;  // cold
                    goto tail0;  // cold
                }  // cold
            }
        } else {
            if ((s32)v0 > (s32)0x777E430Eu) {
                u64 m146;
                if (v0 == 0x777E430Fu) {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t9 = (u32)(v5 & 0xF8u);
                    u64 m121;
                    if (t9 != 0xD8u) {
                        m121 = (u64)(u64)self;
                    } else {
                        u64 v6 = At<u64>(a2, 0x48);
                        u32 v7 = At<u32>((void*)v6, 0x8);
                        u32 t10 = (u32)(v7 - 0x1u);
                        u64 m99;
                        if (t10 > 0x3u) {
                            m99 = (u64)(u64)self;
                        } else {
                            self->mUnk454 = v7;
                            self->mUnk458 = 0x1;
                            u32 v8 = (u32)self->mUnk54F;
                            u64 m77;
                            if (v8 == 0) {
                                m77 = (u64)(u64)self;
                            } else {
                                u32 v9 = self->mUnkD8;
                                u64 m34;
                                if ((u32)(v9 + 0x1u) == 0) {
                                    goto tail6;
                                }
                                {
                                 u64 t11 = (u32)v9 & 0x1FFFFu;
                                 u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                                 u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                                 u64 v10 = At<u64>((void*)t13, 0x0);
                                 if (v10 == 0) {
                                  goto tail6;
                                 }
                                 u32 v11 = At<u32>((void*)v10, 0x18);
                                 if (v11 != v9) {
                                  goto tail6;
                                 }
                                 u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                 u32 t14 = (u32)(v12 & 0x6u);
                                 if (t14 != 0x2u) {
                                  goto tail6;
                                 }
                                 u64 v13 = At<u64>((void*)v10, 0x0);
                                 u64 v14 = At<u64>((void*)v13, 0x10);
                                 u64 r0 = ((u64 (*)(u64))v14)(v10);
                                 if ((u32)r0 != 0x2C9D30Bu) {
                                  goto tail6;
                                 }
                                 m34 = v10;
                                 goto tail8;
                                }
                                tail6:;
                                {
                                 m34 = 0x0;
                                }
                                tail8:;
                                u64 v15 = (u64)(s32)self->mUnk100;
                                u64 t15 = (u64)(v15 << 4);
                                u64 v16 = self->mUnkF8;
                                u64 t16 = (u64)((u8*)v16) + t15;
                                u64 v17 = At<u64>((void*)t16, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x60);
                                f32 r1 = ((f32 (*)(u64, void*))v19)(v17, a1);
                                u64 v20 = (u64)(s32)self->mUnk100;
                                u64 t17 = (u64)(v20 << 4);
                                u64 v21 = self->mUnkF8;
                                u64 t18 = (u64)((u8*)v21) + t17;
                                u64 v22 = At<u64>((void*)t18, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x188);
                                u64 r2 = ((u64 (*)(u64))v24)(v22);
                                f32 v25 = At<f32>((void*)r2, 0x64);
                                u32 v26 = (u32)At<u8>((void*)r2, 0x75);
                                f32 t19 = v25 + 1.0f;
                                f32 t20 = (v26 == 0x0u) ? 1.0f : t19;
                                f32 v27 = At<f32>((void*)m34, 0xFC);
                                f32 t21 = r1 * t20;
                                u32 v28 = (u32)At<u8>((void*)m34, 0x100);
                                u64 m63;
                                if (v28 == 0) {
                                    goto tail9;
                                }
                                {
                                 if (!(v27 == t21)) {
                                  goto tail9;
                                 }
                                 m63 = r2;
                                 goto tail10;
                                }
                                tail9:;
                                {
                                 At<f32>((void*)m34, 0xFC) = t21;
                                 At<u8>((void*)m34, 0x100) = 0x1;
                                 u64 v29 = (u64)(s32)At<u32>((void*)m34, 0x1A0);
                                 u64 m54;
                                 if ((u32)v29 == 0) {
                                  m54 = r2;
                                 } else {
                                  u64 v30 = At<u64>((void*)m34, 0x1A8);
                                  u64 t22 = (u64)(v30 + (v29 << 5));
                                  u64 m48;
                                  f32 l0 = t21;
                                  f32 l1 = v27;
                                  u64 l2 = v30;
                                  for (;;) {
                                   u64 v31 = At<u64>((void*)l2, 0x0);
                                   u64 v32 = At<u64>((void*)l2, 0x8);
                                   u64 v33 = At<u64>((void*)l2, 0x10);
                                   u64 t23 = (u64)(v31 + (u64)((s64)v33 >> 1));
                                   u64 m42;
                                   if ((((u32)v33 >> 0) & 1) == 0) {
                                    m42 = v32;
                                   } else {
                                    u64 v34 = At<u64>((void*)t23, 0x0);
                                    u64 t24 = (u64)((u8*)v34) + v32;
                                    u64 v35 = At<u64>((void*)t24, 0x0);
                                    m42 = v35;
                                   }
                                   Floats2f r3 = ((Floats2f (*)(u64, void*, void*, f32, f32))m42)(t23, a1, (u8*)m34 + 0xFC, l0, l1);
                                   u64 xj3_0 = JUNK_X(0);
                                   if ((u8*)((u64)l2 + 0x20) == (u8*)t22) {
                                    m48 = xj3_0;
                                    break;
                                   } else {
                                    f32 nl0 = r3.f0;
                                    f32 nl1 = r3.f1;
                                    u64 nl2 = (u64)((u64)l2 + 0x20);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                   }
                                  }
                                  m54 = m48;
                                 }
                                 m63 = m54;
                                }
                                tail10:;
                                m77 = m63;
                            }
                            m99 = m77;
                        }
                        m121 = m99;
                    }
                    m146 = m121;
                } else {
                    void* m134;
                    if (v0 != 0x7FB60BF1u) {
                        m134 = self;
                    } else {
                        u32 v36 = (u32)self->mUnk1C;
                        u32 t25 = (u32)(v36 & 0xF8u);
                        if (!(t25 != 0xD8u)) {
                            self->mUnk378 = 0x0;
                        }
                        m134 = self;
                    }
                    m146 = (u64)(u64)m134;
                }
                m770 = m146;
                goto tail0;
            } else {
                if (v0 == 0x49435456u) {
                    m464 = self;
                    goto tail1;
                } else {
                    if (v0 != 0x5844454Cu) {
                        m770 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v37 = self->mUnk48;
                        u64 m168;
                        if (v37 == 0) {
                            m168 = (u64)(u64)a1;
                        } else {
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            Pair2 p4 = ((Pair2 (*)(u64, void*))v39)(v37, (u8*)self + 0x40);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            m168 = y4;
                        }
                        u64 v40 = self->mUnk88;
                        self->mUnk48 = 0x0;
                        u64 m185;
                        u64 m186;
                        if (v40 == 0) {
                            m185 = v40;
                            m186 = m168;
                        } else {
                            u64 v41 = At<u64>((void*)v40, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x8);
                            Pair2 p5 = ((Pair2 (*)(u64, void*))v42)(v40, (u8*)self + 0x80);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m185 = r5;
                            m186 = y5;
                        }
                        u32 v43 = self->mUnkDC;
                        self->mUnk88 = 0x0;
                        u64 m274;
                        u64 m275;
                        if ((u32)(v43 + 0x1u) == 0) {
                            m274 = m185;
                            m275 = m186;
                        } else {
                            u64 t26 = (u32)v43 & 0x1FFFFu;
                            u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
                            u64 t28 = (u64)((u8*)t27) + 0x570160ull;
                            u64 v44 = At<u64>((void*)t28, 0x0);
                            u64 m255;
                            u64 m256;
                            if (v44 == 0) {
                                m255 = m185;
                                m256 = m186;
                            } else {
                                u32 v45 = At<u32>((void*)v44, 0x18);
                                u64 m236;
                                u64 m237;
                                if (v45 != v43) {
                                    m236 = m185;
                                    m237 = m186;
                                } else {
                                    u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                    u32 t29 = (u32)(v46 & 0x6u);
                                    u64 m217;
                                    u64 m218;
                                    if (t29 != 0x2u) {
                                        m217 = m185;
                                        m218 = m186;
                                    } else {
                                        u64 v47 = At<u64>((void*)v44, 0x0);
                                        u64 v48 = At<u64>((void*)v47, 0x10);
                                        Pair2 p6 = ((Pair2 (*)(u64))v48)(v44);
                                        u64 r6 = p6.x;
                                        u64 y6 = p6.y;
                                        u64 m206;
                                        u64 m207;
                                        if ((u32)r6 != 0xD0368513u) {
                                            m206 = r6;
                                            m207 = y6;
                                        } else {
                                            u64 v49 = At<u64>((void*)v44, 0xA8);
                                            At<u32>((void*)v49, 0xBF8) = 0xFFFFFFFF;
                                            Pair2 p7 = Fn_710050F2D4((u8*)self + 0x268, v44);
                                            u64 r7 = p7.x;
                                            u64 y7 = p7.y;
                                            u32 v50 = (u32)At<u8>((void*)v44, 0x164);
                                            u64 m199;
                                            u64 m200;
                                            if (v50 != 0) {
                                                Pair2 p8 = Fn_7100510D50((u8*)v44 + 0xB0, v44, 0xFFFFFFFF);
                                                u64 r8 = p8.x;
                                                u64 y8 = p8.y;
                                                m199 = r8;
                                                m200 = y8;
                                            } else {
                                                m199 = r7;
                                                m200 = y7;
                                            }
                                            m206 = m199;
                                            m207 = m200;
                                        }
                                        m217 = m206;
                                        m218 = m207;
                                    }
                                    m236 = m217;
                                    m237 = m218;
                                }
                                m255 = m236;
                                m256 = m237;
                            }
                            m274 = m255;
                            m275 = m256;
                        }
                        u32 v51 = (u32)self->mUnk514;
                        void* m333;
                        u64 m322;
                        u64 m323;
                        if (v51 != 0) {
                            u64 v52 = At<u64>(a1, 0x10);
                            u64 v53 = At<u64>((void*)v52, 0x8);
                            u64 t30 = (u64)((u8*)v53) + 0x7F5D0ull;
                            u64 v54 = At<u64>((void*)t30, 0x0);
                            u64 v55 = (u64)(s32)self->mUnk504;
                            u64 t31 = (u64)(v54 + (v55 << 4));
                            u64 v56 = (u64)(s32)At<u32>((void*)t31, 0x338);
                            u64 m309;
                            u64 m310;
                            if ((u32)v56 == 0) {
                                m309 = m274;
                                m310 = m275;
                            } else {
                                u64 t32 = (u64)(t31 + 0x338ull);
                                u64 t33 = (u64)(t31 + 0x340ull);
                                u64 v57 = At<u64>((void*)t31, 0x340);
                                u32 v58 = self->mUnk500;
                                u64 t34 = (u64)(v56 + (v56 << 2));
                                u64 t35 = (u64)(t34 << 2);
                                u64 m299;
                                u64 m300;
                                u64 l3 = 0x0;
                                for (;;) {
                                 u64 t36 = (u64)((u8*)v57) + l3;
                                 u32 v59 = At<u32>((void*)t36, 0x0);
                                 if (v59 == v58) {
                                  u64 t37 = (u64)((u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x14u);
                                  u64 t38 = (u64)(t37 - 0x14ull);
                                  u64 t39 = (u64)(((__int128)(s64)l3 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                  u64 t40 = (u64)((s64)t39 >> 3);
                                  u64 t41 = (u64)(t40 + (t39 >> 63));
                                  u64 m292;
                                  u64 m290;
                                  u64 m291;
                                  if ((u8*)t38 == (u8*)l3) {
                                   m292 = t41;
                                   m290 = m274;
                                   m291 = m275;
                                  } else {
                                   u64 t42 = (u64)(v57 + t41 * 0x14ull);
                                   u64 t43 = (u64)(v57 + l3);
                                   u64 m286;
                                   u64 m287;
                                   u64 l4 = m274;
                                   u64 l5 = t41;
                                   u64 l6 = 0x0;
                                   for (;;) {
                                    u64 t44 = (u64)(v57 + l6);
                                    u64 t45 = (u64)(t42 + l6);
                                    u64 t46 = (u64)(t44 + l3);
                                    u64 v60 = At<u64>((void*)t46, 0x14);
                                    u64 v61 = At<u64>((void*)t46, 0x1C);
                                    u32 v62 = At<u32>((void*)t46, 0x24);
                                    At<u32>((void*)t45, 0x10) = v62;
                                    At<u64>((void*)t45, 0x0) = v60;
                                    At<u64>((void*)t45, 0x8) = v61;
                                    u64 v63 = At<u64>((void*)t33, 0x0);
                                    u64 v64 = (u64)(s32)At<u32>((void*)t32, 0x0);
                                    u64 t47 = (u64)(v63 + (u64)(s64)(s32)(u32)v64 * (u64)(s64)(s32)0x14u);
                                    u64 t48 = (u64)(t43 + l6);
                                    u64 t49 = (u64)(t48 + 0x28ull);
                                    if ((u8*)t49 != (u8*)t47) {
                                     u64 nl4 = v60;
                                     u64 nl5 = (u64)((u64)l5 + 0x1);
                                     u64 nl6 = (u64)((u64)l6 + 0x14);
                                     l4 = nl4;
                                     l5 = nl5;
                                     l6 = nl6;
                                     continue;
                                    } else {
                                     m286 = v60;
                                     m287 = v61;
                                     break;
                                    }
                                   }
                                   m292 = (u64)((u64)l5 + 0x1);
                                   m290 = m286;
                                   m291 = m287;
                                  }
                                  At<u32>((void*)t32, 0x0) = (u32)m292;
                                  m299 = m290;
                                  m300 = m291;
                                  break;
                                 } else {
                                  if (t35 != (u64)((u64)l3 + 0x14)) {
                                   l3 = (u64)((u64)l3 + 0x14);
                                   continue;
                                  } else {
                                   m299 = m274;
                                   m300 = m275;
                                   break;
                                  }
                                 }
                                }
                                m309 = m299;
                                m310 = m300;
                            }
                            m333 = a1;
                            m322 = m309;
                            m323 = m310;
                        } else {
                            m333 = a1;
                            m322 = m274;
                            m323 = m275;
                        }
                        u32 v65 = (u32)self->mUnk52C;
                        self->mUnk514 = 0x0;
                        u64 m372;
                        u64 m373;
                        if (v65 == 0) {
                            m372 = m322;
                            m373 = m323;
                        } else {
                            u64 v66 = At<u64>((void*)m333, 0x10);
                            u64 v67 = At<u64>((void*)v66, 0x8);
                            u64 t50 = (u64)((u8*)v67) + 0x7F5D0ull;
                            u64 v68 = At<u64>((void*)t50, 0x0);
                            u64 v69 = (u64)(s32)self->mUnk51C;
                            u64 t51 = (u64)(v68 + (v69 << 4));
                            u64 v70 = (u64)(s32)At<u32>((void*)t51, 0x338);
                            u64 m359;
                            u64 m360;
                            if ((u32)v70 == 0) {
                                m359 = m322;
                                m360 = m323;
                            } else {
                                u64 t52 = (u64)(t51 + 0x338ull);
                                u64 t53 = (u64)(t51 + 0x340ull);
                                u64 v71 = At<u64>((void*)t51, 0x340);
                                u32 v72 = self->mUnk518;
                                u64 t54 = (u64)(v70 + (v70 << 2));
                                u64 t55 = (u64)(t54 << 2);
                                u64 m349;
                                u64 m350;
                                u64 l7 = 0x0;
                                for (;;) {
                                 u64 t56 = (u64)((u8*)v71) + l7;
                                 u32 v73 = At<u32>((void*)t56, 0x0);
                                 if (v73 == v72) {
                                  u64 t57 = (u64)((u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x14u);
                                  u64 t58 = (u64)(t57 - 0x14ull);
                                  u64 t59 = (u64)(((__int128)(s64)l7 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                  u64 t60 = (u64)((s64)t59 >> 3);
                                  u64 t61 = (u64)(t60 + (t59 >> 63));
                                  u64 m342;
                                  u64 m340;
                                  u64 m341;
                                  if ((u8*)t58 == (u8*)l7) {
                                   m342 = t61;
                                   m340 = m322;
                                   m341 = m323;
                                  } else {
                                   u64 t62 = (u64)(v71 + t61 * 0x14ull);
                                   u64 t63 = (u64)(v71 + l7);
                                   u64 m336;
                                   u64 m337;
                                   u64 l8 = m322;
                                   u64 l9 = t61;
                                   u64 l10 = 0x0;
                                   for (;;) {
                                    u64 t64 = (u64)(v71 + l10);
                                    u64 t65 = (u64)(t62 + l10);
                                    u64 t66 = (u64)(t64 + l7);
                                    u64 v74 = At<u64>((void*)t66, 0x14);
                                    u64 v75 = At<u64>((void*)t66, 0x1C);
                                    u32 v76 = At<u32>((void*)t66, 0x24);
                                    At<u32>((void*)t65, 0x10) = v76;
                                    At<u64>((void*)t65, 0x0) = v74;
                                    At<u64>((void*)t65, 0x8) = v75;
                                    u64 v77 = At<u64>((void*)t53, 0x0);
                                    u64 v78 = (u64)(s32)At<u32>((void*)t52, 0x0);
                                    u64 t67 = (u64)(v77 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x14u);
                                    u64 t68 = (u64)(t63 + l10);
                                    u64 t69 = (u64)(t68 + 0x28ull);
                                    if ((u8*)t69 != (u8*)t67) {
                                     u64 nl8 = v74;
                                     u64 nl9 = (u64)((u64)l9 + 0x1);
                                     u64 nl10 = (u64)((u64)l10 + 0x14);
                                     l8 = nl8;
                                     l9 = nl9;
                                     l10 = nl10;
                                     continue;
                                    } else {
                                     m336 = v74;
                                     m337 = v75;
                                     break;
                                    }
                                   }
                                   m342 = (u64)((u64)l9 + 0x1);
                                   m340 = m336;
                                   m341 = m337;
                                  }
                                  At<u32>((void*)t52, 0x0) = (u32)m342;
                                  m349 = m340;
                                  m350 = m341;
                                  break;
                                 } else {
                                  if (t55 != (u64)((u64)l7 + 0x14)) {
                                   l7 = (u64)((u64)l7 + 0x14);
                                   continue;
                                  } else {
                                   m349 = m322;
                                   m350 = m323;
                                   break;
                                  }
                                 }
                                }
                                m359 = m349;
                                m360 = m350;
                            }
                            self->mUnk52C = 0x0;
                            m372 = m359;
                            m373 = m360;
                        }
                        u32 v79 = (u32)self->mUnk544;
                        u64 m422;
                        if (v79 != 0) {
                            u64 v80 = At<u64>((void*)m333, 0x10);
                            u64 v81 = At<u64>((void*)v80, 0x8);
                            u64 t70 = (u64)((u8*)v81) + 0x7F5D0ull;
                            u64 v82 = At<u64>((void*)t70, 0x0);
                            u64 v83 = (u64)(s32)self->mUnk534;
                            u64 t71 = (u64)(v82 + (v83 << 4));
                            u64 v84 = (u64)(s32)At<u32>((void*)t71, 0x338);
                            u64 m409;
                            if ((u32)v84 == 0) {
                                m409 = m373;
                            } else {
                                u64 t72 = (u64)(t71 + 0x338ull);
                                u64 t73 = (u64)(t71 + 0x340ull);
                                u64 v85 = At<u64>((void*)t71, 0x340);
                                u32 v86 = self->mUnk530;
                                u64 t74 = (u64)(v84 + (v84 << 2));
                                u64 t75 = (u64)(t74 << 2);
                                u64 m399;
                                u64 l11 = 0x0;
                                for (;;) {
                                 u64 t76 = (u64)((u8*)v85) + l11;
                                 u32 v87 = At<u32>((void*)t76, 0x0);
                                 if (v87 == v86) {
                                  u64 t77 = (u64)((u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)0x14u);
                                  u64 t78 = (u64)(t77 - 0x14ull);
                                  u64 t79 = (u64)(((__int128)(s64)l11 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                  u64 t80 = (u64)((s64)t79 >> 3);
                                  u64 t81 = (u64)(t80 + (t79 >> 63));
                                  u64 m391;
                                  u64 m390;
                                  if ((u8*)t78 == (u8*)l11) {
                                   m391 = t81;
                                   m390 = m373;
                                  } else {
                                   u64 t82 = (u64)(v85 + t81 * 0x14ull);
                                   u64 t83 = (u64)(v85 + l11);
                                   u64 m386;
                                   u64 l12 = m372;
                                   u64 l13 = t81;
                                   u64 l14 = 0x0;
                                   for (;;) {
                                    u64 t84 = (u64)(v85 + l14);
                                    u64 t85 = (u64)(t82 + l14);
                                    u64 t86 = (u64)(t84 + l11);
                                    u64 v88 = At<u64>((void*)t86, 0x14);
                                    u64 v89 = At<u64>((void*)t86, 0x1C);
                                    u32 v90 = At<u32>((void*)t86, 0x24);
                                    At<u32>((void*)t85, 0x10) = v90;
                                    At<u64>((void*)t85, 0x0) = v88;
                                    At<u64>((void*)t85, 0x8) = v89;
                                    u64 v91 = At<u64>((void*)t73, 0x0);
                                    u64 v92 = (u64)(s32)At<u32>((void*)t72, 0x0);
                                    u64 t87 = (u64)(v91 + (u64)(s64)(s32)(u32)v92 * (u64)(s64)(s32)0x14u);
                                    u64 t88 = (u64)(t83 + l14);
                                    u64 t89 = (u64)(t88 + 0x28ull);
                                    if ((u8*)t89 != (u8*)t87) {
                                     u64 nl12 = v88;
                                     u64 nl13 = (u64)((u64)l13 + 0x1);
                                     u64 nl14 = (u64)((u64)l14 + 0x14);
                                     l12 = nl12;
                                     l13 = nl13;
                                     l14 = nl14;
                                     continue;
                                    } else {
                                     m386 = v89;
                                     break;
                                    }
                                   }
                                   m391 = (u64)((u64)l13 + 0x1);
                                   m390 = m386;
                                  }
                                  At<u32>((void*)t72, 0x0) = (u32)m391;
                                  m399 = m390;
                                  break;
                                 } else {
                                  if (t75 != (u64)((u64)l11 + 0x14)) {
                                   l11 = (u64)((u64)l11 + 0x14);
                                   continue;
                                  } else {
                                   m399 = m373;
                                   break;
                                  }
                                 }
                                }
                                m409 = m399;
                            }
                            m422 = m409;
                        } else {
                            m422 = m373;
                        }
                        u64 v93 = self->mUnkC0;
                        self->mUnk544 = 0x0;
                        if (v93 != 0) {
                            self->mUnkC0 = 0x0;
                            u64 v94 = At<u64>((void*)v93, 0x0);
                            u64 v95 = At<u64>((void*)v94, 0x8);
                            ((void (*)(u64, u64))v95)(v93, m422);
                        }
                        u64 v96 = self->mUnk4D0;
                        if (v96 != 0) {
                            u64 v97 = At<u64>((void*)v96, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x20);
                            return ((u64 (*)(u64, u64))v98)(v96, v98);
                        } else {
                            m770 = v96;
                            goto tail0;
                        }
                    }
                }
            }
        }
        tail1:;
        {
         u64 v99 = At<u64>((void*)m464, 0x0);
         u64 v100 = At<u64>((void*)v99, 0x38);
         return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v100)(m464, a1, a2, v100, a4, a5, a6, a7);
        }
    } else {
        if ((s32)v0 <= (s32)0xF3164916u) {
            u64 m743;
            if (v0 == 0x8773A09Du) {
                u32 v101 = (u32)self->mUnk1C;
                u32 t90 = (u32)(v101 & 0xF8u);
                if (!(t90 != 0xD8u)) {
                    u64 v102 = At<u64>(a2, 0x48);
                    f32 v103 = At<f32>((void*)v102, 0x8);
                    self->mUnk378 = 0x1;
                    self->mUnk374 = v103;
                }
                m743 = (u64)(u64)self;
            } else {
                u64 m721;
                if (v0 == 0xC454F075u) {
                    u32 v104 = (u32)self->mUnk1C;
                    u32 t91 = (u32)(v104 & 0xF8u);
                    u64 m567;
                    if (t91 != 0xD8u) {
                        m567 = (u64)(u64)self;
                    } else {
                        u64 v105 = At<u64>(a2, 0x48);
                        f32 v106 = At<f32>((void*)v105, 0x8);
                        u32 v107 = (u32)self->mUnk450;
                        if (!(v107 != 0)) {
                            self->mUnk450 = 0x1;
                        }
                        u32 v108 = (u32)self->mUnk54F;
                        self->mUnk44C = v106;
                        u64 m545;
                        if (v108 == 0) {
                            m545 = (u64)(u64)self;
                        } else {
                            u32 v109 = self->mUnkD8;
                            u64 m502;
                            if ((u32)(v109 + 0x1u) == 0) {
                                goto tail14;
                            }
                            {
                             u64 t92 = (u32)v109 & 0x1FFFFu;
                             u64 t93 = (u64)&((u8 (*)[16])((u64)a1))[t92];
                             u64 t94 = (u64)((u8*)t93) + 0x570160ull;
                             u64 v110 = At<u64>((void*)t94, 0x0);
                             if (v110 == 0) {
                              goto tail14;
                             }
                             u32 v111 = At<u32>((void*)v110, 0x18);
                             if (v111 != v109) {
                              goto tail14;
                             }
                             u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
                             u32 t95 = (u32)(v112 & 0x6u);
                             if (t95 != 0x2u) {
                              goto tail14;
                             }
                             u64 v113 = At<u64>((void*)v110, 0x0);
                             u64 v114 = At<u64>((void*)v113, 0x10);
                             u64 r12 = ((u64 (*)(u64, f32))v114)(v110, v106);
                             if ((u32)r12 != 0x2C9D30Bu) {
                              goto tail14;
                             }
                             m502 = v110;
                             goto tail16;
                            }
                            tail14:;
                            {
                             m502 = 0x0;
                            }
                            tail16:;
                            u64 v115 = (u64)(s32)self->mUnk100;
                            u64 t96 = (u64)(v115 << 4);
                            u64 v116 = self->mUnkF8;
                            u64 t97 = (u64)((u8*)v116) + t96;
                            u64 v117 = At<u64>((void*)t97, 0x0);
                            u64 v118 = At<u64>((void*)v117, 0x0);
                            u64 v119 = At<u64>((void*)v118, 0x60);
                            f32 r13 = ((f32 (*)(u64, void*, f32))v119)(v117, a1, JUNK_S(0));
                            u64 v120 = (u64)(s32)self->mUnk100;
                            u64 t98 = (u64)(v120 << 4);
                            u64 v121 = self->mUnkF8;
                            u64 t99 = (u64)((u8*)v121) + t98;
                            u64 v122 = At<u64>((void*)t99, 0x0);
                            u64 v123 = At<u64>((void*)v122, 0x0);
                            u64 v124 = At<u64>((void*)v123, 0x188);
                            u64 r14 = ((u64 (*)(u64))v124)(v122);
                            f32 v125 = At<f32>((void*)r14, 0x64);
                            u32 v126 = (u32)At<u8>((void*)r14, 0x75);
                            f32 t100 = v125 + 1.0f;
                            f32 t101 = (v126 == 0x0u) ? 1.0f : t100;
                            f32 v127 = At<f32>((void*)m502, 0xFC);
                            f32 t102 = r13 * t101;
                            u32 v128 = (u32)At<u8>((void*)m502, 0x100);
                            u64 m531;
                            if (v128 == 0) {
                                goto tail17;
                            }
                            {
                             if (!(v127 == t102)) {
                              goto tail17;
                             }
                             m531 = r14;
                             goto tail18;
                            }
                            tail17:;
                            {
                             At<f32>((void*)m502, 0xFC) = t102;
                             At<u8>((void*)m502, 0x100) = 0x1;
                             u64 v129 = (u64)(s32)At<u32>((void*)m502, 0x1A0);
                             u64 m522;
                             if ((u32)v129 == 0) {
                              m522 = r14;
                             } else {
                              u64 v130 = At<u64>((void*)m502, 0x1A8);
                              u64 t103 = (u64)(v130 + (v129 << 5));
                              u64 m516;
                              f32 l15 = t102;
                              f32 l16 = v127;
                              u64 l17 = v130;
                              for (;;) {
                               u64 v131 = At<u64>((void*)l17, 0x0);
                               u64 v132 = At<u64>((void*)l17, 0x8);
                               u64 v133 = At<u64>((void*)l17, 0x10);
                               u64 t104 = (u64)(v131 + (u64)((s64)v133 >> 1));
                               u64 m510;
                               if ((((u32)v133 >> 0) & 1) == 0) {
                                m510 = v132;
                               } else {
                                u64 v134 = At<u64>((void*)t104, 0x0);
                                u64 t105 = (u64)((u8*)v134) + v132;
                                u64 v135 = At<u64>((void*)t105, 0x0);
                                m510 = v135;
                               }
                               Floats2f r15 = ((Floats2f (*)(u64, void*, void*, f32, f32))m510)(t104, a1, (u8*)m502 + 0xFC, l15, l16);
                               u64 xj15_0 = JUNK_X(0);
                               if ((u8*)((u64)l17 + 0x20) == (u8*)t103) {
                                m516 = xj15_0;
                                break;
                               } else {
                                f32 nl15 = r15.f0;
                                f32 nl16 = r15.f1;
                                u64 nl17 = (u64)((u64)l17 + 0x20);
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                               }
                              }
                              m522 = m516;
                             }
                             m531 = m522;
                            }
                            tail18:;
                            m545 = m531;
                        }
                        m567 = m545;
                    }
                    m721 = m567;
                } else {
                    u64 m699;
                    if (v0 != 0xE147EB54u) {
                        m699 = (u64)(u64)self;
                    } else {
                        u32 v136 = (u32)self->mUnk1C;
                        u32 t106 = (u32)(v136 & 0xF8u);
                        u64 m677;
                        if (t106 != 0xD8u) {
                            m677 = (u64)(u64)self;
                        } else {
                            u32 v137 = (u32)self->mUnk54F;
                            self->mUnk450 = 0x0;
                            self->mUnk458 = 0x0;
                            u64 m655;
                            if (v137 == 0) {
                                m655 = (u64)(u64)self;
                            } else {
                                u32 v138 = self->mUnkD8;
                                u64 m612;
                                if ((u32)(v138 + 0x1u) == 0) {
                                    goto tail19;
                                }
                                {
                                 u64 t107 = (u32)v138 & 0x1FFFFu;
                                 u64 t108 = (u64)&((u8 (*)[16])((u64)a1))[t107];
                                 u64 t109 = (u64)((u8*)t108) + 0x570160ull;
                                 u64 v139 = At<u64>((void*)t109, 0x0);
                                 if (v139 == 0) {
                                  goto tail19;
                                 }
                                 u32 v140 = At<u32>((void*)v139, 0x18);
                                 if (v140 != v138) {
                                  goto tail19;
                                 }
                                 u32 v141 = (u32)At<u8>((void*)v139, 0x1C);
                                 u32 t110 = (u32)(v141 & 0x6u);
                                 if (t110 != 0x2u) {
                                  goto tail19;
                                 }
                                 u64 v142 = At<u64>((void*)v139, 0x0);
                                 u64 v143 = At<u64>((void*)v142, 0x10);
                                 u64 r16 = ((u64 (*)(u64))v143)(v139);
                                 if ((u32)r16 != 0x2C9D30Bu) {
                                  goto tail19;
                                 }
                                 m612 = v139;
                                 goto tail21;
                                }
                                tail19:;
                                {
                                 m612 = 0x0;
                                }
                                tail21:;
                                u64 v144 = (u64)(s32)self->mUnk100;
                                u64 t111 = (u64)(v144 << 4);
                                u64 v145 = self->mUnkF8;
                                u64 t112 = (u64)((u8*)v145) + t111;
                                u64 v146 = At<u64>((void*)t112, 0x0);
                                u64 v147 = At<u64>((void*)v146, 0x0);
                                u64 v148 = At<u64>((void*)v147, 0x60);
                                f32 r17 = ((f32 (*)(u64, void*))v148)(v146, a1);
                                u64 v149 = (u64)(s32)self->mUnk100;
                                u64 t113 = (u64)(v149 << 4);
                                u64 v150 = self->mUnkF8;
                                u64 t114 = (u64)((u8*)v150) + t113;
                                u64 v151 = At<u64>((void*)t114, 0x0);
                                u64 v152 = At<u64>((void*)v151, 0x0);
                                u64 v153 = At<u64>((void*)v152, 0x188);
                                u64 r18 = ((u64 (*)(u64))v153)(v151);
                                f32 v154 = At<f32>((void*)r18, 0x64);
                                u32 v155 = (u32)At<u8>((void*)r18, 0x75);
                                f32 t115 = v154 + 1.0f;
                                f32 t116 = (v155 == 0x0u) ? 1.0f : t115;
                                f32 v156 = At<f32>((void*)m612, 0xFC);
                                f32 t117 = r17 * t116;
                                u32 v157 = (u32)At<u8>((void*)m612, 0x100);
                                u64 m641;
                                if (v157 == 0) {
                                    goto tail22;
                                }
                                {
                                 if (!(v156 == t117)) {
                                  goto tail22;
                                 }
                                 m641 = r18;
                                 goto tail23;
                                }
                                tail22:;
                                {
                                 At<f32>((void*)m612, 0xFC) = t117;
                                 At<u8>((void*)m612, 0x100) = 0x1;
                                 u64 v158 = (u64)(s32)At<u32>((void*)m612, 0x1A0);
                                 u64 m632;
                                 if ((u32)v158 == 0) {
                                  m632 = r18;
                                 } else {
                                  u64 v159 = At<u64>((void*)m612, 0x1A8);
                                  u64 t118 = (u64)(v159 + (v158 << 5));
                                  u64 m626;
                                  f32 l18 = t117;
                                  f32 l19 = v156;
                                  u64 l20 = v159;
                                  for (;;) {
                                   u64 v160 = At<u64>((void*)l20, 0x0);
                                   u64 v161 = At<u64>((void*)l20, 0x8);
                                   u64 v162 = At<u64>((void*)l20, 0x10);
                                   u64 t119 = (u64)(v160 + (u64)((s64)v162 >> 1));
                                   u64 m620;
                                   if ((((u32)v162 >> 0) & 1) == 0) {
                                    m620 = v161;
                                   } else {
                                    u64 v163 = At<u64>((void*)t119, 0x0);
                                    u64 t120 = (u64)((u8*)v163) + v161;
                                    u64 v164 = At<u64>((void*)t120, 0x0);
                                    m620 = v164;
                                   }
                                   Floats2f r19 = ((Floats2f (*)(u64, void*, void*, f32, f32))m620)(t119, a1, (u8*)m612 + 0xFC, l18, l19);
                                   u64 xj19_0 = JUNK_X(0);
                                   if ((u8*)((u64)l20 + 0x20) == (u8*)t118) {
                                    m626 = xj19_0;
                                    break;
                                   } else {
                                    f32 nl18 = r19.f0;
                                    f32 nl19 = r19.f1;
                                    u64 nl20 = (u64)((u64)l20 + 0x20);
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                   }
                                  }
                                  m632 = m626;
                                 }
                                 m641 = m632;
                                }
                                tail23:;
                                m655 = m641;
                            }
                            m677 = m655;
                        }
                        m699 = m677;
                    }
                    m721 = m699;
                }
                m743 = m721;
            }
            m770 = m743;
            goto tail0;
        } else {
            if ((s32)v0 > (s32)0x1DC5F128u) {
                if (v0 == 0x1DC5F129u) {
                    u32 v165 = (u32)self->mUnk1C;
                    u32 t121 = (u32)(v165 & 0xF8u);
                    if (!(t121 != 0xD8u)) {
                        u64 v166 = At<u64>(a2, 0x48);
                        f32 v167 = At<f32>((void*)v166, 0x8);
                        self->mUnk460 = 0x1;
                        self->mUnk45C = v167;
                    }
                    m770 = (u64)(u64)self;
                    goto tail0;
                } else {
                    if (v0 != 0x34711800u) {
                        m770 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u32 v168 = (u32)self->mUnk1C;
                        u32 t122 = (u32)(v168 & 0xF8u);
                        if (t122 != 0xD8u) {
                            m770 = (u64)(u64)self;
                            goto tail0;
                        } else {
                            u64 v169 = At<u64>(a2, 0x48);
                            return Fn_StateMachine582DA0_SetState(self, a1, (u8*)v169 + 0x8);
                        }
                    }
                }
            } else {
                if (v0 == 0xF3164917u) {
                    return Fn_7100F7F15C(self, a2);
                } else {
                    void* m758;
                    if (v0 != 0x11B065F2u) {
                        m758 = self;
                    } else {
                        u32 v170 = (u32)self->mUnk1C;
                        u32 t123 = (u32)(v170 & 0xF8u);
                        if (!(t123 != 0xD8u)) {
                            self->mUnk460 = 0x0;
                        }
                        m758 = self;
                    }
                    m770 = (u64)(u64)m758;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
     return m770;
    }
}
