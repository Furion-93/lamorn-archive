// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71007AEE1C(void*, u64, u64, u64, void*) __asm__("Fn_71007AEE1C");

struct Obj8CDE30 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x88];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x20];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x2F];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x3E9];
    u8 mUnk5CD;  // 0x5CD
};

u64 Fn_71008CDE30(Obj8CDE30* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008CDE30");

// 0x71008CDE30
u64 Fn_71008CDE30(Obj8CDE30* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)self->mUnk5CD;
    u32 v1 = self->mUnk1E0;
    u64 m53;
    if ((v0 != 0x0u) ? v1 != 0x0u : 0) {
        m53 = (u64)(u64)self;
    } else {
        u64 m50;
        if (v0 != 0) {
            u64 v2 = self->mUnk30;  // cold
            u32 v3 = (u32)At<u8>((void*)v2, 0x261);  // cold
            u64 m27;  // cold
            if (v3 == 0) {  // cold
                u64 v4 = (u64)(s32)self->mUnkF0;  // cold
                u64 m4;  // cold
                if ((u32)v4 == 0) {  // cold
                    m4 = (u64)(u64)self;  // cold
                } else {
                    u64 v5 = self->mUnkF8;  // warm 1
                    u64 t0 = (u64)(v5 + (v4 << 4));  // warm 1
                    u64 m2;  // warm 1
                    f32 l0 = f0;  // warm 1
                    f32 l1 = f1;  // warm 1
                    f32 l2 = f2;  // warm 1
                    f32 l3 = f3;  // warm 1
                    f32 l4 = f4;  // warm 1
                    f32 l5 = f5;  // warm 1
                    f32 l6 = f6;  // warm 1
                    f32 l7 = f7;  // warm 1
                    u64 l8 = (u64)(u64)self;  // warm 1
                    u64 l9 = a1;  // warm 1
                    u64 l10 = (u64)(u64)a2;  // warm 1
                    u64 l11 = v5;  // warm 1
                    u64 l12 = a3;  // warm 1
                    u64 l13 = a4;  // warm 1
                    u64 l14 = a5;  // warm 1
                    u64 l15 = a6;  // warm 1
                    u64 l16 = a7;  // warm 1
                    for (;;) {  // warm 1
                        u64 v6 = At<u64>((void*)l11, 0x0);  // warm 1
                        u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
                        u64 v8 = At<u64>((void*)v7, 0x110);  // warm 1
                        Pair2 p0 = ((Pair2 (*)(u64))v8)(v6);  // warm 1
                        u64 r0 = p0.x;  // warm 1
                        u64 y0 = p0.y;  // warm 1
                        u32 v9 = At<u32>((void*)r0, 0x0);  // warm 1
                        u32 v10 = At<u32>(a2, 0x0);  // warm 1
                        if (v9 == v10) {  // warm 1
                            u64 v11 = At<u64>((void*)l11, 0x0);  // warm 1
                            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
                            u64 v13 = At<u64>((void*)v12, 0x88);  // warm 1
                            Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);  // warm 1
                            u64 r1 = p1.x;  // warm 1
                            u64 y1 = p1.y;  // warm 1
                            if ((((u32)r1 >> 0) & 1) == 0) {  // warm 1
                                if ((u64)((u64)l11 + 0x10) != t0) {  // warm 1
                                    f32 nl0 = 0.0f;  // warm 1
                                    f32 nl1 = 0.0f;  // warm 1
                                    f32 nl2 = 0.0f;  // warm 1
                                    f32 nl3 = 0.0f;  // warm 1
                                    u64 nl8 = r1;  // warm 1
                                    u64 nl9 = y1;  // warm 1
                                    u64 nl11 = (u64)((u64)l11 + 0x10);  // warm 1
                                    l0 = nl0;  // warm 1
                                    l1 = nl1;  // warm 1
                                    l2 = nl2;  // warm 1
                                    l3 = nl3;  // warm 1
                                    l8 = nl8;  // warm 1
                                    l9 = nl9;  // warm 1
                                    l11 = nl11;  // warm 1
                                    continue;
                                } else {
                                    m2 = r1;  // warm 2
                                    break;
                                }
                            } else {
                                At<u8>(frame, 0x48) = 0x0;  // warm 3
                                Pair2 p2 = Fn_71007AEE1C(self, a1, l11, 0x0, (frame + 0x0));  // warm 3
                                u64 r2 = p2.x;  // warm 3
                                u64 y2 = p2.y;  // warm 3
                                u32 v14 = (u32)At<u8>(frame, 0x48);  // warm 3
                                u64 m0;  // warm 3
                                u64 m1;  // warm 3
                                if (v14 == 0) {  // warm 3
                                    m0 = r2;  // warm 3
                                    m1 = y2;  // warm 3
                                } else {
                                    u64 v15 = At<u64>(frame, 0x0);  // warm 4
                                    u64 v16 = At<u64>((void*)v15, 0x0);  // warm 4
                                    Pair2 p3 = ((Pair2 (*)(void*))v16)((frame + 0x0));  // warm 4
                                    u64 r3 = p3.x;  // warm 4
                                    u64 y3 = p3.y;  // warm 4
                                    m0 = r3;  // warm 4
                                    m1 = y3;  // warm 4
                                }
                                u32 t1 = (u32)(((u64)((u64)l11 + 0x10) == t0) ? 1 : 0);  // warm 5
                                u32 t2 = (u32)((u32)r2 | t1);  // warm 5
                                if (((t2 >> 0) & 1) == 0) {  // warm 5
                                    u64 nl8 = m0;  // warm 5
                                    u64 nl9 = m1;  // warm 5
                                    u64 nl11 = (u64)((u64)l11 + 0x10);  // warm 5
                                    l8 = nl8;  // warm 5
                                    l9 = nl9;  // warm 5
                                    l11 = nl11;  // warm 5
                                    continue;
                                } else {
                                    m2 = m0;  // warm 6
                                    break;
                                }
                            }
                        } else {
                            if ((u64)((u64)l11 + 0x10) != t0) {  // warm 7
                                f32 nl0 = 0.0f;  // warm 7
                                f32 nl1 = 0.0f;  // warm 7
                                f32 nl2 = 0.0f;  // warm 7
                                f32 nl3 = 0.0f;  // warm 7
                                u64 nl8 = r0;  // warm 7
                                u64 nl9 = y0;  // warm 7
                                u64 nl11 = (u64)((u64)l11 + 0x10);  // warm 7
                                l0 = nl0;  // warm 7
                                l1 = nl1;  // warm 7
                                l2 = nl2;  // warm 7
                                l3 = nl3;  // warm 7
                                l8 = nl8;  // warm 7
                                l9 = nl9;  // warm 7
                                l11 = nl11;  // warm 7
                                continue;
                            } else {
                                m2 = r0;  // warm 8
                                break;
                            }
                        }
                    }
                    m4 = m2;  // warm 9
                }
                m27 = m4;  // warm 10
            } else {
                u32 v17 = (u32)self->mUnk1B0;  // warm 11
                u64 m24;  // warm 11
                if (v17 != 0) {  // warm 11
                    u64 v18 = self->mUnk188;  // warm 11
                    u64 v19 = At<u64>((void*)v18, 0x0);  // warm 11
                    u64 v20 = At<u64>((void*)v19, 0x60);  // warm 11
                    Pair2 p4 = ((Pair2 (*)(u64, u64))v20)(v18, a1);  // warm 11
                    u64 r4 = p4.x;  // warm 11
                    u64 y4 = p4.y;  // warm 11
                    u64 m14;  // warm 11
                    if ((((u32)r4 >> 0) & 1) != 0) {  // warm 11
                        m14 = r4;  // warm 11
                    } else {
                        u64 v21 = (u64)(s32)self->mUnkF0;  // warm 12
                        u64 m11;  // warm 12
                        if ((u32)v21 == 0) {  // warm 12
                            m11 = r4;  // warm 12
                        } else {
                            u64 v22 = self->mUnkF8;  // warm 13
                            u64 t3 = (u64)(v22 + (v21 << 4));  // warm 13
                            u64 m9;  // warm 13
                            u64 l17 = y4;  // warm 13
                            u64 l18 = v22;  // warm 13
                            for (;;) {  // warm 13
                                u64 v23 = At<u64>((void*)l18, 0x0);  // warm 13
                                u64 v24 = At<u64>((void*)v23, 0x0);  // warm 13
                                u64 v25 = At<u64>((void*)v24, 0x110);  // warm 13
                                Pair2 p5 = ((Pair2 (*)(u64))v25)(v23);  // warm 13
                                u64 r5 = p5.x;  // warm 13
                                u64 y5 = p5.y;  // warm 13
                                u32 v26 = At<u32>((void*)r5, 0x0);  // warm 13
                                u32 v27 = At<u32>(a2, 0x0);  // warm 13
                                if (v26 == v27) {  // warm 13
                                    u64 v28 = At<u64>((void*)l18, 0x0);  // warm 13
                                    u64 v29 = At<u64>((void*)v28, 0x0);  // warm 13
                                    u64 v30 = At<u64>((void*)v29, 0x88);  // warm 13
                                    Pair2 p6 = ((Pair2 (*)(u64))v30)(v28);  // warm 13
                                    u64 r6 = p6.x;  // warm 13
                                    u64 y6 = p6.y;  // warm 13
                                    if ((((u32)r6 >> 0) & 1) == 0) {  // warm 13
                                        if ((u64)((u64)l18 + 0x10) != t3) {  // warm 13
                                            u64 nl17 = y6;  // warm 13
                                            u64 nl18 = (u64)((u64)l18 + 0x10);  // warm 13
                                            l17 = nl17;  // warm 13
                                            l18 = nl18;  // warm 13
                                            continue;
                                        } else {
                                            m9 = r6;  // warm 14
                                            break;
                                        }
                                    } else {
                                        At<u8>(frame, 0x48) = 0x0;  // warm 15
                                        Pair2 p7 = Fn_71007AEE1C(self, a1, l18, 0x0, (frame + 0x0));  // warm 15
                                        u64 r7 = p7.x;  // warm 15
                                        u64 y7 = p7.y;  // warm 15
                                        u32 v31 = (u32)At<u8>(frame, 0x48);  // warm 15
                                        u64 m8;  // warm 15
                                        u64 m7;  // warm 15
                                        if (v31 == 0) {  // warm 15
                                            m8 = y7;  // warm 15
                                            m7 = r7;  // warm 15
                                        } else {
                                            u64 v32 = At<u64>(frame, 0x0);  // warm 16
                                            u64 v33 = At<u64>((void*)v32, 0x0);  // warm 16
                                            Pair2 p8 = ((Pair2 (*)(void*))v33)((frame + 0x0));  // warm 16
                                            u64 r8 = p8.x;  // warm 16
                                            u64 y8 = p8.y;  // warm 16
                                            m8 = y8;  // warm 16
                                            m7 = r8;  // warm 16
                                        }
                                        u32 t4 = (u32)(((u64)((u64)l18 + 0x10) == t3) ? 1 : 0);  // warm 17
                                        u32 t5 = (u32)((u32)r7 | t4);  // warm 17
                                        if (((t5 >> 0) & 1) == 0) {  // warm 17
                                            u64 nl17 = m8;  // warm 17
                                            u64 nl18 = (u64)((u64)l18 + 0x10);  // warm 17
                                            l17 = nl17;  // warm 17
                                            l18 = nl18;  // warm 17
                                            continue;
                                        } else {
                                            m9 = m7;  // warm 18
                                            break;
                                        }
                                    }
                                } else {
                                    if ((u64)((u64)l18 + 0x10) != t3) {  // warm 19
                                        u64 nl17 = y5;  // warm 19
                                        u64 nl18 = (u64)((u64)l18 + 0x10);  // warm 19
                                        l17 = nl17;  // warm 19
                                        l18 = nl18;  // warm 19
                                        continue;
                                    } else {
                                        m9 = r5;  // warm 20
                                        break;
                                    }
                                }
                            }
                            m11 = m9;  // warm 21
                        }
                        m14 = m11;  // warm 22
                    }
                    m24 = m14;  // warm 23
                } else {
                    u64 v34 = (u64)(s32)self->mUnkF0;  // warm 24
                    u64 m21;  // warm 24
                    if ((u32)v34 == 0) {  // warm 24
                        m21 = (u64)(u64)self;  // warm 24
                    } else {
                        u64 v35 = self->mUnkF8;  // warm 25
                        u64 t6 = (u64)(v35 + (v34 << 4));  // warm 25
                        u64 m19;  // warm 25
                        f32 l19 = f0;  // warm 25
                        f32 l20 = f1;  // warm 25
                        f32 l21 = f2;  // warm 25
                        f32 l22 = f3;  // warm 25
                        f32 l23 = f4;  // warm 25
                        f32 l24 = f5;  // warm 25
                        f32 l25 = f6;  // warm 25
                        f32 l26 = f7;  // warm 25
                        u64 l27 = (u64)(u64)self;  // warm 25
                        u64 l28 = a1;  // warm 25
                        u64 l29 = (u64)(u64)a2;  // warm 25
                        u64 l30 = v35;  // warm 25
                        u64 l31 = a3;  // warm 25
                        u64 l32 = a4;  // warm 25
                        u64 l33 = a5;  // warm 25
                        u64 l34 = a6;  // warm 25
                        u64 l35 = a7;  // warm 25
                        for (;;) {  // warm 25
                            u64 v36 = At<u64>((void*)l30, 0x0);  // warm 25
                            u64 v37 = At<u64>((void*)v36, 0x0);  // warm 25
                            u64 v38 = At<u64>((void*)v37, 0x110);  // warm 25
                            Pair2 p9 = ((Pair2 (*)(u64))v38)(v36);  // warm 25
                            u64 r9 = p9.x;  // warm 25
                            u64 y9 = p9.y;  // warm 25
                            u32 v39 = At<u32>((void*)r9, 0x0);  // warm 25
                            u32 v40 = At<u32>(a2, 0x0);  // warm 25
                            if (v39 == v40) {  // warm 25
                                u64 v41 = At<u64>((void*)l30, 0x0);  // warm 25
                                u64 v42 = At<u64>((void*)v41, 0x0);  // warm 25
                                u64 v43 = At<u64>((void*)v42, 0x88);  // warm 25
                                Pair2 p10 = ((Pair2 (*)(u64))v43)(v41);  // warm 25
                                u64 r10 = p10.x;  // warm 25
                                u64 y10 = p10.y;  // warm 25
                                if ((((u32)r10 >> 0) & 1) == 0) {  // warm 25
                                    if ((u64)((u64)l30 + 0x10) != t6) {  // warm 25
                                        f32 nl19 = 0.0f;  // warm 25
                                        f32 nl20 = 0.0f;  // warm 25
                                        f32 nl21 = 0.0f;  // warm 25
                                        f32 nl22 = 0.0f;  // warm 25
                                        u64 nl27 = r10;  // warm 25
                                        u64 nl28 = y10;  // warm 25
                                        u64 nl30 = (u64)((u64)l30 + 0x10);  // warm 25
                                        l19 = nl19;  // warm 25
                                        l20 = nl20;  // warm 25
                                        l21 = nl21;  // warm 25
                                        l22 = nl22;  // warm 25
                                        l27 = nl27;  // warm 25
                                        l28 = nl28;  // warm 25
                                        l30 = nl30;  // warm 25
                                        continue;
                                    } else {
                                        m19 = r10;  // warm 26
                                        break;
                                    }
                                } else {
                                    At<u8>(frame, 0x48) = 0x0;  // warm 27
                                    Pair2 p11 = Fn_71007AEE1C(self, a1, l30, 0x0, (frame + 0x0));  // warm 27
                                    u64 r11 = p11.x;  // warm 27
                                    u64 y11 = p11.y;  // warm 27
                                    u32 v44 = (u32)At<u8>(frame, 0x48);  // warm 27
                                    u64 m17;  // warm 27
                                    u64 m18;  // warm 27
                                    if (v44 == 0) {  // warm 27
                                        m17 = r11;  // warm 27
                                        m18 = y11;  // warm 27
                                    } else {
                                        u64 v45 = At<u64>(frame, 0x0);  // warm 28
                                        u64 v46 = At<u64>((void*)v45, 0x0);  // warm 28
                                        Pair2 p12 = ((Pair2 (*)(void*))v46)((frame + 0x0));  // warm 28
                                        u64 r12 = p12.x;  // warm 28
                                        u64 y12 = p12.y;  // warm 28
                                        m17 = r12;  // warm 28
                                        m18 = y12;  // warm 28
                                    }
                                    u32 t7 = (u32)(((u64)((u64)l30 + 0x10) == t6) ? 1 : 0);  // warm 29
                                    u32 t8 = (u32)((u32)r11 | t7);  // warm 29
                                    if (((t8 >> 0) & 1) == 0) {  // warm 29
                                        u64 nl27 = m17;  // warm 29
                                        u64 nl28 = m18;  // warm 29
                                        u64 nl30 = (u64)((u64)l30 + 0x10);  // warm 29
                                        l27 = nl27;  // warm 29
                                        l28 = nl28;  // warm 29
                                        l30 = nl30;  // warm 29
                                        continue;
                                    } else {
                                        m19 = m17;  // warm 30
                                        break;
                                    }
                                }
                            } else {
                                if ((u64)((u64)l30 + 0x10) != t6) {  // warm 31
                                    f32 nl19 = 0.0f;  // warm 31
                                    f32 nl20 = 0.0f;  // warm 31
                                    f32 nl21 = 0.0f;  // warm 31
                                    f32 nl22 = 0.0f;  // warm 31
                                    u64 nl27 = r9;  // warm 31
                                    u64 nl28 = y9;  // warm 31
                                    u64 nl30 = (u64)((u64)l30 + 0x10);  // warm 31
                                    l19 = nl19;  // warm 31
                                    l20 = nl20;  // warm 31
                                    l21 = nl21;  // warm 31
                                    l22 = nl22;  // warm 31
                                    l27 = nl27;  // warm 31
                                    l28 = nl28;  // warm 31
                                    l30 = nl30;  // warm 31
                                    continue;
                                } else {
                                    m19 = r9;  // warm 32
                                    break;
                                }
                            }
                        }
                        m21 = m19;  // warm 33
                    }
                    m24 = m21;  // warm 34
                }
                m27 = m24;  // warm 35
            }
            m50 = m27;  // warm 36
        } else {
            u32 v47 = (u32)self->mUnk1B0;
            u64 m47;
            if (v47 != 0) {
                u64 v48 = self->mUnk188;  // warm 37
                u64 v49 = At<u64>((void*)v48, 0x0);  // warm 37
                u64 v50 = At<u64>((void*)v49, 0x60);  // warm 37
                Pair2 p13 = ((Pair2 (*)(u64, u64))v50)(v48, a1);  // warm 37
                u64 r13 = p13.x;  // warm 37
                u64 y13 = p13.y;  // warm 37
                u64 m37;  // warm 37
                if ((((u32)r13 >> 0) & 1) != 0) {  // warm 37
                    m37 = r13;  // warm 37
                } else {
                    u64 v51 = (u64)(s32)self->mUnkF0;  // warm 38
                    u64 m34;  // warm 38
                    if ((u32)v51 == 0) {  // warm 38
                        m34 = r13;  // warm 38
                    } else {
                        u64 v52 = self->mUnkF8;  // warm 39
                        u64 t9 = (u64)(v52 + (v51 << 4));  // warm 39
                        u64 m32;  // warm 39
                        u64 l36 = y13;  // warm 39
                        u64 l37 = v52;  // warm 39
                        for (;;) {  // warm 39
                            u64 v53 = At<u64>((void*)l37, 0x0);  // warm 39
                            u64 v54 = At<u64>((void*)v53, 0x0);  // warm 39
                            u64 v55 = At<u64>((void*)v54, 0x110);  // warm 39
                            Pair2 p14 = ((Pair2 (*)(u64))v55)(v53);  // warm 39
                            u64 r14 = p14.x;  // warm 39
                            u64 y14 = p14.y;  // warm 39
                            u32 v56 = At<u32>((void*)r14, 0x0);  // warm 39
                            u32 v57 = At<u32>(a2, 0x0);  // warm 39
                            if (v56 == v57) {  // warm 39
                                u64 v58 = At<u64>((void*)l37, 0x0);  // warm 39
                                u64 v59 = At<u64>((void*)v58, 0x0);  // warm 39
                                u64 v60 = At<u64>((void*)v59, 0x88);  // warm 39
                                Pair2 p15 = ((Pair2 (*)(u64))v60)(v58);  // warm 39
                                u64 r15 = p15.x;  // warm 39
                                u64 y15 = p15.y;  // warm 39
                                if ((((u32)r15 >> 0) & 1) == 0) {  // warm 39
                                    if ((u64)((u64)l37 + 0x10) != t9) {  // warm 39
                                        u64 nl36 = y15;  // warm 39
                                        u64 nl37 = (u64)((u64)l37 + 0x10);  // warm 39
                                        l36 = nl36;  // warm 39
                                        l37 = nl37;  // warm 39
                                        continue;
                                    } else {
                                        m32 = r15;  // warm 40
                                        break;
                                    }
                                } else {
                                    At<u8>(frame, 0x48) = 0x0;  // warm 41
                                    Pair2 p16 = Fn_71007AEE1C(self, a1, l37, 0x0, (frame + 0x0));  // warm 41
                                    u64 r16 = p16.x;  // warm 41
                                    u64 y16 = p16.y;  // warm 41
                                    u32 v61 = (u32)At<u8>(frame, 0x48);  // warm 41
                                    u64 m31;  // warm 41
                                    u64 m30;  // warm 41
                                    if (v61 == 0) {  // warm 41
                                        m31 = y16;  // warm 41
                                        m30 = r16;  // warm 41
                                    } else {
                                        u64 v62 = At<u64>(frame, 0x0);  // warm 42
                                        u64 v63 = At<u64>((void*)v62, 0x0);  // warm 42
                                        Pair2 p17 = ((Pair2 (*)(void*))v63)((frame + 0x0));  // warm 42
                                        u64 r17 = p17.x;  // warm 42
                                        u64 y17 = p17.y;  // warm 42
                                        m31 = y17;  // warm 42
                                        m30 = r17;  // warm 42
                                    }
                                    u32 t10 = (u32)(((u64)((u64)l37 + 0x10) == t9) ? 1 : 0);  // warm 43
                                    u32 t11 = (u32)((u32)r16 | t10);  // warm 43
                                    if (((t11 >> 0) & 1) == 0) {  // warm 43
                                        u64 nl36 = m31;  // warm 43
                                        u64 nl37 = (u64)((u64)l37 + 0x10);  // warm 43
                                        l36 = nl36;  // warm 43
                                        l37 = nl37;  // warm 43
                                        continue;
                                    } else {
                                        m32 = m30;  // warm 44
                                        break;
                                    }
                                }
                            } else {
                                if ((u64)((u64)l37 + 0x10) != t9) {  // warm 45
                                    u64 nl36 = y14;  // warm 45
                                    u64 nl37 = (u64)((u64)l37 + 0x10);  // warm 45
                                    l36 = nl36;  // warm 45
                                    l37 = nl37;  // warm 45
                                    continue;
                                } else {
                                    m32 = r14;  // warm 46
                                    break;
                                }
                            }
                        }
                        m34 = m32;  // warm 47
                    }
                    m37 = m34;  // warm 48
                }
                m47 = m37;  // warm 49
            } else {
                u64 v64 = (u64)(s32)self->mUnkF0;
                u64 m44;
                if ((u32)v64 == 0) {
                    m44 = (u64)(u64)self;
                } else {
                    u64 v65 = self->mUnkF8;
                    u64 t12 = (u64)(v65 + (v64 << 4));
                    u64 m42;
                    f32 l38 = f0;
                    f32 l39 = f1;
                    f32 l40 = f2;
                    f32 l41 = f3;
                    f32 l42 = f4;
                    f32 l43 = f5;
                    f32 l44 = f6;
                    f32 l45 = f7;
                    u64 l46 = (u64)(u64)self;
                    u64 l47 = a1;
                    u64 l48 = (u64)(u64)a2;
                    u64 l49 = v65;
                    u64 l50 = a3;
                    u64 l51 = a4;
                    u64 l52 = a5;
                    u64 l53 = a6;
                    u64 l54 = a7;
                    for (;;) {
                        u64 v66 = At<u64>((void*)l49, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x110);
                        Pair2 p18 = ((Pair2 (*)(u64))v68)(v66);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        u32 v69 = At<u32>((void*)r18, 0x0);
                        u32 v70 = At<u32>(a2, 0x0);
                        if (v69 == v70) {
                            u64 v71 = At<u64>((void*)l49, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x0);
                            u64 v73 = At<u64>((void*)v72, 0x88);
                            Pair2 p19 = ((Pair2 (*)(u64))v73)(v71);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            if ((((u32)r19 >> 0) & 1) == 0) {
                                if ((u64)((u64)l49 + 0x10) != t12) {
                                    f32 nl38 = 0.0f;
                                    f32 nl39 = 0.0f;
                                    f32 nl40 = 0.0f;
                                    f32 nl41 = 0.0f;
                                    u64 nl46 = r19;
                                    u64 nl47 = y19;
                                    u64 nl49 = (u64)((u64)l49 + 0x10);
                                    l38 = nl38;
                                    l39 = nl39;
                                    l40 = nl40;
                                    l41 = nl41;
                                    l46 = nl46;
                                    l47 = nl47;
                                    l49 = nl49;
                                    continue;
                                } else {
                                    m42 = r19;
                                    break;
                                }
                            } else {
                                At<u8>(frame, 0x48) = 0x0;
                                Pair2 p20 = Fn_71007AEE1C(self, a1, l49, 0x0, (frame + 0x0));
                                u64 r20 = p20.x;
                                u64 y20 = p20.y;
                                u32 v74 = (u32)At<u8>(frame, 0x48);
                                u64 m40;
                                u64 m41;
                                if (v74 == 0) {
                                    m40 = r20;
                                    m41 = y20;
                                } else {
                                    u64 v75 = At<u64>(frame, 0x0);
                                    u64 v76 = At<u64>((void*)v75, 0x0);
                                    Pair2 p21 = ((Pair2 (*)(void*))v76)((frame + 0x0));
                                    u64 r21 = p21.x;
                                    u64 y21 = p21.y;
                                    m40 = r21;
                                    m41 = y21;
                                }
                                u32 t13 = (u32)(((u64)((u64)l49 + 0x10) == t12) ? 1 : 0);
                                u32 t14 = (u32)((u32)r20 | t13);
                                if (((t14 >> 0) & 1) == 0) {
                                    u64 nl46 = m40;
                                    u64 nl47 = m41;
                                    u64 nl49 = (u64)((u64)l49 + 0x10);
                                    l46 = nl46;
                                    l47 = nl47;
                                    l49 = nl49;
                                    continue;
                                } else {
                                    m42 = m40;
                                    break;
                                }
                            }
                        } else {
                            if ((u64)((u64)l49 + 0x10) != t12) {
                                f32 nl38 = 0.0f;
                                f32 nl39 = 0.0f;
                                f32 nl40 = 0.0f;
                                f32 nl41 = 0.0f;
                                u64 nl46 = r18;
                                u64 nl47 = y18;
                                u64 nl49 = (u64)((u64)l49 + 0x10);
                                l38 = nl38;
                                l39 = nl39;
                                l40 = nl40;
                                l41 = nl41;
                                l46 = nl46;
                                l47 = nl47;
                                l49 = nl49;
                                continue;
                            } else {
                                m42 = r18;
                                break;
                            }
                        }
                    }
                    m44 = m42;
                }
                m47 = m44;
            }
            m50 = m47;
        }
        m53 = m50;
    }
    return m53;
}
