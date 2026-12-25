// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE1F848 {
    u8 mPad0[0x4A8];
    u32 mUnk4A8;  // 0x4A8
    u8 mPad4AC[0xC];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u64 mUnk4D0;  // 0x4D0
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x4];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x4];
    u64 mUnk4F0;  // 0x4F0
    u8 mPad4F8[0x60];
    u16 mUnk558;  // 0x558
};

u32 GetE1F848(ObjE1F848* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E1F848
u32 GetE1F848(ObjE1F848* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk4A8;
    u64 m40;
    if (v0 == 0) {
        u32 v1 = (u32)self->mUnk558;
        u32 m3;
        u64 m1;
        u64 m2;
        u64 m37;
        if (!(((v1 >> 1) & 1) != 0)) {
            m3 = v1;
            m1 = (u64)(u64)self;
            m2 = a1;
            goto tail0;
        }
        {
            u64 v2 = (u64)(s32)self->mUnk4B8;
            if ((u32)v2 == 0) {
                m3 = v1;
                m1 = (u64)(u64)self;
                m2 = a1;
                goto tail0;
            }
            u64 v3 = self->mUnk4C0;
            u64 t0 = (u64)(v2 << 4);
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = (u64)((u64)v3 + 0x8);
            u64 l12 = t0;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v4 = At<u64>((void*)l11, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x48);
                Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((((u32)r0 >> 0) & 1) != 0) {
                    break;
                } else {
                    u64 t1 = (u64)(l12 - 0x10ull);
                    if (l12 != 0x10ull) {
                        f32 nl0 = 0.0f;
                        f32 nl1 = 0.0f;
                        f32 nl2 = 0.0f;
                        f32 nl3 = 0.0f;
                        u64 nl8 = r0;
                        u64 nl9 = y0;
                        u64 nl11 = (u64)((u64)l11 + 0x10);
                        u64 nl12 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l8 = nl8;
                        l9 = nl9;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        u32 v7 = (u32)self->mUnk558;
                        m3 = v7;
                        m1 = r0;
                        m2 = y0;
                        goto tail0;
                    }
                }
            }
            m37 = 0x1;
            goto tail2;
        }
        tail0:;
        {
            u32 m11;
            u64 m9;
            u64 m10;
            u64 m34;
            if (!(((m3 >> 2) & 1) != 0)) {
                m11 = m3;
                m9 = m1;
                m10 = m2;
                goto tail3;
            }
            {
                u64 v8 = (u64)(s32)self->mUnk4C8;
                if ((u32)v8 == 0) {
                    m11 = m3;
                    m9 = m1;
                    m10 = m2;
                    goto tail3;
                }
                u64 v9 = self->mUnk4D0;
                u64 t2 = (u64)(v8 << 4);
                u64 l18 = m1;
                u64 l19 = m2;
                u64 l20 = (u64)((u64)v9 + 0x8);
                u64 l21 = t2;
                for (;;) {
                    u64 v10 = At<u64>((void*)l20, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x48);
                    Pair2 p1 = ((Pair2 (*)(u64))v12)(v10);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        break;
                    } else {
                        u64 t3 = (u64)(l21 - 0x10ull);
                        if (l21 != 0x10ull) {
                            u64 nl18 = r1;
                            u64 nl19 = y1;
                            u64 nl20 = (u64)((u64)l20 + 0x10);
                            u64 nl21 = t3;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            u32 v13 = (u32)self->mUnk558;
                            m11 = v13;
                            m9 = r1;
                            m10 = y1;
                            goto tail3;
                        }
                    }
                }
                m34 = 0x1;
                goto tail5;
            }
            tail3:;
            {
                u32 m19;
                u64 m17;
                u64 m18;
                u64 m31;
                if (!(((m11 >> 3) & 1) != 0)) {
                    m19 = m11;
                    m17 = m9;
                    m18 = m10;
                    goto tail6;
                }
                {
                    u64 v14 = (u64)(s32)self->mUnk4D8;
                    if ((u32)v14 == 0) {
                        m19 = m11;
                        m17 = m9;
                        m18 = m10;
                        goto tail6;
                    }
                    u64 v15 = self->mUnk4E0;
                    u64 t4 = (u64)(v14 << 4);
                    u64 l22 = m9;
                    u64 l23 = m10;
                    u64 l24 = (u64)((u64)v15 + 0x8);
                    u64 l25 = t4;
                    for (;;) {
                        u64 v16 = At<u64>((void*)l24, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x48);
                        Pair2 p2 = ((Pair2 (*)(u64))v18)(v16);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        if ((((u32)r2 >> 0) & 1) != 0) {
                            break;
                        } else {
                            u64 t5 = (u64)(l25 - 0x10ull);
                            if (l25 != 0x10ull) {
                                u64 nl22 = r2;
                                u64 nl23 = y2;
                                u64 nl24 = (u64)((u64)l24 + 0x10);
                                u64 nl25 = t5;
                                l22 = nl22;
                                l23 = nl23;
                                l24 = nl24;
                                l25 = nl25;
                                continue;
                            } else {
                                u32 v19 = (u32)self->mUnk558;
                                m19 = v19;
                                m17 = r2;
                                m18 = y2;
                                goto tail6;
                            }
                        }
                    }
                    m31 = 0x1;
                    goto tail8;
                }
                tail6:;
                {
                    u64 m28;
                    if (((m19 >> 4) & 1) == 0) {
                        goto tail9;
                    }
                    {
                        u64 v20 = (u64)(s32)self->mUnk4E8;
                        if ((u32)v20 == 0) {
                            goto tail9;
                        }
                        u64 v21 = self->mUnk4F0;
                        u64 t6 = (u64)(v20 << 4);
                        u64 t7 = (u64)(t6 - 0x10ull);
                        u64 m24;
                        u64 l26 = m17;
                        u64 l27 = m18;
                        u64 l28 = t7;
                        u64 l29 = (u64)((u64)v21 + 0x8);
                        for (;;) {
                            u64 v22 = At<u64>((void*)l29, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x48);
                            Pair2 p3 = ((Pair2 (*)(u64))v24)(v22);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                m24 = r3;
                                break;
                            } else {
                                if (l28 != 0) {
                                    u64 nl26 = r3;
                                    u64 nl27 = y3;
                                    u64 nl28 = (u64)((u64)l28 - 0x10);
                                    u64 nl29 = (u64)((u64)l29 + 0x10);
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l29 = nl29;
                                    continue;
                                } else {
                                    m24 = r3;
                                    break;
                                }
                            }
                        }
                        m28 = m24;
                        goto tail10;
                    }
                    tail9:;
                    {
                        m28 = 0x0;
                    }
                    tail10:;
                    m31 = m28;
                }
                tail8:;
                m34 = m31;
            }
            tail5:;
            m37 = m34;
        }
        tail2:;
        m40 = m37;
    } else {
        m40 = 0x1;
    }
    u32 t8 = (u32)((u32)m40 & 0x1u);
    return t8;
}
