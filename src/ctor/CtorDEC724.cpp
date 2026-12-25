// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDEC724 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x30];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x50];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x7];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0xD8];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x58];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
};

u64 InitDEC724(ObjDEC724* self, u32 a1);

// 0x7100DEC724
u64 InitDEC724(ObjDEC724* self, u32 a1) {
    u32 v0 = (u32)self->mUnkBC;
    u32 t0 = (u32)(((u32)(0xFFu & (u32)~(u32)a1) == 0) ? v0 : (u32)a1);
    u32 t1 = (u32)(t0 & 0xFFu);
    u64 m2;
    if (t1 > 0x1u) {
        m2 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk00;
        u64 v2 = At<u64>((void*)v1, 0xB0);
        u64 r0 = ((u64 (*)(void*, u32, u32))v2)(self, 0x0, 0x0);
        u64 m0;
        if (t1 == 0x1u) {
            u64 v3 = self->mUnk00;
            u64 v4 = At<u64>((void*)v3, 0x140);
            u64 r1 = ((u64 (*)(void*, u64))v4)(self, 0x0);
            m0 = r1;
        } else {
            m0 = r0;
        }
        m2 = m0;
    }
    u32 v5 = self->mUnk2C;
    self->mUnkC4 = v5;
    u64 v6 = self->mUnk18;
    u64 v7 = self->mUnk60;
    u64 v8 = (u64)(s32)self->mUnk68;
    u32 v9 = (u32)At<u8>((void*)v6, 0x6D);
    u64 m16;
    if (((v9 >> 1) & 1) == 0) {
        u64 m7;
        if ((u32)v8 == 0) {
            m7 = m2;
        } else {
            u64 t2 = (u64)(v8 << 3);
            u64 m4;
            u64 l0 = m2;
            u64 l1 = v7;
            u64 l2 = t2;
            for (;;) {
                u64 v10 = At<u64>((void*)l1, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0xC0);
                u64 r2 = ((u64 (*)(u64, u32))v12)(v10, 0x0);
                u64 t3 = (u64)(l2 - 0x8ull);
                if (l2 != 0x8ull) {
                    u64 nl0 = r2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m4 = r2;
                    break;
                }
            }
            m7 = m4;
        }
        m16 = m7;
    } else {
        u64 m13;
        if ((u32)v8 != 0) {
            u64 t4 = (u64)(v8 << 3);
            u64 m10;
            u64 l3 = m2;
            u64 l4 = v7;
            u64 l5 = t4;
            for (;;) {
                u64 v13 = At<u64>((void*)l4, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x1B0);
                u64 r3 = ((u64 (*)(u64, u64))v15)(v13, (u64)(u32)a1);
                u64 t5 = (u64)(l5 - 0x8ull);
                if (l5 == 0x8ull) {
                    m10 = r3;
                    break;
                } else {
                    u64 nl3 = r3;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                    u64 nl5 = t5;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m13 = m10;
        } else {
            m13 = m2;
        }
        m16 = m13;
    }
    u64 v16 = self->mUnk1A0;
    u64 v17 = At<u64>((void*)v16, 0x228);
    u64 m35;
    if (v17 != 0) {
        u64 v18 = self->mUnk208;
        u64 v19 = (u64)(s32)self->mUnk200;
        u32 v20 = (u32)At<u8>((void*)v16, 0x6D);
        u64 m31;
        if (((v20 >> 1) & 1) == 0) {
            u64 m22;
            if ((u32)v19 == 0) {
                m22 = m16;
            } else {
                u64 t6 = (u64)(v19 << 4);
                u64 m20;
                u64 l6 = m16;
                u64 l7 = t6;
                u64 l8 = (u64)(u64)(u8*)v18 + 0x8;
                for (;;) {
                    u64 v21 = At<u64>((void*)l8, 0x0);
                    u64 m19;
                    if (v21 == 0) {
                        m19 = v21;
                    } else {
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0xC0);
                        u64 r4 = ((u64 (*)(u64, u64))v23)(v21, 0x0);
                        m19 = r4;
                    }
                    u64 t7 = (u64)(l7 - 0x10ull);
                    if (l7 == 0x10ull) {
                        m20 = m19;
                        break;
                    } else {
                        u64 nl6 = m19;
                        u64 nl7 = t7;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
                m22 = m20;
            }
            m31 = m22;
        } else {
            u64 m28;
            if ((u32)v19 == 0) {
                m28 = m16;
            } else {
                u64 t8 = (u64)(v19 << 4);
                u64 m26;
                u64 l9 = m16;
                u64 l10 = t8;
                u64 l11 = (u64)(u64)(u8*)v18 + 0x8;
                for (;;) {
                    u64 v24 = At<u64>((void*)l11, 0x0);
                    u64 m25;
                    if (v24 == 0) {
                        m25 = v24;
                    } else {
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x1B0);
                        u64 r5 = ((u64 (*)(u64, u64))v26)(v24, (u64)(u32)a1);
                        m25 = r5;
                    }
                    u64 t9 = (u64)(l10 - 0x10ull);
                    if (l10 != 0x10ull) {
                        u64 nl9 = m25;
                        u64 nl10 = t9;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m26 = m25;
                        break;
                    }
                }
                m28 = m26;
            }
            m31 = m28;
        }
        m35 = m31;
    } else {
        m35 = m16;
    }
    return m35;
}
