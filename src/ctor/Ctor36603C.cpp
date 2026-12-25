// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_Init3664D4(void*, u64, u64) __asm__("_Z10Init3664D4P9Obj3664D4m");
Pair2 Fn_ReserveCallbacks36665C(u64, u64) __asm__("_Z22ReserveCallbacks36665CP13CallbackArraym");

struct Obj36603C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1A8];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x10];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x40];
    u8 mUnk250;  // 0x250
    u8 mPad251[0xC7];
    u32 mUnk318;  // 0x318
    u32 mUnk31C;  // 0x31C
    u64 mUnk320;  // 0x320
    u32 mUnk328;  // 0x328
    u32 mUnk32C;  // 0x32C
    u64 mUnk330;  // 0x330
    u8 mPad338[0x8];
    u64 mUnk340;  // 0x340
    u32 mUnk348;  // 0x348
    u32 mUnk34C;  // 0x34C
    u64 mUnk350;  // 0x350
    u32 mUnk358;  // 0x358
    u32 mUnk35C;  // 0x35C
    u64 mUnk360;  // 0x360
    u8 mPad368[0x8];
    u64 mUnk370;  // 0x370
    u8 mPad378[0x60];
    u8 mUnk3D8;  // 0x3D8
};

void Fn_710036603C(Obj36603C* self, u8* a1, u64 a2) __asm__("Fn_710036603C");

