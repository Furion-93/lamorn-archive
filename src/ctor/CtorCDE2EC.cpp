// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71009742F0(u64, u64, u64, u64, void*) __asm__("Fn_71009742F0");

struct ObjCDE2EC {
    u8 mPad0[0x20];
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
    u64 v0 = self->mUnk20;
    Pair2 p0 = Fn_71009742F0(a1, v0, 0x2, 0xD, self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = self->mUnkA88;
    u64 m5;
    if (v1 == 0) {
        m5 = y0;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, void*))v3)(v1, (u8*)self + 0xA80);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m5 = y1;
    }
    u64 v4 = self->mUnkB48;
    self->mUnkA88 = 0x0;
    u64 m11;
    if (v4 == 0) {
        m11 = m5;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, void*))v6)(v4, (u8*)self + 0xB40);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        m11 = y2;
    }
    u64 v7 = self->mUnkB88;
    self->mUnkB48 = 0x0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, void*))v9)(v7, (u8*)self + 0xB80);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m17 = y3;
    }
    u64 v10 = self->mUnkBC8;
    self->mUnkB88 = 0x0;
    u64 m22;
    u64 m23;
    if (v10 == 0) {
        m22 = v10;
        m23 = m17;
    } else {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, void*))v12)(v10, (u8*)self + 0xBC0);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m22 = r4;
        m23 = y4;
    }
    u64 v13 = (u64)(s32)self->mUnkAC0;
    self->mUnkBC8 = 0x0;
    if (!((u32)v13 == 0)) {
        u64 t0 = (u64)(v13 << 3);
        u64 l0 = m22;
        u64 l1 = m23;
        u64 l2 = (u64)((u64)self + 0xAC8);
        u64 l3 = t0;
        for (;;) {
            u64 v14 = At<u64>((void*)l2, 0x0);
            u64 m24;
            u64 m25;
            if (v14 != 0) {
                At<u64>((void*)l2, 0x0) = 0x0;  // cold
                u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                Pair2 p5 = ((Pair2 (*)(u64))v16)(v14);  // cold
                u64 r5 = p5.x;  // cold
                u64 y5 = p5.y;  // cold
                m24 = r5;  // cold
                m25 = y5;  // cold
            } else {
                m24 = v14;
                m25 = l1;
            }
            u64 t1 = (u64)(l3 - 0x8ull);
            if (l3 != 0x8ull) {
                u64 nl0 = m24;
                u64 nl1 = m25;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                u64 nl3 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v17 = self->mUnkAF0;
    if (v17 != 0) {
        self->mUnkAF0 = 0x0;  // cold
        u64 v18 = At<u64>((void*)v17, 0x0);  // cold
        u64 v19 = At<u64>((void*)v18, 0x8);  // cold
        ((void (*)(u64))v19)(v17);  // cold
    }
    u64 v20 = self->mUnkB00;
    if (v20 != 0) {
        self->mUnkB00 = 0x0;  // cold
        u64 v21 = At<u64>((void*)v20, 0x0);  // cold
        u64 v22 = At<u64>((void*)v21, 0x8);  // cold
        return ((u64 (*)(u64, u64))v22)(v20, v22);  // cold
    } else {
        return v20;
    }
}
