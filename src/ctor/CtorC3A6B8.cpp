// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC3A6B8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitC3A6B8(ObjC3A6B8* self, f32 f0);

// 0x7100C3A6B8
u64 InitC3A6B8(ObjC3A6B8* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm 1
        u64 m7;  // warm 1
        f32 l0 = f0;  // warm 1
        u64 l1 = (u64)(u64)self;  // warm 1
        u64 l2 = v2;  // warm 1
        u64 l3 = (u64)v1;  // warm 1
        u64 l4 = 0x30;  // warm 1
        u64 l5 = v2;  // warm 1
        u64 l6 = (u64)((u64)v0 + 0x40);  // warm 1
        u64 l7 = v0;  // warm 1
        for (;;) {  // warm 1
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // warm 1
            u64 m2;  // warm 1
            u64 m3;  // warm 1
            u64 m4;  // warm 1
            u64 m1;  // warm 1
            u64 m0;  // warm 1
            u64 m5;  // warm 1
            u64 m6;  // warm 1
            if (((v3 >> 1) & 1) == 0) {  // warm 1
                At<u64>(frame, 0x18) = l1;  // warm 1
                At<u64>(frame, 0x8) = l7;  // warm 1
                At<u64>(frame, 0x10) = l6;  // warm 1
                u64 r0 = Fn_SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);  // warm 1
                u64 v4 = At<u64>(frame, 0x8);  // warm 1
                u64 v5 = At<u64>(frame, 0x10);  // warm 1
                u64 v6 = At<u64>(frame, 0x18);  // warm 1
                u64 v7 = At<u64>((void*)v4, 0x58);  // warm 1
                u32 v8 = At<u32>((void*)v4, 0x50);  // warm 1
                m2 = (u64)v8;  // warm 1
                m3 = 0x30;  // warm 1
                m4 = v7;  // warm 1
                m1 = r0;  // warm 1
                m0 = v6;  // warm 1
                m5 = v5;  // warm 1
                m6 = v4;  // warm 1
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m4 = l5;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l1;  // cold
                m5 = l6;  // cold
                m6 = l7;  // cold
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);  // cold
            if (m1 == t0) {  // cold
                m7 = m0;  // cold
                break;
            } else {
                u64 nl1 = m0;  // cold
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                u64 nl5 = m4;  // cold
                u64 nl6 = m5;  // cold
                u64 nl7 = m6;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                l6 = nl6;  // cold
                l7 = nl7;  // cold
                continue;
            }
        }
        m15 = m7;  // cold
    } else {
        m15 = (u64)(u64)self;
    }
    u64 v9 = At<u64>((void*)m15, 0x20);
    f32 v10 = At<f32>((void*)v9, 0x138);
    f32 v11 = At<f32>((void*)v9, 0x144);
    f32 v12 = At<f32>((void*)v9, 0x148);
    f32 v13 = At<f32>((void*)v9, 0x154);
    [[gnu::nodebug]] f32 t1 = -(v12 * v13);
    f32 v14 = At<f32>((void*)v9, 0x13C);
    f32 v15 = At<f32>((void*)v9, 0x14C);
    f32 v16 = At<f32>((void*)v9, 0x140);
    f32 v17 = At<f32>((void*)v9, 0x150);
    [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(-(v10), v11, t1);
    [[gnu::nodebug]] f32 t3 = -(v15 * v13);
    [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(-(v14), v11, t3);
    [[gnu::nodebug]] f32 t5 = -(v17 * v13);
    f32 v18 = At<f32>((void*)v9, 0x158);
    f32 v19 = At<f32>((void*)v9, 0x164);
    f32 v20 = At<f32>((void*)v9, 0x15C);
    f32 v21 = At<f32>((void*)v9, 0x160);
    At<f32>((void*)m15, 0x38) = v10;
    At<f32>((void*)m15, 0x3C) = v12;
    f32 t6 = __builtin_elementwise_fma(-(v16), v11, t5);
    At<f32>((void*)m15, 0x48) = v14;
    At<f32>((void*)m15, 0x4C) = v15;
    At<f32>((void*)m15, 0x58) = v16;
    At<f32>((void*)m15, 0x5C) = v17;
    f32 t7 = __builtin_elementwise_fma(-(v18), v19, t2);
    f32 t8 = __builtin_elementwise_fma(-(v20), v19, t4);
    f32 t9 = __builtin_elementwise_fma(-(v21), v19, t6);
    At<f32>((void*)m15, 0x40) = v18;
    At<f32>((void*)m15, 0x44) = t7;
    At<f32>((void*)m15, 0x50) = v20;
    At<f32>((void*)m15, 0x54) = t8;
    At<f32>((void*)m15, 0x60) = v21;
    At<f32>((void*)m15, 0x64) = t9;
    return m15;
}
