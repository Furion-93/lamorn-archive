// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71009742F0(u64, u64, u64, u64, void*) __asm__("Fn_71009742F0");

struct ObjCDE2EC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA60];
    u64 mUnkA88;  // 0xA88
    u8 mPadA90[0x30];
    u32 mUnkAC0;  // 0xAC0
    u8 mPadAC4[0x2C];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x8];
    u64 mUnkB00;  // 0xB00
    u8 mPadB08[0x40];
    u64 mUnkB48;  // 0xB48
    u8 mPadB50[0x38];
    u64 mUnkB88;  // 0xB88
    u8 mPadB90[0x38];
    u64 mUnkBC8;  // 0xBC8
};

u64 InitCDE2EC(ObjCDE2EC* self, u64 a1);

// 0x7100CDE2EC
u64 InitCDE2EC(ObjCDE2EC* self, u64 a1) {
    Pair2 p0 = Fn_71009742F0(a1, self->mUnk20, 2, 0xD, self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = self->mUnkA88;
    u64 m5;
    if (v1 == 0) {
        m5 = y0;
    } else {
        Pair2 p1 = ((Pair2 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0xA80);
        u64 r1 = p1.x;
        m5 = p1.y;
    }
    u64 v4 = self->mUnkB48;
    self->mUnkA88 = 0;
    u64 m11;
    if (v4 == 0) {
        m11 = m5;
    } else {
        Pair2 p2 = ((Pair2 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0xB40);
        u64 r2 = p2.x;
        m11 = p2.y;
    }
    u64 v7 = self->mUnkB88;
    self->mUnkB48 = 0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        Pair2 p3 = ((Pair2 (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0xB80);
        u64 r3 = p3.x;
        m17 = p3.y;
    }
    u64 v10 = self->mUnkBC8;
    self->mUnkB88 = 0;
    u64 m22;
    u64 m23;
    if (v10 == 0) {
        m22 = v10;
        m23 = m17;
    } else {
        Pair2 p4 = ((Pair2 (*)(u64, void*))VtableEntry(v10, 0x8))(v10, (u8*)self + 0xBC0);
        m22 = p4.x;
        m23 = p4.y;
    }
    u64 v13 = (u64)(s32)self->mUnkAC0;
    self->mUnkBC8 = 0;
    if ((u32)v13 != 0) {
        u64 l0 = m22;
        u64 l1 = m23;
        u64 l2 = (u64)self + 0xAC8;
        u64 l3 = v13 << 3;
        for (;;) {
            u64 v14 = At<u64>(l2, 0);
            u64 m24;
            u64 m25;
            if (v14 != 0) {
                At<u64>(l2, 0) = 0;  // cold
                Pair2 p5 = ((Pair2 (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
                m24 = p5.x;  // cold
                m25 = p5.y;  // cold
            } else {
                m24 = v14;
                m25 = l1;
            }
            u64 t1 = l3 - 8;
            if (l3 == 8) {
                break;
            }
            l0 = m24;
            l1 = m25;
            l2 = (u64)l2 + 0x8;
            l3 = t1;
        }
    }
    u64 v17 = self->mUnkAF0;
    if (v17 != 0) {
        self->mUnkAF0 = 0;  // cold
        ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
    }
    u64 v20 = self->mUnkB00;
    if (v20 != 0) {
        self->mUnkB00 = 0;  // cold
        u64 v22 = (u64)VtableEntry(v20, 0x8);  // cold
        return ((u64 (*)(u64, u64))v22)(v20, v22);  // cold
    }
    return v20;
}
