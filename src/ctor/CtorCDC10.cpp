// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_MovableBlock_C2EOS_(u64, u64) __asm__("_ZN12MovableBlockC2EOS_");

struct ObjCDC10 {
    u8 mData[1];
};

void Fn_71000CDC10(ObjCDC10* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_71000CDC10");

// 0x71000CDC10
void Fn_71000CDC10(ObjCDC10* self, u64 a1, u8* a2, f32 f0) {
    u64 m25;
    if ((u64)(u64)self != (u64)a1) {
        u64 m13;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = (u64)(u64)(u8*)a2 + 0x18;  // cold
        u64 l3 = (u64)(u64)(u8*)self + 0x18;  // cold
        for (;;) {  // cold
            u64 nl2 = (u64)(u64)(u8*)l2 + 0x50;
            u64 nl3 = (u64)(u64)(u8*)l3 + 0x50;
            u64 v0 = At<u64>((void*)l3, -0x18);
            u64 v1 = At<u64>((void*)l3, -0x10);
            u64 v2 = At<u64>((void*)l3, -0x8);
            At<u64>((void*)l2, -0x18) = v0;
            At<u64>((void*)l2, -0x10) = v1;
            At<u64>((void*)l2, -0x8) = v2;
            u32 v3 = (u32)At<u8>((void*)l3, 0x30);
            At<u8>((void*)l2, 0x30) = (u8)v3;
            u32 v4 = (u32)At<u8>((void*)l3, 0x30);
            u64 m4;
            if (v4 == 0) {
                m4 = l1;
            } else {
                u64 r0 = Fn_MovableBlock_C2EOS_(l2, l3);
                m4 = r0;
            }
            if ((u64)(u64)((u8*)l3 + 0x38) != (u64)a1) {
                u64 nl1 = m4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m13 = m4;
                break;
            }
        }
        m25 = m13;  // cold
    } else {
        m25 = (u64)(u64)self;
    }
}