// 0x710036603C
void Fn_710036603C(Obj36603C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk250;
    u32 m80;
    u64 m79;
    if (v0 != 0) {
        m80 = v0;
        m79 = a2;
        goto tail0;
    }
    {
        if (!((u32)a2 == 0)) {
            u64 m69;
            u64 l0 = (u64)(u64)self;
            u64 l1 = 0x0;
            u64 l2 = 0x0;
            for (;;) {
                u64 v1 = self->mUnk30;
                u64 m56;
                u64 m61;
                u64 m62;
                if (v1 == 0) {
                    m56 = l0;
                    m61 = l1;
                    m62 = 0x0;
                } else {
                    u64 t0 = (u64)((u64)a1 + l2 * 0x30ull);
                    u64 v2 = At<u64>((void*)t0, 0x0);
                    u32 v3 = At<u32>((void*)t0, 0x8);
                    u64 m50;
                    u64 m54;
                    u64 m55;
                    if (v2 == 0) {
                        u64 v4 = (u64)(s32)self->mUnk200;
                        u64 v5 = self->mUnk208;
                        u64 m17;
                        u64 m16;
                        u64 m14;
                        u64 m19;
                        u64 m20;
                        if ((s32)(u32)v4 > (s32)0x80u) {
                            u64 t1 = (u64)(v4 & 0xFFFFFFFFull);
                            u64 m2;
                            void* m0;
                            u64 m4;
                            u64 m5;
                            u64 l3 = l0;
                            u64 l4 = v5;
                            u64 l5 = t1;
                            u64 l6 = l1;
                            for (;;) {
                                u64 t2 = (u64)(l5 >> 1);
                                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                u64 t4 = (u64)(l5 + t3);
                                u64 t5 = (u64)&((Stride<16>*)(l4))[t2];
                                u32 v6 = At<u32>((void*)t5, 0x0);
                                u64 t6 = (u64)((v6 < v3) ? t4 : t2);
                                u64 t7 = (u64)((v6 < v3) ? (u64)((u64)t5 + 0x10) : l4);
                                if ((s64)t6 > (s64)0x0ull) {
                                    u64 nl3 = (u64)((u64)t5 + 0x10);
                                    u64 nl4 = t7;
                                    u64 nl5 = t6;
                                    u64 nl6 = t2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m2 = t7;
                                    m0 = (u8*)t5 + 0x10;
                                    m4 = t2;
                                    m5 = t3;
                                    break;
                                }
                            }
                            m17 = t1;
                            m16 = m2;
                            m14 = (u64)(u64)m0;
                            m19 = m4;
                            m20 = m5;
                        } else {
                            u64 m11;
                            u64 m10;
                            u64 m9;
                            u64 m13;
                            if ((u32)v4 == 0) {
                                m11 = 0x0;
                                m10 = v5;
                                m9 = l0;
                                m13 = l1;
                            } else {
                                u64 t8 = (u64)&((Stride<16>*)(v5))[v4];
                                u64 t9 = (u64)(v4 << 4);
                                u64 m7;
                                u32 m6;
                                u64 m8;
                                u64 l7 = l0;
                                u64 l8 = v5;
                                u64 l9 = t9;
                                for (;;) {
                                    u32 v7 = At<u32>((void*)l8, 0x0);
                                    if (v7 == v3) {
                                        m7 = l8;
                                        m6 = v7;
                                        m8 = l9;
                                        break;
                                    } else {
                                        u64 t10 = (u64)(l9 - 0x10ull);
                                        if (l9 != 0x10ull) {
                                            u64 nl7 = (u64)v7;
                                            u64 nl8 = (u64)((u64)l8 + 0x10);
                                            u64 nl9 = t10;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m7 = t8;
                                            m6 = v7;
                                            m8 = t10;
                                            break;
                                        }
                                    }
                                }
                                m11 = v4;
                                m10 = m7;
                                m9 = (u64)m6;
                                m13 = m8;
                            }
                            m17 = m11;
                            m16 = m10;
                            m14 = m9;
                            m19 = m13;
                            m20 = 0x0;
                        }
                        u64 t11 = (u64)&((Stride<16>*)(v5))[m17];
                        u64 l10 = m16;
                        u64 l11 = t11;
                        for (;;) {
                            if (l10 == l11) {
                                break;
                            } else {
                                u32 v8 = At<u32>((void*)l10, 0x0);
                                if (v8 != v3) {
                                    break;
                                } else {
                                    u64 t12 = (u64)((u64)a1 + l2 * 0x30ull);
                                    u64 v9 = At<u64>((void*)t12, 0x10);
                                    u64 v10 = At<u64>((void*)t12, 0x18);
                                    At<u64>(frame, 0x10) = v9;
                                    At<u64>(frame, 0x18) = v10;
                                    u64 v11 = At<u64>((void*)t12, 0x20);
                                    u64 v12 = At<u64>((void*)t12, 0x28);
                                    At<u64>(frame, 0x20) = v11;
                                    At<u64>(frame, 0x28) = v12;
                                    u64 m21;
                                    if (v12 != 0) {
                                        m21 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m21 = v9;
                                    }
                                    u64 v13 = At<u64>((void*)l10, 0x8);
                                    if (!((u64)(u64)((frame + 0x10)) == v13)) {
                                        At<u64>((void*)v13, 0x0) = m21;
                                        u64 v14 = At<u64>(frame, 0x18);
                                        u64 v15 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v13, 0x8) = v14;
                                        At<u64>((void*)v13, 0x10) = v15;
                                        u64 v16 = At<u64>(frame, 0x28);
                                        At<u64>((void*)v13, 0x18) = v16;
                                        if (v16 != 0) {
                                            At<u64>((void*)v13, 0x0) = v13;
                                        }
                                    }
                                    u64 v17 = self->mUnk208;
                                    u64 v18 = (u64)(s32)self->mUnk200;
                                    u64 t13 = (u64)&((Stride<16>*)(v17))[v18];
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    u64 nl11 = t13;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                }
                            }
                        }
                        m50 = m14;
                        m54 = m19;
                        m55 = m20;
                    } else {
                        u64 v19 = (u64)(s32)self->mUnk1E0;
                        u64 v20 = self->mUnk1E8;
                        u64 m42;
                        u64 m41;
                        u64 m39;
                        u64 m44;
                        u64 m45;
                        if ((s32)(u32)v19 > (s32)0x80u) {
                            u64 t14 = (u64)(v19 & 0xFFFFFFFFull);
                            u64 m27;
                            void* m25;
                            u64 m29;
                            u64 m30;
                            u64 l12 = l0;
                            u64 l13 = v20;
                            u64 l14 = t14;
                            u64 l15 = l1;
                            for (;;) {
                                u64 t15 = (u64)(l14 >> 1);
                                u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                u64 t17 = (u64)(l14 + t16);
                                u64 t18 = (u64)&((Stride<16>*)(l13))[t15];
                                u32 v21 = At<u32>((void*)t18, 0x0);
                                u64 t19 = (u64)((v21 < v3) ? t17 : t15);
                                u64 t20 = (u64)((v21 < v3) ? (u64)((u64)t18 + 0x10) : l13);
                                if ((s64)t19 > (s64)0x0ull) {
                                    u64 nl12 = (u64)((u64)t18 + 0x10);
                                    u64 nl13 = t20;
                                    u64 nl14 = t19;
                                    u64 nl15 = t15;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m27 = t20;
                                    m25 = (u8*)t18 + 0x10;
                                    m29 = t15;
                                    m30 = t16;
                                    break;
                                }
                            }
                            m42 = t14;
                            m41 = m27;
                            m39 = (u64)(u64)m25;
                            m44 = m29;
                            m45 = m30;
                        } else {
                            u64 m36;
                            u64 m35;
                            u64 m34;
                            u64 m38;
                            if ((u32)v19 == 0) {
                                m36 = 0x0;
                                m35 = v20;
                                m34 = l0;
                                m38 = l1;
                            } else {
                                u64 t21 = (u64)&((Stride<16>*)(v20))[v19];
                                u64 t22 = (u64)(v19 << 4);
                                u64 m32;
                                u32 m31;
                                u64 m33;
                                u64 l16 = l0;
                                u64 l17 = v20;
                                u64 l18 = t22;
                                for (;;) {
                                    u32 v22 = At<u32>((void*)l17, 0x0);
                                    if (v22 == v3) {
                                        m32 = l17;
                                        m31 = v22;
                                        m33 = l18;
                                        break;
                                    } else {
                                        u64 t23 = (u64)(l18 - 0x10ull);
                                        if (l18 != 0x10ull) {
                                            u64 nl16 = (u64)v22;
                                            u64 nl17 = (u64)((u64)l17 + 0x10);
                                            u64 nl18 = t23;
                                            l16 = nl16;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m32 = t21;
                                            m31 = v22;
                                            m33 = t23;
                                            break;
                                        }
                                    }
                                }
                                m36 = v19;
                                m35 = m32;
                                m34 = (u64)m31;
                                m38 = m33;
                            }
                            m42 = m36;
                            m41 = m35;
                            m39 = m34;
                            m44 = m38;
                            m45 = 0x0;
                        }
                        u64 t24 = (u64)&((Stride<16>*)(v20))[m42];
                        u64 l19 = m41;
                        u64 l20 = t24;
                        for (;;) {
                            if (l19 == l20) {
                                break;
                            } else {
                                u32 v23 = At<u32>((void*)l19, 0x0);
                                if (v23 != v3) {
                                    break;
                                } else {
                                    u64 t25 = (u64)((u64)a1 + l2 * 0x30ull);
                                    u64 v24 = At<u64>((void*)t25, 0x10);
                                    u64 v25 = At<u64>((void*)t25, 0x18);
                                    At<u64>(frame, 0x10) = v24;
                                    At<u64>(frame, 0x18) = v25;
                                    u64 v26 = At<u64>((void*)t25, 0x20);
                                    u64 v27 = At<u64>((void*)t25, 0x28);
                                    At<u64>(frame, 0x20) = v26;
                                    At<u64>(frame, 0x28) = v27;
                                    u64 m46;
                                    if (v27 != 0) {
                                        m46 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m46 = v24;
                                    }
                                    u64 v28 = At<u64>((void*)l19, 0x8);
                                    if (!((u64)(u64)((frame + 0x10)) == v28)) {
                                        At<u64>((void*)v28, 0x0) = m46;
                                        u64 v29 = At<u64>(frame, 0x18);
                                        u64 v30 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v28, 0x8) = v29;
                                        At<u64>((void*)v28, 0x10) = v30;
                                        u64 v31 = At<u64>(frame, 0x28);
                                        At<u64>((void*)v28, 0x18) = v31;
                                        if (v31 != 0) {
                                            At<u64>((void*)v28, 0x0) = v28;
                                        }
                                    }
                                    u64 v32 = self->mUnk1E8;
                                    u64 v33 = (u64)(s32)self->mUnk1E0;
                                    u64 t26 = (u64)&((Stride<16>*)(v32))[v33];
                                    u64 nl19 = (u64)((u64)l19 + 0x10);
                                    u64 nl20 = t26;
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                }
                            }
                        }
                        m50 = m39;
                        m54 = m44;
                        m55 = m45;
                    }
                    m56 = m50;
                    m61 = m54;
                    m62 = m55;
                }
                if ((u64)((u64)l2 + 0x1) != (u64)(u32)a2) {
                    u64 nl0 = m56;
                    u64 nl1 = m61;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m69 = m62;
                    break;
                }
            }
            u32 v34 = (u32)self->mUnk250;
            m80 = v34;
            m79 = m69;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        if (m80 == 0x1u) {
            u32 v35 = (u32)self->mUnk3D8;
            if (v35 != 0) {
                self->mUnk318 = 0x0;
                self->mUnk328 = 0x0;
                self->mUnk340 = 0x0;
                self->mUnk348 = 0x0;
                self->mUnk358 = 0x0;
                self->mUnk370 = 0x0;
            }
            u64 m86;
            u64 m88;
            if ((u32)a2 == 0) {
                m86 = 0x0;
                m88 = 0x0;
            } else {
                u32 m82;
                u32 m84;
                u64 l21 = 0x0;
                u64 l22 = 0x0;
                u64 l23 = (u64)(u32)a2;
                u64 l24 = (u64)(u64)a1;
                for (;;) {
                    u64 v36 = At<u64>((void*)l24, 0x0);
                    u32 t27 = (u32)((v36 == 0x0ull) ? (u32)l22 + 1 : (u32)l22);
                    u32 t28 = (u32)((v36 != 0x0ull) ? (u32)l21 + 1 : (u32)l21);
                    u64 t29 = (u64)(l23 - 0x1ull);
                    if (l23 != 0x1ull) {
                        u64 nl21 = (u64)t28;
                        u64 nl22 = (u64)t27;
                        u64 nl23 = t29;
                        u64 nl24 = (u64)((u64)l24 + 0x30);
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        continue;
                    } else {
                        m82 = t28;
                        m84 = t27;
                        break;
                    }
                }
                m86 = (u64)m82;
                m88 = (u64)m84;
            }
            Fn_Init3664D4((u8*)self + 0x318, m86, m79);
            Pair2 p1 = Fn_Init3664D4((u8*)self + 0x348, m88, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if (!((u32)a2 == 0)) {
                u64 l25 = y1;
                u64 l26 = (u64)(u32)a2;
                u64 l27 = (u64)((u64)a1 + 0x18);
                u64 l28 = (u64)((u64)self + 0x328);
                for (;;) {
                    u64 v37 = At<u64>((void*)l27, -0x18);
                    u32 m135;
                    u64 m131;
                    u64 m130;
                    u64 m134;
                    if (v37 == 0) {
                        u32 v38 = self->mUnk348;
                        u32 v39 = self->mUnk34C;
                        u32 m98;
                        u64 m95;
                        if ((s32)v38 >= (s32)v39) {
                            u32 t30 = (u32)(v39 << 1);
                            u32 t31 = (u32)((v39 == 0x0u) ? 0x4u : t30);
                            u64 t32 = (u64)(s32)t31;
                            Pair2 p2 = Fn_ConfigArray_Reserve((u8*)self + 0x348, t32);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u32 v40 = self->mUnk348;
                            m98 = v40;
                            m95 = y2;
                        } else {
                            m98 = v38;
                            m95 = l25;
                        }
                        u32 t33 = (u32)(m98 + 0x1u);
                        u64 v41 = self->mUnk350;
                        self->mUnk348 = t33;
                        u32 v42 = At<u32>((void*)l27, -0x10);
                        u64 t34 = (u64)&((f32*)(v41))[(u64)(s32)m98];
                        At<u32>((void*)t34, 0x0) = v42;
                        u32 v43 = self->mUnk358;
                        u32 v44 = self->mUnk35C;
                        u32 m108;
                        u64 m103;
                        u64 m107;
                        if ((s32)v43 >= (s32)v44) {
                            u32 t35 = (u32)(v44 << 1);
                            At<u64>(frame, 0x8) = l28;
                            u32 t36 = (u32)((v44 == 0x0u) ? 0x4u : t35);
                            u64 t37 = (u64)(s32)t36;
                            Pair2 p3 = Fn_ReserveCallbacks36665C((u64)((u64)self + 0x358), t37);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 v45 = At<u64>(frame, 0x8);
                            u32 v46 = self->mUnk358;
                            m108 = v46;
                            m103 = y3;
                            m107 = v45;
                        } else {
                            m108 = v43;
                            m103 = m95;
                            m107 = l28;
                        }
                        u64 v47 = self->mUnk360;
                        u32 t38 = (u32)(m108 + 0x1u);
                        self->mUnk358 = t38;
                        m135 = m108;
                        m131 = v47;
                        m130 = m103;
                        m134 = m107;
                    } else {
                        u32 v48 = self->mUnk318;
                        u32 v49 = self->mUnk31C;
                        u32 m116;
                        u64 m113;
                        if ((s32)v48 >= (s32)v49) {
                            u32 t39 = (u32)(v49 << 1);
                            u32 t40 = (u32)((v49 == 0x0u) ? 0x4u : t39);
                            u64 t41 = (u64)(s32)t40;
                            Pair2 p4 = Fn_ConfigArray_Reserve((u8*)self + 0x318, t41);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u32 v50 = self->mUnk318;
                            m116 = v50;
                            m113 = y4;
                        } else {
                            m116 = v48;
                            m113 = l25;
                        }
                        u32 t42 = (u32)(m116 + 0x1u);
                        u64 v51 = self->mUnk320;
                        self->mUnk318 = t42;
                        u32 v52 = At<u32>((void*)l27, -0x10);
                        u64 t43 = (u64)&((f32*)(v51))[(u64)(s32)m116];
                        At<u32>((void*)t43, 0x0) = v52;
                        u32 v53 = self->mUnk328;
                        u32 v54 = self->mUnk32C;
                        u32 m125;
                        u64 m121;
                        if ((s32)v53 >= (s32)v54) {
                            u32 t44 = (u32)(v54 << 1);
                            u32 t45 = (u32)((v54 == 0x0u) ? 0x4u : t44);
                            u64 t46 = (u64)(s32)t45;
                            Pair2 p5 = Fn_ReserveCallbacks36665C(l28, t46);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u32 v55 = At<u32>((void*)l28, 0x0);
                            m125 = v55;
                            m121 = y5;
                        } else {
                            m125 = v53;
                            m121 = m113;
                        }
                        u64 v56 = self->mUnk330;
                        u32 t47 = (u32)(m125 + 0x1u);
                        self->mUnk328 = t47;
                        m135 = m125;
                        m131 = v56;
                        m130 = m121;
                        m134 = l28;
                    }
                    u64 t48 = (u64)(s32)m135;
                    u64 t49 = (u64)(m131 + (t48 << 5));
                    At<u64>((void*)t49, 0x10) = 0x0;
                    At<u64>((void*)t49, 0x18) = 0x0;
                    At<u64>((void*)t49, 0x0) = 0x0;
                    At<u64>((void*)t49, 0x8) = 0x0;
                    u64 v57 = At<u64>((void*)l27, -0x8);
                    At<u64>((void*)t49, 0x0) = v57;
                    u64 v58 = At<u64>((void*)l27, 0x0);
                    u64 v59 = At<u64>((void*)l27, 0x8);
                    At<u64>((void*)t49, 0x8) = v58;
                    At<u64>((void*)t49, 0x10) = v59;
                    u64 v60 = At<u64>((void*)l27, 0x10);
                    At<u64>((void*)t49, 0x18) = v60;
                    if (v60 != 0) {
                        At<u64>((void*)t49, 0x0) = t49;
                    }
                    u64 t50 = (u64)(l26 - 0x1ull);
                    if (l26 != 0x1ull) {
                        u64 nl25 = m130;
                        u64 nl26 = t50;
                        u64 nl27 = (u64)((u64)l27 + 0x30);
                        u64 nl28 = m134;
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    tail1:;
}
