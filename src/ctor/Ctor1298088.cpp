// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1298088 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7101298088(Obj1298088* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7101298088");

// 0x7101298088
u64 Fn_7101298088(Obj1298088* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    if ((u8*)a1 != (u8*)a2) {
        u64 m3;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x0);
            u64 m1;
            if (v0 != 0) {
                At<u64>((void*)l2, 0x0) = 0x0;
                u64 v1 = At<u64>((void*)v0, 0x0);
                u64 v2 = At<u64>((void*)v1, 0x8);
                u64 r0 = ((u64 (*)(u64))v2)(v0);
                m1 = r0;
            } else {
                m1 = v0;
            }
            if ((u8*)((u64)l2 + 0x8) != (u8*)a2) {
                u64 nl1 = m1;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m3 = m1;
                break;
            }
        }
        u64 v3 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v3);
        u64 v4 = (u64)(s32)self->mUnk00;
        u64 t1 = (u64)&((u64*)(v3))[v4];
        u64 t2 = (u64)((s64)t0 >> 3);
        u64 m13;
        if ((u8*)t1 != (u8*)a2) {
            void* m9;
            u64 l3 = m3;
            u64 l4 = a2;
            u64 l5 = t2;
            for (;;) {
                u64 v5 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)l4, 0x0) = 0x0;
                u64 t3 = (u64)&((u64*)(v3))[l5];
                At<u64>((void*)t3, 0x0) = v5;
                u64 v6 = At<u64>((void*)l4, 0x0);
                u64 m5;
                u64 m4;
                if (v6 == 0) {
                    m5 = l5;
                    m4 = v6;
                } else {
                    At<u64>((void*)l4, 0x0) = 0x0;
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    At<u64>(frame, 0x8) = l5;
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    u64 r1 = ((u64 (*)(u64))v8)(v6);
                    u64 v9 = At<u64>(frame, 0x8);
                    m5 = v9;
                    m4 = r1;
                }
                u64 v10 = self->mUnk08;
                u64 v11 = (u64)(s32)self->mUnk00;
                u64 t4 = (u64)&((u64*)(v10))[v11];
                if ((u8*)((u64)l4 + 0x8) == (u8*)t4) {
                    m9 = (u8*)m5 + 0x1;
                    break;
                } else {
                    u64 nl3 = m4;
                    u64 nl4 = (u64)((u64)l4 + 0x8);
                    u64 nl5 = (u64)((u64)m5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m13 = (u64)(u64)m9;
        } else {
            m13 = t2;
        }
        self->mUnk00 = (u32)m13;
    }
    return a1;
}
