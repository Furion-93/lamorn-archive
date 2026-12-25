// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_Init36A840(void*, u32, u64) __asm__("_Z10Init36A840P9Obj36A840m");
Pair2 Fn_ReserveCallbacks36A99C(u64, u64) __asm__("_Z22ReserveCallbacks36A99CP13CallbackArraym");

struct Obj36A354 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x168];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x10];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x80];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x67];
    u32 mUnk2B8;  // 0x2B8
    u32 mUnk2BC;  // 0x2BC
    u64 mUnk2C0;  // 0x2C0
    u32 mUnk2C8;  // 0x2C8
    u32 mUnk2CC;  // 0x2CC
    u64 mUnk2D0;  // 0x2D0
    u8 mPad2D8[0x8];
    u64 mUnk2E0;  // 0x2E0
    u32 mUnk2E8;  // 0x2E8
    u32 mUnk2EC;  // 0x2EC
    u64 mUnk2F0;  // 0x2F0
    u32 mUnk2F8;  // 0x2F8
    u32 mUnk2FC;  // 0x2FC
    u64 mUnk300;  // 0x300
    u8 mPad308[0x8];
    u64 mUnk310;  // 0x310
    u8 mPad318[0xC0];
    u8 mUnk3D8;  // 0x3D8
};

void Fn_710036A354(Obj36A354* self, u8* a1, u64 a2) __asm__("Fn_710036A354");

