// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_Grid547A6C_Resize(u64, s32, s32) __asm__("_ZN10Grid547A6C6ResizeEii");

struct ObjCA67B4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
};

void InitCA67B4(ObjCA67B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100CA67B4
void InitCA67B4(ObjCA67B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a1, 0x18);
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 m66;
    if (v1 != 0x2u) {
        m66 = (u64)(u64)self;
    } else {
        u32 v2 = (u32)At<u8>(a1, 0x204);
        u64 m23;
        u64 m24;
        if (v2 == 0) {
            u64 v3 = At<u64>(a1, 0x1A0);
            u32 v4 = (u32)At<u8>((void*)v3, 0x282);
            u64 m20;
            u64 m21;
            if (v4 != 0x1u) {
                m20 = (u64)(u64)self;
                m21 = (u64)(u64)a1;
            } else {
                u32 v5 = (u32)At<u16>(a1, 0x558);
                u64 m18;
                u64 m19;
                if (((v5 >> 9) & 1) != 0) {
                    m18 = (u64)(u64)self;
                    m19 = (u64)(u64)a1;
                } else {
                    u32 t0 = (u32)(v5 | 0x200u);
                    At<u16>(a1, 0x558) = (u16)t0;
                    u64 v6 = (u64)(s32)At<u32>((void*)v3, 0x1E8);
                    u64 m5;
                    u32 m7;
                    u64 m6;
                    if ((u32)v6 == 0) {
                        m5 = (u64)(u64)self;
                        m7 = 0x0;
                        m6 = (u64)(u64)a1;
                    } else {
                        u64 v7 = At<u64>((void*)v3, 0x1F0);
                        u64 t1 = (u64)(v6 << 3);
                        u64 m0;
                        u32 m2;
                        u64 m1;
                        f32 l0 = f0;
                        f32 l1 = f1;
                        f32 l2 = f2;
                        f32 l3 = f3;
                        f32 l4 = f4;
                        f32 l5 = f5;
                        f32 l6 = f6;
                        f32 l7 = f7;
                        u64 l8 = (u64)(u64)self;
                        u64 l9 = (u64)(u64)a1;
                        u64 l10 = a2;
                        u64 l11 = 0x0;
                        u64 l12 = v7;
                        u64 l13 = t1;
                        u64 l14 = a3;
                        u64 l15 = a4;
                        u64 l16 = a5;
                        u64 l17 = a6;
                        u64 l18 = a7;
                        for (;;) {
                            u64 v8 = At<u64>((void*)l12, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x180);
                            Pair2 p0 = ((Pair2 (*)(u64))v10)(v8);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u32 t2 = (u32)((u32)r0 & 0x1u);
                            u64 t3 = (u64)(l13 - 0x8ull);
                            u32 t4 = (u32)((u32)l11 + t2);
                            if (l13 != 0x8ull) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = r0;
                                u64 nl9 = y0;
                                u64 nl11 = (u64)t4;
                                u64 nl12 = (u64)((u64)l12 + 0x8);
                                u64 nl13 = t3;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l9 = nl9;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m0 = r0;
                                m2 = t4;
                                m1 = y0;
                                break;
                            }
                        }
                        m5 = m0;
                        m7 = m2;
                        m6 = m1;
                    }
                    u64 v11 = (u64)(s32)At<u32>(a1, 0x280);
                    u64 m16;
                    u64 m17;
                    if ((u32)v11 == 0) {
                        m16 = m5;
                        m17 = m6;
                    } else {
                        u64 v12 = At<u64>(a1, 0x4A0);
                        u64 t5 = (u64)(v11 << 4);
                        u64 m13;
                        u64 m14;
                        u64 l19 = m5;
                        u64 l20 = t5;
                        u64 l21 = (u64)((u64)v12 + 0x8);
                        for (;;) {
                            u64 v13 = At<u64>((void*)l21, 0x0);
                            u32 v14 = At<u32>(a1, 0x1BC);
                            Pair2 p1 = Fn_Grid547A6C_Resize(v13, (u64)v14, (u64)m7);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 t6 = (u64)(l20 - 0x10ull);
                            if (l20 != 0x10ull) {
                                u64 nl19 = r1;
                                u64 nl20 = t6;
                                u64 nl21 = (u64)((u64)l21 + 0x10);
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m13 = r1;
                                m14 = y1;
                                break;
                            }
                        }
                        m16 = m13;
                        m17 = m14;
                    }
                    m18 = m16;
                    m19 = m17;
                }
                m20 = m18;
                m21 = m19;
            }
            u64 v15 = self->mUnk08;
            u32 v16 = self->mUnk10;
            At<u64>(a1, 0x1F8) = v15;
            u32 v17 = (u32)At<u8>(a1, 0x204);
            At<u32>(a1, 0x200) = v16;
            if (!(v17 != 0)) {
                At<u8>(a1, 0x204) = 0x1;
            }
            m23 = m20;
            m24 = m21;
        } else {
            u64 v18 = self->mUnk08;
            u32 v19 = self->mUnk10;
            At<u32>(a1, 0x200) = v19;
            At<u64>(a1, 0x1F8) = v18;
            m23 = (u64)(u64)self;
            m24 = (u64)(u64)a1;
        }
        u32 v20 = (u32)At<u8>(a1, 0x224);
        u64 m60;
        if (v20 == 0) {
            u64 v21 = At<u64>(a1, 0x1A0);
            u32 v22 = (u32)At<u8>((void*)v21, 0x283);
            u64 m55;
            if (v22 != 0x1u) {
                m55 = m23;
            } else {
                u32 v23 = (u32)At<u16>(a1, 0x558);
                u64 m51;
                if (((v23 >> 9) & 1) != 0) {
                    m51 = m23;
                } else {
                    u32 t7 = (u32)(v23 | 0x200u);
                    At<u16>(a1, 0x558) = (u16)t7;
                    u64 v24 = (u64)(s32)At<u32>((void*)v21, 0x1E8);
                    u64 m36;
                    u32 m38;
                    if ((u32)v24 == 0) {
                        m36 = m23;
                        m38 = 0x0;
                    } else {
                        u64 v25 = At<u64>((void*)v21, 0x1F0);
                        u64 t8 = (u64)(v24 << 3);
                        u64 m31;
                        u32 m33;
                        u64 l22 = m23;
                        u64 l23 = m24;
                        u64 l24 = 0x0;
                        u64 l25 = v25;
                        u64 l26 = t8;
                        for (;;) {
                            u64 v26 = At<u64>((void*)l25, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x180);
                            Pair2 p2 = ((Pair2 (*)(u64))v28)(v26);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u32 t9 = (u32)((u32)r2 & 0x1u);
                            u64 t10 = (u64)(l26 - 0x8ull);
                            u32 t11 = (u32)((u32)l24 + t9);
                            if (l26 != 0x8ull) {
                                u64 nl22 = r2;
                                u64 nl23 = y2;
                                u64 nl24 = (u64)t11;
                                u64 nl25 = (u64)((u64)l25 + 0x8);
                                u64 nl26 = t10;
                                l22 = nl22;
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                m31 = r2;
                                m33 = t11;
                                break;
                            }
                        }
                        m36 = m31;
                        m38 = m33;
                    }
                    u64 v29 = (u64)(s32)At<u32>(a1, 0x280);
                    u64 m48;
                    if ((u32)v29 == 0) {
                        m48 = m36;
                    } else {
                        u64 v30 = At<u64>(a1, 0x4A0);
                        u64 t12 = (u64)(v29 << 4);
                        u64 m45;
                        u64 l27 = m36;
                        u64 l28 = t12;
                        u64 l29 = (u64)((u64)v30 + 0x8);
                        for (;;) {
                            u64 v31 = At<u64>((void*)l29, 0x0);
                            u32 v32 = At<u32>(a1, 0x1BC);
                            u64 r3 = ((u64 (*)(u64, u32, u32))Fn_Grid547A6C_Resize)(v31, (u64)v32, (u64)m38);
                            u64 t13 = (u64)(l28 - 0x10ull);
                            if (l28 != 0x10ull) {
                                u64 nl27 = r3;
                                u64 nl28 = t13;
                                u64 nl29 = (u64)((u64)l29 + 0x10);
                                l27 = nl27;
                                l28 = nl28;
                                l29 = nl29;
                                continue;
                            } else {
                                m45 = r3;
                                break;
                            }
                        }
                        m48 = m45;
                    }
                    m51 = m48;
                }
                m55 = m51;
            }
            u64 v33 = At<u64>(self, 0x14);
            u32 v34 = self->mUnk1C;
            At<u64>(a1, 0x218) = v33;
            u32 v35 = (u32)At<u8>(a1, 0x224);
            At<u32>(a1, 0x220) = v34;
            if (!(v35 != 0)) {
                At<u8>(a1, 0x224) = 0x1;
            }
            m60 = m55;
        } else {
            u64 v36 = At<u64>(self, 0x14);
            u32 v37 = self->mUnk1C;
            At<u32>(a1, 0x220) = v37;
            At<u64>(a1, 0x218) = v36;
            m60 = m23;
        }
        m66 = m60;
    }

}
