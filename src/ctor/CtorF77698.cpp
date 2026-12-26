// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF77698 {
    u8 mPad00[0xB8];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x10];
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u8 mUnk134;  // 0x134
};

u64 Fn_7100F77698(ObjF77698* self, u64 a1) __asm__("Fn_7100F77698");

// 0x7100F77698
u64 Fn_7100F77698(ObjF77698* self, u64 a1) {
    self->mUnk128 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk130 = 0xFFFFFFFF;
    self->mUnk134 = 0;
    u64 v0 = self->mUnkB8;
    u64 m1;
    if (v0 == 0) {
        m1 = a1;
    } else {
        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v0, 0x28))(v0);
        u64 r0 = p0.x;
        m1 = p0.y;
    }
    u64 v3 = self->mUnkD8;
    u64 m3;
    if (v3 == 0) {
        m3 = m1;
    } else {
        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v3, 0x28))(v3);
        u64 r1 = p1.x;
        m3 = p1.y;
    }
    u64 v6 = self->mUnkF8;
    u64 m4;
    u64 m5;
    if (v6 == 0) {
        m4 = v6;
        m5 = m3;
    } else {
        Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v6, 0x28))(v6);
        m4 = p2.x;
        m5 = p2.y;
    }
    u64 v9 = (u64)(s32)self->mUnkC8;
    u64 m11;
    u64 m12;
    if ((u32)v9 == 0) {
        m11 = m4;
        m12 = m5;
    } else {
        u64 v10 = self->mUnkD0;
        u64 m8;
        u64 m9;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = v10;
        u64 l3 = v9 << 4;
        for (;;) {  // warm
            u64 v11 = At<u64>(l2, 0);  // warm 10
            u64 m6;  // warm 10
            u64 m7;  // warm 10
            if (v11 == 0) {  // warm 10
                m6 = v11;  // warm 10
                m7 = l1;  // warm 10
            } else {
                Pair2 p3 = ((Pair2 (*)(u64))VtableEntry(v11, 0x78))(v11);  // warm 10
                m6 = p3.x;  // warm 10
                m7 = p3.y;  // warm 10
            }
            u64 t1 = l3 - 0x10ull;  // warm 10
            if (l3 == 0x10ull) {  // warm 10
                m8 = m6;  // warm 10
                m9 = m7;  // warm 10
                break;  // warm 10
            }
            l0 = m6;  // warm 10
            l1 = m7;  // warm 10
            l2 = (u64)l2 + 0x10;  // warm 10
            l3 = t1;  // warm 10
        }
        m11 = m8;
        m12 = m9;
    }
    u64 v14 = (u64)(s32)self->mUnkE8;
    u64 m18;
    u64 m19;
    if ((u32)v14 == 0) {
        m18 = m11;
        m19 = m12;
    } else {
        u64 v15 = self->mUnkF0;
        u64 m15;
        u64 m16;
        u64 l4 = m11;
        u64 l5 = m12;
        u64 l6 = v15;
        u64 l7 = v14 << 4;
        for (;;) {
            u64 nl6 = (u64)l6 + 0x10;
            u64 v16 = At<u64>(l6, 0);
            u64 m13;
            u64 m14;
            if (v16 == 0) {
                m13 = v16;
                m14 = l5;
            } else {
                Pair2 p4 = ((Pair2 (*)(u64))VtableEntry(v16, 0x78))(v16);
                m13 = p4.x;
                m14 = p4.y;
            }
            u64 t3 = l7 - 0x10ull;
            if (l7 == 0x10ull) {
                m15 = m13;
                m16 = m14;
                break;
            }
            l4 = m13;
            l5 = m14;
            l6 = nl6;
            l7 = t3;
        }
        m18 = m15;
        m19 = m16;
    }
    u64 v19 = (u64)(s32)self->mUnk108;
    u64 m25;
    if ((u32)v19 == 0) {
        m25 = m18;
    } else {
        u64 v20 = self->mUnk110;
        u64 m22;
        u64 l8 = m18;
        u64 l9 = m19;
        u64 l10 = v20;
        u64 l11 = v19 << 4;
        for (;;) {
            u64 nl10 = (u64)l10 + 0x10;
            u64 v21 = At<u64>(l10, 0);
            u64 m20;
            u64 m21;
            if (v21 == 0) {
                m20 = v21;
                m21 = l9;
            } else {
                Pair2 p5 = ((Pair2 (*)(u64))VtableEntry(v21, 0x78))(v21);
                m20 = p5.x;
                m21 = p5.y;
            }
            u64 t5 = l11 - 0x10ull;
            if (l11 == 0x10ull) {
                m22 = m20;
                break;
            }
            l8 = m20;
            l9 = m21;
            l10 = nl10;
            l11 = t5;
        }
        m25 = m22;
    }
    return m25;
}