// 0x710036A354
void Fn_710036A354(Obj36A354* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk250;
    if (v0 != 0) {
        if (v0 == 0x1u) {
            u32 v1 = (u32)self->mUnk3D8;
            if (v1 != 0) {
                self->mUnk2B8 = 0x0;
                self->mUnk2C8 = 0x0;
                self->mUnk2E0 = 0x0;
                self->mUnk2E8 = 0x0;
                self->mUnk2F8 = 0x0;
                self->mUnk310 = 0x0;
            }
            u32 m5;
            u32 m4;
            if ((u32)a2 == 0) {
                m5 = 0x0;
                m4 = 0x0;
            } else {
                u32 m2;
                u32 m1;
                u64 l0 = (u64)(u64)a1;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                u64 l3 = (u64)(u32)a2;
                for (;;) {
                    u64 v2 = At<u64>((void*)l0, 0x0);
                    u32 t0 = (u32)((v2 == 0x0ull) ? (u32)l1 + 1 : (u32)l1);
                    u32 t1 = (u32)((v2 != 0x0ull) ? (u32)l2 + 1 : (u32)l2);
                    u64 t2 = (u64)(l3 - 0x1ull);
                    if (l3 != 0x1ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x30);
                        u64 nl1 = (u64)t0;
                        u64 nl2 = (u64)t1;
                        u64 nl3 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m2 = t1;
                        m1 = t0;
                        break;
                    }
                }
                m5 = m2;
                m4 = m1;
            }
            Fn_Init36A840((u8*)self + 0x2B8, (u64)m5, (u32)0x0);
            Pair2 p1 = Fn_Init36A840((u8*)self + 0x2E8, (u64)m4, (u32)0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if (!((u32)a2 == 0)) {
                u64 l4 = y1;
                u64 l5 = (u64)((u64)a1 + 0x18);
                u64 l6 = (u64)(u32)a2;
                u64 l7 = (u64)((u64)self + 0x2C8);
                for (;;) {
                    u64 v3 = At<u64>((void*)l5, -0x18);
                    u32 m19;
                    u64 m16;
                    u64 m18;
                    u64 m15;
                    if (v3 == 0) {
                        u32 v4 = self->mUnk2E8;
                        u32 v5 = self->mUnk2EC;
                        u32 m7;
                        u64 m6;
                        if ((s32)v4 >= (s32)v5) {
                            u32 t3 = (u32)(v5 << 1);
                            u32 t4 = (u32)((v5 == 0x0u) ? 0x4u : t3);
                            u64 t5 = (u64)(s32)t4;
                            Pair2 p2 = Fn_ConfigArray_Reserve((u8*)self + 0x2E8, t5);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u32 v6 = self->mUnk2E8;
                            m7 = v6;
                            m6 = y2;
                        } else {
                            m7 = v4;
                            m6 = l4;
                        }
                        u32 t6 = (u32)(m7 + 0x1u);
                        u64 v7 = self->mUnk2F0;
                        self->mUnk2E8 = t6;
                        u32 v8 = At<u32>((void*)l5, -0x10);
                        u64 t7 = (u64)&((f32*)(v7))[(u64)(s32)m7];
                        At<u32>((void*)t7, 0x0) = v8;
                        u32 v9 = self->mUnk2F8;
                        u32 v10 = self->mUnk2FC;
                        u32 m10;
                        u64 m9;
                        u64 m8;
                        if ((s32)v9 >= (s32)v10) {
                            u32 t8 = (u32)(v10 << 1);
                            At<u64>(frame, 0x8) = l5;
                            u32 t9 = (u32)((v10 == 0x0u) ? 0x4u : t8);
                            u64 t10 = (u64)(s32)t9;
                            Pair2 p3 = Fn_ReserveCallbacks36A99C((u64)((u64)self + 0x2F8), t10);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u32 v11 = self->mUnk2F8;
                            u64 v12 = At<u64>(frame, 0x8);
                            m10 = v11;
                            m9 = v12;
                            m8 = y3;
                        } else {
                            m10 = v9;
                            m9 = l5;
                            m8 = m6;
                        }
                        u64 v13 = self->mUnk300;
                        u32 t11 = (u32)(m10 + 0x1u);
                        self->mUnk2F8 = t11;
                        m19 = m10;
                        m16 = v13;
                        m18 = m9;
                        m15 = m8;
                    } else {
                        u32 v14 = self->mUnk2B8;
                        u32 v15 = self->mUnk2BC;
                        u32 m12;
                        u64 m11;
                        if ((s32)v14 >= (s32)v15) {
                            u32 t12 = (u32)(v15 << 1);
                            u32 t13 = (u32)((v15 == 0x0u) ? 0x4u : t12);
                            u64 t14 = (u64)(s32)t13;
                            Pair2 p4 = Fn_ConfigArray_Reserve((u8*)self + 0x2B8, t14);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u32 v16 = self->mUnk2B8;
                            m12 = v16;
                            m11 = y4;
                        } else {
                            m12 = v14;
                            m11 = l4;
                        }
                        u32 t15 = (u32)(m12 + 0x1u);
                        u64 v17 = self->mUnk2C0;
                        self->mUnk2B8 = t15;
                        u32 v18 = At<u32>((void*)l5, -0x10);
                        u64 t16 = (u64)&((f32*)(v17))[(u64)(s32)m12];
                        At<u32>((void*)t16, 0x0) = v18;
                        u32 v19 = self->mUnk2C8;
                        u32 v20 = self->mUnk2CC;
                        u32 m14;
                        u64 m13;
                        if ((s32)v19 >= (s32)v20) {
                            u32 t17 = (u32)(v20 << 1);
                            u32 t18 = (u32)((v20 == 0x0u) ? 0x4u : t17);
                            u64 t19 = (u64)(s32)t18;
                            Pair2 p5 = Fn_ReserveCallbacks36A99C(l7, t19);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u32 v21 = At<u32>((void*)l7, 0x0);
                            m14 = v21;
                            m13 = y5;
                        } else {
                            m14 = v19;
                            m13 = m11;
                        }
                        u64 v22 = self->mUnk2D0;
                        u32 t20 = (u32)(m14 + 0x1u);
                        self->mUnk2C8 = t20;
                        m19 = m14;
                        m16 = v22;
                        m18 = l5;
                        m15 = m13;
                    }
                    u64 t21 = (u64)(s32)m19;
                    u64 t22 = (u64)(m16 + (t21 << 5));
                    At<u64>((void*)t22, 0x10) = 0x0;
                    At<u64>((void*)t22, 0x18) = 0x0;
                    At<u64>((void*)t22, 0x0) = 0x0;
                    At<u64>((void*)t22, 0x8) = 0x0;
                    u64 v23 = At<u64>((void*)m18, -0x8);
                    At<u64>((void*)t22, 0x0) = v23;
                    u64 v24 = At<u64>((void*)m18, 0x0);
                    u64 v25 = At<u64>((void*)m18, 0x8);
                    At<u64>((void*)t22, 0x8) = v24;
                    At<u64>((void*)t22, 0x10) = v25;
                    u64 v26 = At<u64>((void*)m18, 0x10);
                    At<u64>((void*)t22, 0x18) = v26;
                    if (v26 != 0) {
                        At<u64>((void*)t22, 0x0) = t22;
                    }
                    u64 t23 = (u64)(l6 - 0x1ull);
                    if (l6 != 0x1ull) {
                        u64 nl4 = m15;
                        u64 nl5 = (u64)((u64)m18 + 0x30);
                        u64 nl6 = t23;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        if (!((u32)a2 == 0)) {
            u64 l8 = (u64)(u64)self;
            u64 l9 = 0x0;
            for (;;) {
                u64 v27 = self->mUnk30;
                u64 m84;
                if (v27 == 0) {
                    m84 = l8;
                } else {
                    u64 t24 = (u64)((u64)(u64)a1 + l9 * 0x30ull);
                    u64 v28 = At<u64>((void*)t24, 0x0);
                    u32 v29 = At<u32>((void*)t24, 0x8);
                    u64 m80;
                    if (v28 == 0) {
                        u64 v30 = (u64)(s32)self->mUnk1C0;
                        u64 v31 = self->mUnk1C8;
                        u64 m46;
                        u64 m45;
                        u64 m44;
                        if ((s32)(u32)v30 <= (s32)0x80u) {
                            u64 m37;
                            u64 m36;
                            u64 m35;
                            if ((u32)v30 == 0) {
                                m37 = 0x0;
                                m36 = v31;
                                m35 = l8;
                            } else {
                                u64 t25 = (u64)&((Stride<16>*)(v31))[v30];
                                u64 t26 = (u64)(v30 << 4);
                                u64 m33;
                                u32 m32;
                                u64 l10 = l8;
                                u64 l11 = v31;
                                u64 l12 = t26;
                                for (;;) {
                                    u32 v32 = At<u32>((void*)l11, 0x0);
                                    if (v32 == v29) {
                                        m33 = l11;
                                        m32 = v32;
                                        break;
                                    } else {
                                        u64 t27 = (u64)(l12 - 0x10ull);
                                        if (l12 != 0x10ull) {
                                            u64 nl10 = (u64)v32;
                                            u64 nl11 = (u64)((u64)l11 + 0x10);
                                            u64 nl12 = t27;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m33 = t25;
                                            m32 = v32;
                                            break;
                                        }
                                    }
                                }
                                m37 = v30;
                                m36 = m33;
                                m35 = (u64)m32;
                            }
                            m46 = m37;
                            m45 = m36;
                            m44 = m35;
                        } else {
                            u64 t28 = (u64)(v30 & 0xFFFFFFFFull);
                            u64 m40;
                            void* m38;
                            u64 l13 = l8;
                            u64 l14 = v31;
                            u64 l15 = t28;
                            for (;;) {
                                u64 t29 = (u64)(l15 >> 1);
                                u64 t30 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                                u64 t31 = (u64)(l15 + t30);
                                u64 t32 = (u64)&((Stride<16>*)(l14))[t29];
                                u32 v33 = At<u32>((void*)t32, 0x0);
                                u64 t33 = (u64)((v33 < v29) ? t31 : t29);
                                u64 t34 = (u64)((v33 < v29) ? (u64)((u64)t32 + 0x10) : l14);
                                if ((s64)t33 > (s64)0x0ull) {
                                    u64 nl13 = (u64)((u64)t32 + 0x10);
                                    u64 nl14 = t34;
                                    u64 nl15 = t33;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m40 = t34;
                                    m38 = (u8*)t32 + 0x10;
                                    break;
                                }
                            }
                            m46 = t28;
                            m45 = m40;
                            m44 = (u64)(u64)m38;
                        }
                        u64 t35 = (u64)&((Stride<16>*)(v31))[m46];
                        u64 m52;
                        if (m45 == t35) {
                            m52 = m44;
                        } else {
                            u64 t36 = (u64)((u64)(u64)a1 + l9 * 0x30ull);
                            u64 t37 = (u64)(t36 + 0x10ull);
                            u64 t38 = (u64)(t36 + 0x18ull);
                            u64 t39 = (u64)(t36 + 0x20ull);
                            u64 t40 = (u64)(t36 + 0x28ull);
                            u64 m50;
                            u64 l16 = m44;
                            u64 l17 = m45;
                            for (;;) {
                                u32 v34 = At<u32>((void*)l17, 0x0);
                                if (v34 != v29) {
                                    m50 = (u64)v34;
                                    break;
                                } else {
                                    u64 v35 = At<u64>((void*)t37, 0x0);
                                    u64 v36 = At<u64>((void*)t38, 0x0);
                                    u64 v37 = At<u64>((void*)t39, 0x0);
                                    At<u64>(frame, 0x10) = v35;
                                    At<u64>(frame, 0x18) = v36;
                                    u64 v38 = At<u64>((void*)t40, 0x0);
                                    At<u64>(frame, 0x20) = v37;
                                    At<u64>(frame, 0x28) = v38;
                                    u64 m47;
                                    if (v38 != 0) {
                                        m47 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m47 = v35;
                                    }
                                    u64 v39 = At<u64>((void*)l17, 0x8);
                                    if (!((u64)(u64)((frame + 0x10)) == v39)) {
                                        At<u64>((void*)v39, 0x0) = m47;
                                        u64 v40 = At<u64>(frame, 0x18);
                                        u64 v41 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v39, 0x8) = v40;
                                        At<u64>((void*)v39, 0x10) = v41;
                                        u64 v42 = At<u64>(frame, 0x28);
                                        At<u64>((void*)v39, 0x18) = v42;
                                        if (v42 != 0) {
                                            At<u64>((void*)v39, 0x0) = v39;
                                        }
                                    }
                                    u64 v43 = self->mUnk1C8;
                                    u64 v44 = (u64)(s32)self->mUnk1C0;
                                    u64 t41 = (u64)&((Stride<16>*)(v43))[v44];
                                    if ((u64)((u64)l17 + 0x10) != t41) {
                                        u64 nl16 = t41;
                                        u64 nl17 = (u64)((u64)l17 + 0x10);
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        m50 = t41;
                                        break;
                                    }
                                }
                            }
                            m52 = m50;
                        }
                        m80 = m52;
                    } else {
                        u64 v45 = (u64)(s32)self->mUnk1A0;
                        u64 v46 = self->mUnk1A8;
                        u64 m70;
                        u64 m69;
                        u64 m68;
                        if ((s32)(u32)v45 <= (s32)0x80u) {
                            u64 m61;
                            u64 m60;
                            u64 m59;
                            if ((u32)v45 == 0) {
                                m61 = 0x0;
                                m60 = v46;
                                m59 = l8;
                            } else {
                                u64 t42 = (u64)&((Stride<16>*)(v46))[v45];
                                u64 t43 = (u64)(v45 << 4);
                                u64 m57;
                                u32 m56;
                                u64 l18 = l8;
                                u64 l19 = v46;
                                u64 l20 = t43;
                                for (;;) {
                                    u32 v47 = At<u32>((void*)l19, 0x0);
                                    if (v47 == v29) {
                                        m57 = l19;
                                        m56 = v47;
                                        break;
                                    } else {
                                        u64 t44 = (u64)(l20 - 0x10ull);
                                        if (l20 != 0x10ull) {
                                            u64 nl18 = (u64)v47;
                                            u64 nl19 = (u64)((u64)l19 + 0x10);
                                            u64 nl20 = t44;
                                            l18 = nl18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            m57 = t42;
                                            m56 = v47;
                                            break;
                                        }
                                    }
                                }
                                m61 = v45;
                                m60 = m57;
                                m59 = (u64)m56;
                            }
                            m70 = m61;
                            m69 = m60;
                            m68 = m59;
                        } else {
                            u64 t45 = (u64)(v45 & 0xFFFFFFFFull);
                            u64 m64;
                            void* m62;
                            u64 l21 = l8;
                            u64 l22 = v46;
                            u64 l23 = t45;
                            for (;;) {
                                u64 t46 = (u64)(l23 >> 1);
                                u64 t47 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                                u64 t48 = (u64)(l23 + t47);
                                u64 t49 = (u64)&((Stride<16>*)(l22))[t46];
                                u32 v48 = At<u32>((void*)t49, 0x0);
                                u64 t50 = (u64)((v48 < v29) ? t48 : t46);
                                u64 t51 = (u64)((v48 < v29) ? (u64)((u64)t49 + 0x10) : l22);
                                if ((s64)t50 > (s64)0x0ull) {
                                    u64 nl21 = (u64)((u64)t49 + 0x10);
                                    u64 nl22 = t51;
                                    u64 nl23 = t50;
                                    l21 = nl21;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    m64 = t51;
                                    m62 = (u8*)t49 + 0x10;
                                    break;
                                }
                            }
                            m70 = t45;
                            m69 = m64;
                            m68 = (u64)(u64)m62;
                        }
                        u64 t52 = (u64)&((Stride<16>*)(v46))[m70];
                        u64 m76;
                        if (m69 == t52) {
                            m76 = m68;
                        } else {
                            u64 t53 = (u64)((u64)(u64)a1 + l9 * 0x30ull);
                            u64 t54 = (u64)(t53 + 0x10ull);
                            u64 t55 = (u64)(t53 + 0x18ull);
                            u64 t56 = (u64)(t53 + 0x20ull);
                            u64 t57 = (u64)(t53 + 0x28ull);
                            u64 m74;
                            u64 l24 = m68;
                            u64 l25 = m69;
                            for (;;) {
                                u32 v49 = At<u32>((void*)l25, 0x0);
                                if (v49 != v29) {
                                    m74 = (u64)v49;
                                    break;
                                } else {
                                    u64 v50 = At<u64>((void*)t54, 0x0);
                                    u64 v51 = At<u64>((void*)t55, 0x0);
                                    u64 v52 = At<u64>((void*)t56, 0x0);
                                    At<u64>(frame, 0x10) = v50;
                                    At<u64>(frame, 0x18) = v51;
                                    u64 v53 = At<u64>((void*)t57, 0x0);
                                    At<u64>(frame, 0x20) = v52;
                                    At<u64>(frame, 0x28) = v53;
                                    u64 m71;
                                    if (v53 != 0) {
                                        m71 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m71 = v50;
                                    }
                                    u64 v54 = At<u64>((void*)l25, 0x8);
                                    if (!((u64)(u64)((frame + 0x10)) == v54)) {
                                        At<u64>((void*)v54, 0x0) = m71;
                                        u64 v55 = At<u64>(frame, 0x18);
                                        u64 v56 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v54, 0x8) = v55;
                                        At<u64>((void*)v54, 0x10) = v56;
                                        u64 v57 = At<u64>(frame, 0x28);
                                        At<u64>((void*)v54, 0x18) = v57;
                                        if (v57 != 0) {
                                            At<u64>((void*)v54, 0x0) = v54;
                                        }
                                    }
                                    u64 v58 = self->mUnk1A8;
                                    u64 v59 = (u64)(s32)self->mUnk1A0;
                                    u64 t58 = (u64)&((Stride<16>*)(v58))[v59];
                                    if ((u64)((u64)l25 + 0x10) != t58) {
                                        u64 nl24 = t58;
                                        u64 nl25 = (u64)((u64)l25 + 0x10);
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m74 = t58;
                                        break;
                                    }
                                }
                            }
                            m76 = m74;
                        }
                        m80 = m76;
                    }
                    m84 = m80;
                }
                if ((u64)((u64)l9 + 0x1) != (u64)(u32)a2) {
                    u64 nl8 = m84;
                    u64 nl9 = (u64)((u64)l9 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
            u32 v60 = (u32)self->mUnk250;
            if (v60 == 0x1u) {
                u32 v61 = (u32)self->mUnk3D8;
                if (v61 != 0) {
                    self->mUnk2B8 = 0x0;
                    self->mUnk2C8 = 0x0;
                    self->mUnk2E0 = 0x0;
                    self->mUnk2E8 = 0x0;
                    self->mUnk2F8 = 0x0;
                    self->mUnk310 = 0x0;
                }
                u32 m95;
                u32 m94;
                if ((u32)a2 == 0) {
                    m95 = 0x0;
                    m94 = 0x0;
                } else {
                    u32 m90;
                    u32 m89;
                    u64 l26 = (u64)(u64)a1;
                    u64 l27 = 0x0;
                    u64 l28 = 0x0;
                    u64 l29 = (u64)(u32)a2;
                    for (;;) {
                        u64 v62 = At<u64>((void*)l26, 0x0);
                        u32 t59 = (u32)((v62 == 0x0ull) ? (u32)l27 + 1 : (u32)l27);
                        u32 t60 = (u32)((v62 != 0x0ull) ? (u32)l28 + 1 : (u32)l28);
                        u64 t61 = (u64)(l29 - 0x1ull);
                        if (l29 != 0x1ull) {
                            u64 nl26 = (u64)((u64)l26 + 0x30);
                            u64 nl27 = (u64)t59;
                            u64 nl28 = (u64)t60;
                            u64 nl29 = t61;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            continue;
                        } else {
                            m90 = t60;
                            m89 = t59;
                            break;
                        }
                    }
                    m95 = m90;
                    m94 = m89;
                }
                Fn_Init36A840((u8*)self + 0x2B8, (u64)m95, (JUNK_X(2)));
                Pair2 p7 = Fn_Init36A840((u8*)self + 0x2E8, (u64)m94, (u32)0x0);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                if (!((u32)a2 == 0)) {
                    u64 l30 = y7;
                    u64 l31 = (u64)((u64)a1 + 0x18);
                    u64 l32 = (u64)(u32)a2;
                    u64 l33 = (u64)((u64)self + 0x2C8);
                    for (;;) {
                        u64 v63 = At<u64>((void*)l31, -0x18);
                        u32 m110;
                        u64 m107;
                        u64 m109;
                        u64 m106;
                        if (v63 == 0) {
                            u32 v64 = self->mUnk2E8;
                            u32 v65 = self->mUnk2EC;
                            u32 m98;
                            u64 m97;
                            if ((s32)v64 >= (s32)v65) {
                                u32 t62 = (u32)(v65 << 1);
                                u32 t63 = (u32)((v65 == 0x0u) ? 0x4u : t62);
                                u64 t64 = (u64)(s32)t63;
                                Pair2 p8 = Fn_ConfigArray_Reserve((u8*)self + 0x2E8, t64);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u32 v66 = self->mUnk2E8;
                                m98 = v66;
                                m97 = y8;
                            } else {
                                m98 = v64;
                                m97 = l30;
                            }
                            u32 t65 = (u32)(m98 + 0x1u);
                            u64 v67 = self->mUnk2F0;
                            self->mUnk2E8 = t65;
                            u32 v68 = At<u32>((void*)l31, -0x10);
                            u64 t66 = (u64)&((f32*)(v67))[(u64)(s32)m98];
                            At<u32>((void*)t66, 0x0) = v68;
                            u32 v69 = self->mUnk2F8;
                            u32 v70 = self->mUnk2FC;
                            u32 m101;
                            u64 m100;
                            u64 m99;
                            if ((s32)v69 >= (s32)v70) {
                                u32 t67 = (u32)(v70 << 1);
                                At<u64>(frame, 0x8) = l31;
                                u32 t68 = (u32)((v70 == 0x0u) ? 0x4u : t67);
                                u64 t69 = (u64)(s32)t68;
                                Pair2 p9 = Fn_ReserveCallbacks36A99C((u64)((u64)self + 0x2F8), t69);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u32 v71 = self->mUnk2F8;
                                u64 v72 = At<u64>(frame, 0x8);
                                m101 = v71;
                                m100 = v72;
                                m99 = y9;
                            } else {
                                m101 = v69;
                                m100 = l31;
                                m99 = m97;
                            }
                            u64 v73 = self->mUnk300;
                            u32 t70 = (u32)(m101 + 0x1u);
                            self->mUnk2F8 = t70;
                            m110 = m101;
                            m107 = v73;
                            m109 = m100;
                            m106 = m99;
                        } else {
                            u32 v74 = self->mUnk2B8;
                            u32 v75 = self->mUnk2BC;
                            u32 m103;
                            u64 m102;
                            if ((s32)v74 >= (s32)v75) {
                                u32 t71 = (u32)(v75 << 1);
                                u32 t72 = (u32)((v75 == 0x0u) ? 0x4u : t71);
                                u64 t73 = (u64)(s32)t72;
                                Pair2 p10 = Fn_ConfigArray_Reserve((u8*)self + 0x2B8, t73);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                u32 v76 = self->mUnk2B8;
                                m103 = v76;
                                m102 = y10;
                            } else {
                                m103 = v74;
                                m102 = l30;
                            }
                            u32 t74 = (u32)(m103 + 0x1u);
                            u64 v77 = self->mUnk2C0;
                            self->mUnk2B8 = t74;
                            u32 v78 = At<u32>((void*)l31, -0x10);
                            u64 t75 = (u64)&((f32*)(v77))[(u64)(s32)m103];
                            At<u32>((void*)t75, 0x0) = v78;
                            u32 v79 = self->mUnk2C8;
                            u32 v80 = self->mUnk2CC;
                            u32 m105;
                            u64 m104;
                            if ((s32)v79 >= (s32)v80) {
                                u32 t76 = (u32)(v80 << 1);
                                u32 t77 = (u32)((v80 == 0x0u) ? 0x4u : t76);
                                u64 t78 = (u64)(s32)t77;
                                Pair2 p11 = Fn_ReserveCallbacks36A99C(l33, t78);
                                u64 r11 = p11.x;
                                u64 y11 = p11.y;
                                u32 v81 = At<u32>((void*)l33, 0x0);
                                m105 = v81;
                                m104 = y11;
                            } else {
                                m105 = v79;
                                m104 = m102;
                            }
                            u64 v82 = self->mUnk2D0;
                            u32 t79 = (u32)(m105 + 0x1u);
                            self->mUnk2C8 = t79;
                            m110 = m105;
                            m107 = v82;
                            m109 = l31;
                            m106 = m104;
                        }
                        u64 t80 = (u64)(s32)m110;
                        u64 t81 = (u64)(m107 + (t80 << 5));
                        At<u64>((void*)t81, 0x10) = 0x0;
                        At<u64>((void*)t81, 0x18) = 0x0;
                        At<u64>((void*)t81, 0x0) = 0x0;
                        At<u64>((void*)t81, 0x8) = 0x0;
                        u64 v83 = At<u64>((void*)m109, -0x8);
                        At<u64>((void*)t81, 0x0) = v83;
                        u64 v84 = At<u64>((void*)m109, 0x0);
                        u64 v85 = At<u64>((void*)m109, 0x8);
                        At<u64>((void*)t81, 0x8) = v84;
                        At<u64>((void*)t81, 0x10) = v85;
                        u64 v86 = At<u64>((void*)m109, 0x10);
                        At<u64>((void*)t81, 0x18) = v86;
                        if (v86 != 0) {
                            At<u64>((void*)t81, 0x0) = t81;
                        }
                        u64 t82 = (u64)(l32 - 0x1ull);
                        if (l32 != 0x1ull) {
                            u64 nl30 = m106;
                            u64 nl31 = (u64)((u64)m109 + 0x30);
                            u64 nl32 = t82;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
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
