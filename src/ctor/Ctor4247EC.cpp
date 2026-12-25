// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004251B0(void*, void*, void*) __asm__("Fn_71004251B0");
u64 Fn_71004252B0(void*, u64) __asm__("Fn_71004252B0");
Pair2 Fn_7100EE9C5C(u64, u64) __asm__("Fn_7100EE9C5C");
Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_Init425028(void*, u64) __asm__("_Z10Init425028P9Obj425028m");

struct Obj4247EC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1E8];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x4];
    u64 mUnk228;  // 0x228
    u8 mPad230[0x20];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x127];
    u32 mUnk378;  // 0x378
    u32 mUnk37C;  // 0x37C
    u64 mUnk380;  // 0x380
    u32 mUnk388;  // 0x388
    u32 mUnk38C;  // 0x38C
    u64 mUnk390;  // 0x390
    u8 mPad398[0x8];
    u64 mUnk3A0;  // 0x3A0
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0xC];
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x14];
    u64 mUnk3D0;  // 0x3D0
    u8 mUnk3D8;  // 0x3D8
};

void Fn_71004247EC(Obj4247EC* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_71004247EC");

// 0x71004247EC
void Fn_71004247EC(Obj4247EC* self, u8* a1, u32 a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk250;
    u32 m93;
    if (v0 != 0) {
        m93 = v0;
        goto tail0;
    }
    {
        if (!((u32)a2 == 0)) {
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)(frame + 0x10);
            u64 l3 = 0x0;
            u64 l4 = 0x0;
            u64 l5 = 0xFFFFFFFFFFFFFFFF;
            u64 l6 = 0x30;
            for (;;) {
                u64 v1 = self->mUnk30;
                u64 m42;
                u64 m44;
                u64 m48;
                u64 m52;
                if (v1 == 0) {
                    m42 = l1;
                    m44 = l2;
                    m48 = l3;
                    m52 = l6;
                } else {
                    u64 t0 = (u64)((u64)a1 + l4 * l6);
                    u64 v2 = At<u64>((void*)t0, 0x0);
                    u64 m28;
                    u64 m30;
                    u64 m34;
                    u64 m38;
                    if (v2 == 0) {
                        u64 r0 = Fn_71004252B0((u8*)self + 0x230, t0);
                        m28 = r0;
                        m30 = (u64)(u64)(frame + 0x10);
                        m34 = 0x0;
                        m38 = 0x30;
                    } else {
                        u64 t1 = (u64)((u64)a1 + l4 * l6);
                        u64 v3 = (u64)(s32)self->mUnk220;
                        u64 v4 = self->mUnk228;
                        u32 v5 = At<u32>((void*)t1, 0x8);
                        u64 m16;
                        u64 m15;
                        u64 m14;
                        u64 m18;
                        if ((s32)(u32)v3 > (s32)0x80u) {
                            u64 t2 = (u64)(v3 & 0xFFFFFFFFull);
                            u64 m1;
                            u64 m0;
                            u64 m3;
                            u64 l7 = l1;
                            u64 l8 = v4;
                            u64 l9 = t2;
                            u64 l10 = l3;
                            for (;;) {
                                u64 t3 = (u64)(l9 >> 1);
                                u64 t4 = (u64)(l5 ^ (l9 >> 1));
                                u64 t5 = (u64)(l9 + t4);
                                u64 t6 = (u64)&((Stride<16>*)(l8))[t3];
                                u32 v6 = At<u32>((void*)t6, 0x0);
                                u64 t7 = (u64)((v6 < v5) ? t5 : t3);
                                u64 t8 = (u64)((v6 < v5) ? (u64)((u64)t6 + 0x10) : l8);
                                if ((s64)t7 > (s64)0x0ull) {
                                    u64 nl7 = t4;
                                    u64 nl8 = t8;
                                    u64 nl9 = t7;
                                    u64 nl10 = t3;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m1 = t8;
                                    m0 = t4;
                                    m3 = t3;
                                    break;
                                }
                            }
                            m16 = t2;
                            m15 = m1;
                            m14 = m0;
                            m18 = m3;
                        } else {
                            u64 m10;
                            u64 m9;
                            u64 m12;
                            if ((u32)v3 == 0) {
                                m10 = 0x0;
                                m9 = v4;
                                m12 = l3;
                            } else {
                                u64 t9 = (u64)&((Stride<16>*)(v4))[v3];
                                u64 t10 = (u64)(v3 << 4);
                                u64 m6;
                                u64 m7;
                                u64 l11 = v4;
                                u64 l12 = t10;
                                for (;;) {
                                    u32 v7 = At<u32>((void*)l11, 0x0);
                                    if (v7 == v5) {
                                        m6 = l11;
                                        m7 = l12;
                                        break;
                                    } else {
                                        u64 t11 = (u64)(l12 - 0x10ull);
                                        if (l12 != 0x10ull) {
                                            u64 nl11 = (u64)((u64)l11 + 0x10);
                                            u64 nl12 = t11;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m6 = t9;
                                            m7 = t11;
                                            break;
                                        }
                                    }
                                }
                                m10 = v3;
                                m9 = m6;
                                m12 = m7;
                            }
                            m16 = m10;
                            m15 = m9;
                            m14 = l1;
                            m18 = m12;
                        }
                        u64 t12 = (u64)&((Stride<16>*)(v4))[m16];
                        u64 l13 = m15;
                        u64 l14 = t12;
                        for (;;) {
                            if (l13 == l14) {
                                break;
                            } else {
                                u32 v8 = At<u32>((void*)l13, 0x0);
                                if (v8 != v5) {
                                    break;
                                } else {
                                    u64 t13 = (u64)((u64)a1 + l4 * l6);
                                    u64 v9 = At<u64>((void*)t13, 0x10);
                                    u64 v10 = At<u64>((void*)t13, 0x18);
                                    At<u64>(frame, 0x10) = v9;
                                    At<u64>(frame, 0x18) = v10;
                                    u64 v11 = At<u64>((void*)t13, 0x20);
                                    u64 v12 = At<u64>((void*)t13, 0x28);
                                    At<u64>(frame, 0x20) = v11;
                                    At<u64>(frame, 0x28) = v12;
                                    u64 m21;
                                    if (v12 != 0) {
                                        m21 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m21 = v9;
                                    }
                                    u64 v13 = At<u64>((void*)l13, 0x8);
                                    if (!(l2 == v13)) {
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
                                    u64 v17 = self->mUnk228;
                                    u64 v18 = (u64)(s32)self->mUnk220;
                                    u64 t14 = (u64)&((Stride<16>*)(v17))[v18];
                                    u64 nl13 = (u64)((u64)l13 + 0x10);
                                    u64 nl14 = t14;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                }
                            }
                        }
                        m28 = m14;
                        m30 = l2;
                        m34 = m18;
                        m38 = l6;
                    }
                    m42 = m28;
                    m44 = m30;
                    m48 = m34;
                    m52 = m38;
                }
                if ((u64)((u64)l4 + 0x1) != (u64)(u32)a2) {
                    u64 nl1 = m42;
                    u64 nl2 = m44;
                    u64 nl3 = m48;
                    u64 nl4 = (u64)((u64)l4 + 0x1);
                    u64 nl6 = m52;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            u32 v19 = (u32)self->mUnk250;
            m93 = v19;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        if (m93 == 0x1u) {
            u32 v20 = (u32)self->mUnk3D8;
            if (v20 != 0) {
                self->mUnk378 = 0x0;
                self->mUnk388 = 0x0;
                self->mUnk3A0 = 0x0;
                self->mUnk3A8 = 0x0;
                self->mUnk3B8 = 0x0;
                self->mUnk3D0 = 0x0;
            }
            u32 m102;
            u32 m101;
            if ((u32)a2 == 0) {
                m102 = 0x0;
                m101 = 0x0;
            } else {
                u32 m97;
                u32 m96;
                u64 l15 = (u64)(u64)a1;
                u64 l16 = 0x0;
                u64 l17 = 0x0;
                u64 l18 = (u64)(u32)a2;
                for (;;) {
                    u64 v21 = At<u64>((void*)l15, 0x0);
                    u32 t15 = (u32)((v21 == 0x0ull) ? (u32)l16 + 1 : (u32)l16);
                    u32 t16 = (u32)((v21 != 0x0ull) ? (u32)l17 + 1 : (u32)l17);
                    u64 t17 = (u64)(l18 - 0x1ull);
                    if (l18 != 0x1ull) {
                        u64 nl15 = (u64)((u64)l15 + 0x30);
                        u64 nl16 = (u64)t15;
                        u64 nl17 = (u64)t16;
                        u64 nl18 = t17;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        m97 = t16;
                        m96 = t15;
                        break;
                    }
                }
                m102 = m97;
                m101 = m96;
            }
            Fn_Init425028((u8*)self + 0x378, (u64)m102);
            Pair2 p2 = Fn_Init425028((u8*)self + 0x3A8, (u64)m101);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if (!((u32)a2 == 0)) {
                u64 l19 = y2;
                u64 l20 = (u64)(u32)a2;
                u64 l21 = (u64)((u64)a1 + 0x18);
                u64 l22 = (u64)((u64)self + 0x388);
                for (;;) {
                    u64 v22 = At<u64>((void*)l21, -0x18);
                    u64 m128;
                    u64 m134;
                    if (v22 == 0) {
                        Pair2 p3 = Fn_71004251B0((u8*)self + 0x3A8, (u8*)l21 - 0x10, (u8*)l21 - 0x8);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m128 = y3;
                        m134 = l22;
                    } else {
                        u32 v23 = self->mUnk378;
                        u32 v24 = self->mUnk37C;
                        u32 m109;
                        u64 m112;
                        u64 m108;
                        if ((s32)v23 >= (s32)v24) {
                            u32 t18 = (u32)(v24 << 1);
                            At<u64>(frame, 0x8) = l22;
                            u32 t19 = (u32)((v24 == 0x0u) ? 0x4u : t18);
                            u64 t20 = (u64)(s32)t19;
                            Pair2 p4 = Fn_ConfigArray_Reserve((u8*)self + 0x378, t20);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 v25 = At<u64>(frame, 0x8);
                            u32 v26 = self->mUnk378;
                            m109 = v26;
                            m112 = v25;
                            m108 = y4;
                        } else {
                            m109 = v23;
                            m112 = l22;
                            m108 = l19;
                        }
                        u32 t21 = (u32)(m109 + 0x1u);
                        u64 v27 = self->mUnk380;
                        self->mUnk378 = t21;
                        u32 v28 = At<u32>((void*)l21, -0x10);
                        u64 t22 = (u64)&((f32*)(v27))[(u64)(s32)m109];
                        At<u32>((void*)t22, 0x0) = v28;
                        u32 v29 = self->mUnk388;
                        u32 v30 = self->mUnk38C;
                        u32 m118;
                        u64 m117;
                        u64 m123;
                        if ((s32)v29 >= (s32)v30) {
                            u32 t23 = (u32)(v30 << 1);
                            u32 t24 = (u32)((v30 == 0x0u) ? 0x4u : t23);
                            u64 t25 = (u64)(s32)t24;
                            Pair2 p5 = Fn_7100EE9C5C(m112, t25);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u32 v31 = At<u32>((void*)m112, 0x0);
                            m118 = v31;
                            m117 = y5;
                            m123 = m112;
                        } else {
                            m118 = v29;
                            m117 = m108;
                            m123 = m112;
                        }
                        u64 v32 = self->mUnk390;
                        u32 t26 = (u32)(m118 + 0x1u);
                        u64 t27 = (u64)(s32)m118;
                        self->mUnk388 = t26;
                        u64 t28 = (u64)(v32 + (t27 << 5));
                        At<u64>((void*)t28, 0x10) = 0x0;
                        At<u64>((void*)t28, 0x18) = 0x0;
                        At<u64>((void*)t28, 0x0) = 0x0;
                        At<u64>((void*)t28, 0x8) = 0x0;
                        u64 v33 = At<u64>((void*)l21, -0x8);
                        At<u64>((void*)t28, 0x0) = v33;
                        u64 v34 = At<u64>((void*)l21, 0x0);
                        u64 v35 = At<u64>((void*)l21, 0x8);
                        At<u64>((void*)t28, 0x8) = v34;
                        At<u64>((void*)t28, 0x10) = v35;
                        u64 v36 = At<u64>((void*)l21, 0x10);
                        At<u64>((void*)t28, 0x18) = v36;
                        if (v36 != 0) {
                            At<u64>((void*)t28, 0x0) = t28;
                        }
                        m128 = m117;
                        m134 = m123;
                    }
                    u64 t29 = (u64)(l20 - 0x1ull);
                    if (l20 != 0x1ull) {
                        u64 nl19 = m128;
                        u64 nl20 = t29;
                        u64 nl21 = (u64)((u64)l21 + 0x30);
                        u64 nl22 = m134;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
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
