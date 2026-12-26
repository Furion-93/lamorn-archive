// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDEC724 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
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
    u32 v0 = self->mUnkBC;
    u32 t0 = (u32)(((u32)(0xFFu & (u32)~(u32)a1) == 0) ? v0 : (u32)a1);
    u32 t1 = t0 & 0xFFu;
    u64 m2;
    if (t1 > 1) {
        m2 = (u64)self;
    } else {
        u64 r0 = ((u64 (*)(void*, u32, u32))At<u64>((u8*)self->mUnk00, 0xB0))(self, 0, 0);
        u64 m0;
        if (t1 == 1) {
            u64 r1 = ((u64 (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x140))(self, 0);
            m0 = r1;
        } else {
            m0 = r0;
        }
        m2 = m0;
    }
    self->mUnkC4 = self->mUnk2C;
    u8* v6 = (u8*)self->mUnk18;
    u64 v7 = self->mUnk60;
    u64 v8 = (u64)(s32)self->mUnk68;
    u32 v9 = At<u8>(v6, 0x6D);
    u64 m16;
    if (((v9 >> 1) & 1) == 0) {
        u64 m7;
        if ((u32)v8 == 0) {
            m7 = m2;
        } else {
            u64 m4;
            u64 l0 = m2;
            u64 l1 = v7;
            u64 l2 = v8 << 3;
            for (;;) {
                u64 v10 = At<u64>(l1, 0);
                u64 r2 = ((u64 (*)(u64, u32))VtableEntry(v10, 0xC0))(v10, 0);
                u64 t3 = l2 - 8;
                if (l2 == 8) {
                    m4 = r2;
                    break;
                }
                l0 = r2;
                l1 = (u64)l1 + 0x8;
                l2 = t3;
            }
            m7 = m4;
        }
        m16 = m7;
    } else {
        u64 m13;
        if ((u32)v8 != 0) {
            u64 m10;
            u64 l3 = m2;
            u64 l4 = v7;
            u64 l5 = v8 << 3;
            for (;;) {
                u64 v13 = At<u64>(l4, 0);
                u64 r3 = ((u64 (*)(u64, u64))VtableEntry(v13, 0x1B0))(v13, (u64)(u32)a1);
                u64 t5 = l5 - 8;
                if (l5 == 8) {
                    m10 = r3;
                    break;
                } else {
                    l3 = r3;
                    l4 = (u64)l4 + 0x8;
                    l5 = t5;
                    continue;
                }
            }
            m13 = m10;
        } else {
            m13 = m2;
        }
        m16 = m13;
    }
    u8* v16 = (u8*)self->mUnk1A0;
    u64 v17 = At<u64>(v16, 0x228);
    u64 m35;
    if (v17 != 0) {
        u8* v18 = (u8*)self->mUnk208;
        u64 v19 = (u64)(s32)self->mUnk200;
        u32 v20 = At<u8>(v16, 0x6D);
        u64 m31;
        if (((v20 >> 1) & 1) == 0) {
            u64 m22;
            if ((u32)v19 == 0) {
                m22 = m16;
            } else {
                u64 m20;
                u64 l6 = m16;
                u64 l7 = v19 << 4;
                u64 l8 = (u64)v18 + 0x8;
                for (;;) {
                    u64 v21 = At<u64>(l8, 0);
                    u64 m19;
                    if (v21 == 0) {
                        m19 = v21;
                    } else {
                        u64 r4 = ((u64 (*)(u64, u64))VtableEntry(v21, 0xC0))(v21, 0);
                        m19 = r4;
                    }
                    u64 t7 = l7 - 0x10ull;
                    if (l7 == 0x10ull) {
                        m20 = m19;
                        break;
                    } else {
                        l6 = m19;
                        l7 = t7;
                        l8 = (u64)l8 + 0x10;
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
                u64 m26;
                u64 l9 = m16;
                u64 l10 = v19 << 4;
                u64 l11 = (u64)v18 + 0x8;
                for (;;) {
                    u64 v24 = At<u64>(l11, 0);
                    u64 m25;
                    if (v24 == 0) {
                        m25 = v24;
                    } else {
                        u64 r5 = ((u64 (*)(u64, u64))VtableEntry(v24, 0x1B0))(v24, (u64)(u32)a1);
                        m25 = r5;
                    }
                    u64 t9 = l10 - 0x10ull;
                    if (l10 == 0x10ull) {
                        m26 = m25;
                        break;
                    }
                    l9 = m25;
                    l10 = t9;
                    l11 = (u64)l11 + 0x10;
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
